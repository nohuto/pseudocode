/*
 * XREFs of ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall TaskCondEval_IsMuiEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // rbx
  unsigned int v3; // eax
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  void *v6; // r13
  signed int v7; // esi
  int v8; // r15d
  UINT v9; // ebx
  UINT v10; // edi
  int v11; // esi
  int *v12; // rbx
  UINT v13; // r14d
  int v14; // r12d
  HANDLE v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r11
  unsigned int v18; // eax
  _DWORD *v19; // r13
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // ecx
  __int64 v25; // rsi
  HANDLE v26; // rax
  _DWORD *v27; // rax
  HANDLE v28; // rax
  HANDLE v29; // rax
  unsigned __int64 v30; // r8
  int i1; // ecx
  unsigned int v32; // eax
  __int64 v33; // r9
  _OWORD *v34; // r11
  size_t v35; // rdx
  _DWORD *v36; // rdx
  unsigned int i2; // ecx
  unsigned int v38; // eax
  _QWORD *v39; // r8
  UINT v40; // ecx
  unsigned int v41; // r10d
  __int64 v42; // rsi
  unsigned __int64 v43; // r9
  unsigned int v44; // eax
  ULONGLONG v45; // rax
  UINT v46; // edx
  __int64 v47; // r9
  __int64 v48; // rcx
  _DWORD *v49; // r8
  UINT i3; // ecx
  unsigned int v51; // eax
  void *v52; // rcx
  UINT v53; // edx
  _DWORD *v54; // r8
  UINT i8; // r10d
  __int64 v56; // r9
  unsigned int v57; // eax
  _DWORD *v58; // r8
  UINT v59; // ecx
  unsigned int v60; // esi
  unsigned int v61; // eax
  unsigned int v62; // edx
  unsigned int v63; // eax
  unsigned int v64; // r14d
  HANDLE v65; // rax
  _DWORD *v66; // rax
  char *v67; // r14
  unsigned int *v68; // rax
  HANDLE v69; // rax
  unsigned __int8 v70; // al
  unsigned __int64 v71; // rcx
  unsigned __int8 *v72; // r10
  char *v73; // r9
  int v74; // edx
  int v75; // r11d
  UINT v76; // esi
  unsigned int v77; // r9d
  int v78; // r8d
  unsigned int v79; // r8d
  unsigned int v80; // r9d
  unsigned int v81; // esi
  unsigned int v82; // ecx
  int v83; // r11d
  _BYTE *v84; // rdi
  char v85; // bl
  int v86; // r9d
  _BYTE *v87; // rdi
  char *v88; // r15
  int v89; // r12d
  UINT v90; // r14d
  int v91; // r13d
  int v92; // esi
  int v93; // r11d
  int v94; // edx
  int v95; // r9d
  int v96; // r10d
  int v97; // r9d
  int v98; // r10d
  int v99; // r8d
  int v100; // r9d
  int v101; // r10d
  unsigned int v102; // edx
  int v103; // r8d
  int v104; // ecx
  int v105; // edx
  int v106; // r8d
  int v107; // r9d
  int v108; // edx
  unsigned int v109; // r8d
  unsigned int v110; // r9d
  int v111; // edx
  int v112; // r8d
  int v113; // r9d
  int v114; // edx
  int v115; // r8d
  int v116; // r9d
  int v117; // edx
  int v118; // r8d
  unsigned int v119; // r9d
  int v120; // edx
  unsigned int v121; // r9d
  HANDLE v122; // rax
  ULONGLONG v123; // rsi
  int v124; // esi
  void *v125; // rcx
  HANDLE v126; // rax
  ULONGLONG v127; // rax
  HANDLE v128; // rax
  HANDLE v129; // rax
  HANDLE v130; // rax
  HANDLE v131; // rax
  int *v132; // rax
  HANDLE v133; // rax
  void *v134; // rax
  HANDLE v135; // rax
  _OWORD *v136; // rax
  HANDLE v137; // rax
  _QWORD *v138; // rax
  ULONGLONG v139; // rax
  HANDLE v140; // rax
  HANDLE v141; // rax
  HANDLE v142; // rax
  HANDLE v143; // rax
  void *v144; // rax
  int v145; // ecx
  int v146; // edx
  unsigned int v147; // eax
  unsigned int v148; // esi
  HANDLE v149; // rax
  _DWORD *v150; // rax
  const void **v151; // rsi
  size_t v152; // r8
  _DWORD *v153; // rdx
  unsigned int *v154; // rcx
  char *v155; // rax
  char *v156; // r8
  char *v157; // rcx
  void *v158; // rcx
  HANDLE v159; // rax
  HANDLE v160; // rax
  void **v161; // r14
  HANDLE v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  void **v168; // r14
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  void *v173; // r14
  HANDLE v174; // rax
  unsigned int *v175; // rdx
  int i6; // r9d
  __int64 v177; // r11
  unsigned int *v178; // r8
  _DWORD *v179; // rdx
  UINT v180; // edx
  UINT v181; // esi
  HANDLE v182; // rax
  __int128 v183; // rax
  signed int v184; // eax
  FARPROC v185; // rax
  int v186; // eax
  UINT v187; // r8d
  SIZE_T v188; // rcx
  char *v189; // r9
  char *v190; // r11
  unsigned int v191; // r10d
  SIZE_T v192; // r10
  unsigned int v193; // esi
  unsigned int v194; // r11d
  unsigned int v195; // r9d
  unsigned int v196; // esi
  HANDLE v197; // rax
  _QWORD *v198; // rax
  _QWORD *v199; // rsi
  void *v200; // r14
  HANDLE v201; // rax
  size_t v202; // r13
  void *v203; // rax
  const void *v204; // r13
  HANDLE v205; // rax
  size_t v206; // r14
  void *v207; // rax
  const void *v208; // r14
  unsigned int v209; // eax
  size_t v210; // r13
  HANDLE v211; // rax
  void *v212; // rax
  int v213; // esi
  ULONGLONG v214; // rax
  HANDLE v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  SIZE_T v219; // r14
  SIZE_T v220; // rsi
  HANDLE v221; // rax
  char *v222; // r10
  unsigned __int8 v223; // al
  unsigned __int8 *v224; // r11
  SIZE_T v225; // rdx
  int v226; // r14d
  int v227; // r9d
  int v228; // r8d
  int v229; // ecx
  unsigned int v230; // r8d
  unsigned int v231; // r9d
  int v232; // r14d
  int v233; // ecx
  unsigned int v234; // r11d
  _BYTE *v235; // rbx
  char v236; // di
  int v237; // r9d
  int v238; // r13d
  SIZE_T v239; // r15
  _BYTE *v240; // rbx
  int v241; // r12d
  UINT v242; // r10d
  int v243; // eax
  int v244; // r14d
  int v245; // edx
  int v246; // esi
  unsigned int v247; // r8d
  int v248; // r9d
  unsigned int v249; // edx
  UINT v250; // r8d
  int v251; // r9d
  unsigned int v252; // edx
  int v253; // r8d
  UINT v254; // r10d
  int v255; // r11d
  UINT v256; // r9d
  UINT v257; // r8d
  unsigned int v258; // r9d
  UINT v259; // r10d
  int v260; // r11d
  UINT v261; // edx
  int v262; // r8d
  unsigned int v263; // r9d
  UINT v264; // edx
  UINT v265; // r10d
  int v266; // r8d
  unsigned int v267; // r9d
  int v268; // r8d
  int v269; // ecx
  SIZE_T i7; // rcx
  void *v271; // rax
  LPVOID v272; // rdx
  void *v273; // rcx
  void *v274; // r8
  int v275; // esi
  void *v276; // r9
  __int64 v277; // r11
  size_t v278; // r11
  _DWORD *v279; // r11
  __int64 v280; // rax
  void *v281; // r10
  HANDLE v282; // rax
  NTSTATUS v283; // eax
  int v284; // edx
  unsigned int *v285; // rcx
  _DWORD *v286; // r10
  int v287; // r11d
  signed int *v288; // rsi
  int i4; // r11d
  unsigned int v290; // r14d
  int v291; // r11d
  ULONGLONG v292; // r10
  int v293; // r11d
  void **v294; // rdx
  void *v295; // rax
  unsigned int *v296; // rcx
  unsigned int v297; // r11d
  unsigned int v298; // r14d
  int v299; // r11d
  ULONGLONG v300; // r10
  int v301; // r11d
  unsigned int *v302; // rcx
  unsigned int i5; // r11d
  unsigned int v304; // r14d
  int v305; // r11d
  ULONGLONG v306; // r10
  unsigned int *v307; // rcx
  unsigned int v308; // r11d
  unsigned int v309; // r14d
  int v310; // r11d
  ULONGLONG v311; // r10
  int v312; // r11d
  UINT *v313; // rdx
  ULONGLONG v314; // rcx
  unsigned int v315; // r11d
  unsigned int v316; // r10d
  int v317; // r11d
  int v318; // r10d
  int *v319; // rcx
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // r13
  HANDLE v323; // rax
  HANDLE v324; // rax
  _OWORD *v325; // rax
  _OWORD *v326; // r13
  void *v327; // rsi
  HANDLE v328; // rax
  _QWORD *v329; // rax
  LPVOID v330; // r10
  int v331; // r11d
  int v332; // r11d
  int v333; // r11d
  UINT v334; // esi
  HANDLE v335; // rax
  LPVOID v336; // rax
  void *v337; // r13
  HANDLE v338; // rax
  void *v339; // r13
  HANDLE v340; // rax
  HANDLE v341; // rax
  void *v342; // rsi
  HANDLE v343; // rax
  HLOCAL v344; // rax
  _QWORD *v345; // rsi
  HANDLE v346; // rax
  _OWORD *v347; // rax
  _OWORD *v348; // r13
  int v349; // edx
  _DWORD *v350; // r11
  _DWORD *v351; // rax
  UINT v352; // eax
  UINT *v353; // rsi
  UINT v354; // r11d
  UINT v355; // edx
  NTSTATUS v356; // eax
  __int64 v357; // r10
  _OWORD *v358; // rax
  UINT *v359; // rsi
  UINT v360; // eax
  UINT v361; // r10d
  UINT v362; // edx
  NTSTATUS v363; // eax
  __int64 v364; // r11
  int v365; // r10d
  _QWORD *v366; // r11
  _QWORD *v367; // rax
  UINT v368; // ecx
  UINT *v369; // r10
  UINT v370; // eax
  UINT v371; // edx
  NTSTATUS v372; // eax
  ULONGLONG v373; // r10
  __int64 v374; // r11
  _DWORD *v375; // r10
  _QWORD *v376; // rax
  void *v377; // rcx
  UINT v378; // ecx
  UINT v379; // r10d
  NTSTATUS v380; // esi
  LPVOID v381; // r10
  UINT v382; // eax
  UINT v383; // esi
  HANDLE v384; // rax
  _DWORD *v385; // rax
  ULONGLONG v386; // rdx
  ULONGLONG v387; // rcx
  __int64 v388; // r10
  UINT v389; // eax
  HANDLE v390; // rax
  unsigned int *v391; // r13
  int v392; // esi
  unsigned __int64 v393; // rsi
  size_t v394; // r11
  unsigned __int8 v395; // al
  unsigned __int64 v396; // rdx
  unsigned __int8 *v397; // r10
  signed int v398; // edx
  unsigned int v399; // r9d
  UINT v400; // edi
  int v401; // r8d
  int v402; // ecx
  unsigned int v403; // r9d
  unsigned int v404; // r8d
  unsigned int v405; // ecx
  unsigned int v406; // r10d
  _BYTE *v407; // rdi
  char v408; // bl
  unsigned int v409; // r9d
  _BYTE *v410; // rdi
  char *v411; // r15
  int v412; // r14d
  UINT v413; // r13d
  int v414; // r12d
  int v415; // esi
  int v416; // r11d
  int v417; // edx
  int v418; // r9d
  int v419; // r10d
  int v420; // r9d
  int v421; // r10d
  int v422; // r8d
  int v423; // r9d
  int v424; // r10d
  unsigned int v425; // edx
  int v426; // r8d
  int v427; // ecx
  int v428; // edx
  int v429; // r8d
  UINT v430; // r9d
  int v431; // edx
  unsigned int v432; // r8d
  unsigned int v433; // r9d
  int v434; // edx
  int v435; // r8d
  int v436; // r9d
  int v437; // edx
  int v438; // r8d
  int v439; // r9d
  int v440; // edx
  int v441; // r8d
  unsigned int v442; // r9d
  int v443; // edx
  int v444; // ecx
  HANDLE v445; // rax
  ULONGLONG v446; // rsi
  int v447; // esi
  void *v448; // rax
  HANDLE v449; // rax
  ULONGLONG v450; // rax
  HANDLE v451; // rax
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  UINT *v455; // r10
  HANDLE v456; // rax
  void *v457; // rax
  HANDLE v458; // rax
  _OWORD *v459; // rax
  HANDLE v460; // rax
  _QWORD *v461; // rax
  ULONGLONG v462; // rax
  HANDLE v463; // rax
  HANDLE v464; // rax
  HANDLE v465; // rax
  HANDLE v466; // rax
  UINT v467; // edx
  NTSTATUS v468; // esi
  UINT v469; // r11d
  __int64 v470; // r10
  UINT v471; // r11d
  __int64 v472; // r10
  UINT v473; // esi
  HANDLE v474; // rax
  _DWORD *v475; // rax
  LPVOID v476; // rcx
  HANDLE v477; // rax
  LPVOID v478; // rax
  HANDLE v479; // rax
  HANDLE v480; // rax
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  __int64 v485; // r13
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  void *v490; // r13
  HANDLE v491; // rax
  NTSTATUS v492; // eax
  int v493; // edx
  _DWORD *v494; // r10
  unsigned int v495; // r11d
  int *v496; // rcx
  const void **v497; // r10
  __int64 v498; // r10
  ULONGLONG v499; // rcx
  __int64 v500; // r10
  __int64 v501; // r10
  ULONGLONG v502; // rcx
  __int64 v503; // r10
  NTSTATUS v504; // eax
  HANDLE v505; // rax
  NTSTATUS v506; // eax
  unsigned __int64 v507; // rax
  void *v508; // r10
  __int64 v509; // r11
  _DWORD *v510; // rcx
  UINT v511; // esi
  HANDLE v512; // rax
  int v513; // edx
  ULONGLONG v514; // r11
  unsigned int v515; // r10d
  ULONGLONG v516; // rcx
  unsigned int mm; // r10d
  unsigned int v518; // r11d
  int v519; // r10d
  UINT v520; // r11d
  UINT v521; // r11d
  UINT v522; // r11d
  UINT v523; // r10d
  signed int v524; // eax
  FARPROC v525; // rax
  int v526; // eax
  UINT v527; // r10d
  UINT v528; // edx
  NTSTATUS v529; // esi
  unsigned int *v530; // rcx
  int v531; // r10d
  ULONGLONG v532; // r11
  UINT v533; // edx
  int v534; // r10d
  UINT v535; // edx
  int v536; // r10d
  SIZE_T v537; // r11
  UINT v538; // edx
  int v539; // r10d
  UINT v540; // edx
  int v541; // r10d
  UINT v542; // r11d
  int v543; // r10d
  int v544; // r11d
  HANDLE v545; // rax
  unsigned int *v546; // rax
  unsigned int *v547; // rsi
  HANDLE v548; // rax
  void *v549; // rax
  HANDLE v550; // rax
  void *v551; // rax
  ULONGLONG v552; // rax
  HANDLE v553; // rax
  void *v554; // rax
  ULONGLONG v555; // rax
  HANDLE v556; // rax
  HANDLE v557; // rax
  HANDLE v558; // rax
  HANDLE v559; // rax
  unsigned int *v560; // rdx
  ULONGLONG v561; // rsi
  DirectUI *v562; // r9
  unsigned __int8 v563; // al
  ULONGLONG v564; // rdx
  int v565; // r11d
  int v566; // r10d
  unsigned __int8 *v567; // rbx
  int v568; // r8d
  int v569; // ecx
  UINT v570; // r10d
  unsigned int v571; // r11d
  int v572; // ecx
  unsigned int v573; // r8d
  _BYTE *v574; // rdi
  char v575; // bl
  int v576; // r11d
  unsigned __int8 *v577; // rbx
  _BYTE *v578; // r15
  int v579; // r13d
  int v580; // r12d
  char *v581; // rax
  int v582; // ecx
  int v583; // r14d
  int v584; // esi
  int v585; // r14d
  int v586; // esi
  unsigned int v587; // r8d
  UINT v588; // r9d
  unsigned int v589; // edx
  UINT v590; // r8d
  int v591; // r9d
  unsigned int v592; // edx
  UINT v593; // r8d
  UINT v594; // r10d
  int v595; // r11d
  UINT v596; // r9d
  int v597; // edx
  UINT v598; // r8d
  unsigned int v599; // r9d
  UINT v600; // edx
  int v601; // r8d
  UINT v602; // r9d
  int v603; // edx
  UINT v604; // r8d
  UINT v605; // r9d
  UINT v606; // r10d
  UINT v607; // r8d
  unsigned int v608; // r11d
  int v609; // r10d
  ULONGLONG nn; // rcx
  NTSTATUS v611; // esi
  UINT v612; // edx
  void *v613; // r10
  __int64 v614; // r11
  ULONGLONG v615; // rdx
  UINT v616; // edx
  unsigned int v617; // edx
  const void *v618; // rcx
  SIZE_T v619; // rcx
  void *v620; // r10
  __int64 v621; // r11
  SIZE_T v622; // r10
  SIZE_T v623; // r11
  UINT *v624; // r10
  size_t v625; // r11
  UINT v626; // edx
  ULONGLONG v627; // r10
  UINT v628; // edx
  void *v629; // r9
  HANDLE v630; // rax
  UINT v631; // eax
  ULONGLONG v632; // rcx
  int v633; // r10d
  unsigned int v634; // r11d
  int v635; // r10d
  HANDLE v636; // rax
  _QWORD *v637; // rax
  NTSTATUS v638; // eax
  UINT v639; // r10d
  UINT v640; // r10d
  UINT v641; // r10d
  size_t v642; // rdx
  ULONGLONG v643; // r10
  UINT v644; // r10d
  UINT v645; // r10d
  UINT v646; // esi
  HANDLE v647; // rax
  LPVOID v648; // r10
  UINT v649; // esi
  void *v650; // r14
  HANDLE v651; // rax
  void *v652; // r14
  HANDLE v653; // rax
  HANDLE v654; // rax
  HANDLE v655; // rax
  void *v656; // r14
  _DWORD *v657; // r13
  HANDLE v658; // rax
  _OWORD *v659; // rax
  _OWORD *v660; // r12
  void *v661; // rsi
  NTSTATUS v662; // eax
  int v663; // edx
  _DWORD *v664; // r10
  _DWORD *v665; // rax
  UINT *v666; // r11
  UINT v667; // r10d
  NTSTATUS v668; // eax
  UINT v669; // edx
  ULONGLONG v670; // r11
  _DWORD *v671; // r11
  _OWORD *v672; // rax
  UINT *v673; // r10
  UINT v674; // r11d
  UINT i; // esi
  UINT v676; // edx
  ULONGLONG v677; // r10
  _DWORD *v678; // r10
  _QWORD *v679; // rax
  UINT v680; // eax
  UINT *v681; // r10
  UINT v682; // r11d
  size_t v683; // rdx
  UINT v684; // edx
  ULONGLONG v685; // r10
  _DWORD *v686; // r10
  _QWORD *v687; // rax
  void *v688; // rcx
  NTSTATUS v689; // eax
  UINT v690; // r11d
  UINT *v691; // r10
  UINT v692; // r11d
  UINT *v693; // r10
  UINT v694; // eax
  UINT v695; // r11d
  UINT j; // eax
  UINT v697; // edx
  ULONGLONG v698; // r10
  _DWORD *v699; // r10
  size_t v700; // r8
  void *v701; // rcx
  UINT v702; // edx
  ULONGLONG v703; // r10
  int v704; // edx
  _DWORD *v705; // r10
  _DWORD *v706; // rax
  UINT v707; // eax
  UINT *v708; // r10
  UINT v709; // r11d
  UINT v710; // r11d
  UINT v711; // edx
  ULONGLONG v712; // r10
  UINT *v713; // r10
  _DWORD *v714; // rax
  UINT v715; // ecx
  UINT v716; // r10d
  UINT v717; // r11d
  UINT v718; // r11d
  UINT v719; // r11d
  UINT v720; // r11d
  UINT v721; // r14d
  int v722; // eax
  _DWORD *v723; // r10
  UINT v724; // eax
  UINT v725; // esi
  HANDLE v726; // rax
  _DWORD *v727; // rsi
  ULONGLONG v728; // rdx
  ULONGLONG v729; // rcx
  HANDLE v730; // rax
  unsigned int *v731; // r14
  unsigned __int64 v732; // r15
  SIZE_T v733; // r11
  unsigned __int8 v734; // al
  unsigned __int64 v735; // rcx
  unsigned __int8 *v736; // r15
  int v737; // edx
  UINT v738; // r10d
  unsigned int v739; // r9d
  int v740; // r8d
  UINT v741; // ecx
  unsigned int v742; // r8d
  unsigned int v743; // r9d
  unsigned int v744; // ecx
  int v745; // r10d
  _BYTE *v746; // rdi
  char v747; // bl
  unsigned int v748; // r9d
  _BYTE *v749; // rdi
  ULONGLONG v750; // r13
  UINT v751; // r14d
  UINT v752; // eax
  int v753; // ecx
  int v754; // esi
  int v755; // r11d
  int v756; // esi
  int v757; // r11d
  int v758; // edx
  int v759; // r9d
  int v760; // r10d
  int v761; // r9d
  int v762; // r10d
  int v763; // r8d
  int v764; // r9d
  int v765; // r10d
  unsigned int v766; // edx
  int v767; // r8d
  int v768; // ecx
  UINT v769; // edx
  int v770; // r8d
  int v771; // r9d
  int v772; // edx
  unsigned int v773; // r8d
  unsigned int v774; // r9d
  int v775; // edx
  int v776; // r8d
  int v777; // r9d
  int v778; // edx
  int v779; // r8d
  int v780; // r9d
  int v781; // edx
  int v782; // r8d
  unsigned int v783; // r9d
  int v784; // edx
  HANDLE v785; // rax
  ULONGLONG v786; // r15
  int v787; // r15d
  void *v788; // rax
  HANDLE v789; // rax
  ULONGLONG v790; // rax
  HANDLE v791; // rax
  HANDLE v792; // rax
  HANDLE v793; // rax
  HANDLE v794; // rax
  UINT *v795; // r10
  HANDLE v796; // rax
  void *v797; // rax
  HANDLE v798; // rax
  _OWORD *v799; // rax
  HANDLE v800; // rax
  _QWORD *v801; // rax
  ULONGLONG v802; // rax
  HANDLE v803; // rax
  HANDLE v804; // rax
  HANDLE v805; // rax
  HANDLE v806; // rax
  UINT v807; // edx
  UINT v808; // r11d
  NTSTATUS v809; // r15d
  __int64 v810; // r10
  UINT v811; // r11d
  __int64 v812; // r10
  UINT v813; // esi
  HANDLE v814; // rax
  _DWORD *v815; // rax
  const void **v816; // rsi
  ULONGLONG v817; // rcx
  ULONGLONG v818; // rcx
  NTSTATUS v819; // eax
  HANDLE v820; // rax
  NTSTATUS v821; // eax
  unsigned __int64 v822; // rax
  void *v823; // r10
  __int64 v824; // r11
  UINT *v825; // rcx
  UINT v826; // eax
  UINT v827; // esi
  HANDLE v828; // rax
  UINT v829; // edx
  ULONGLONG v830; // r11
  unsigned int v831; // r10d
  ULONGLONG v832; // rcx
  unsigned int ii; // r10d
  unsigned int v834; // r11d
  int v835; // r10d
  UINT v836; // r11d
  UINT v837; // r11d
  UINT v838; // r11d
  UINT v839; // r10d
  signed int v840; // eax
  FARPROC v841; // rax
  int v842; // eax
  UINT v843; // r10d
  HANDLE v844; // rax
  _QWORD *v845; // rsi
  HANDLE v846; // rax
  HANDLE v847; // rax
  HANDLE v848; // rax
  HANDLE v849; // rax
  void *v850; // rsi
  HANDLE v851; // rax
  HANDLE v852; // rax
  _QWORD *v853; // rsi
  void *v854; // r14
  HANDLE v855; // rax
  void *v856; // r14
  HANDLE v857; // rax
  void *v858; // r14
  HANDLE v859; // rax
  HANDLE v860; // rax
  void *v861; // rsi
  HANDLE v862; // rax
  UINT v863; // edx
  NTSTATUS v864; // r15d
  size_t *v865; // rcx
  int v866; // r10d
  ULONGLONG v867; // rsi
  UINT v868; // edx
  int v869; // r10d
  UINT v870; // edx
  int v871; // r10d
  SIZE_T v872; // r11
  UINT v873; // edx
  int v874; // r10d
  UINT v875; // edx
  int v876; // r10d
  UINT v877; // r11d
  int v878; // r10d
  int v879; // r11d
  HANDLE v880; // rax
  _QWORD *v881; // rax
  _QWORD *v882; // r15
  HANDLE v883; // rax
  void *v884; // rax
  HANDLE v885; // rax
  void *v886; // rax
  ULONGLONG v887; // rax
  HANDLE v888; // rax
  void *v889; // rax
  ULONGLONG v890; // rax
  HANDLE v891; // rax
  HANDLE v892; // rax
  HANDLE v893; // rax
  HANDLE v894; // rax
  size_t v895; // rsi
  unsigned __int64 v896; // r15
  DirectUI *v897; // r9
  unsigned __int8 v898; // al
  unsigned __int8 *v899; // r11
  unsigned __int64 v900; // rdx
  UINT v901; // esi
  int v902; // r10d
  int v903; // r8d
  UINT v904; // ecx
  unsigned int v905; // r8d
  unsigned int v906; // r10d
  int v907; // esi
  int v908; // ecx
  unsigned int v909; // r11d
  _BYTE *v910; // rbx
  char v911; // di
  int v912; // r10d
  int v913; // r12d
  unsigned __int64 v914; // r15
  _BYTE *v915; // rbx
  UINT v916; // r13d
  UINT v917; // eax
  int v918; // r14d
  int v919; // edx
  int v920; // esi
  unsigned int v921; // r8d
  UINT v922; // r9d
  unsigned int v923; // edx
  int v924; // r8d
  int v925; // r9d
  unsigned int v926; // edx
  UINT v927; // r8d
  int v928; // r10d
  int v929; // r11d
  UINT v930; // r9d
  int v931; // r8d
  unsigned int v932; // r9d
  UINT v933; // r10d
  int v934; // r11d
  int v935; // edx
  int v936; // r8d
  unsigned int v937; // r9d
  UINT v938; // edx
  int v939; // r10d
  int v940; // r8d
  int v941; // r10d
  int v942; // ecx
  int v943; // r8d
  unsigned __int64 jj; // rcx
  NTSTATUS v945; // r15d
  UINT v946; // edx
  void *v947; // r10
  void *v948; // r11
  ULONGLONG v949; // rdx
  UINT v950; // edx
  ULONGLONG v951; // rdx
  void *v952; // r11
  void *v953; // r10
  size_t v954; // r11
  LPVOID v955; // r10
  UINT *v956; // r10
  ULONGLONG v957; // r11
  UINT v958; // edx
  ULONGLONG v959; // r10
  int v960; // eax
  size_t v961; // r8
  void *v962; // rcx
  HANDLE v963; // rax
  int v964; // edx
  unsigned int *v965; // rcx
  _DWORD *v966; // r10
  int v967; // r11d
  int *v968; // r15
  UINT v969; // r14d
  int n; // r11d
  unsigned int v971; // esi
  ULONGLONG v972; // r10
  int v973; // r11d
  int v974; // r11d
  void **v975; // rdx
  void *v976; // rax
  unsigned int *v977; // rcx
  unsigned int v978; // r11d
  unsigned int v979; // esi
  ULONGLONG v980; // r10
  int v981; // r11d
  int v982; // r11d
  UINT *v983; // rdx
  UINT v984; // eax
  unsigned int *v985; // rcx
  size_t v986; // rsi
  NTSTATUS v987; // eax
  ULONGLONG v988; // r10
  unsigned int v989; // r11d
  unsigned int *v990; // rcx
  unsigned int v991; // r11d
  unsigned int v992; // r14d
  ULONGLONG v993; // r10
  int v994; // r11d
  int v995; // r11d
  unsigned int *v996; // rdx
  ULONGLONG v997; // rcx
  unsigned int v998; // r14d
  unsigned int v999; // r11d
  unsigned int v1000; // r10d
  int v1001; // r11d
  int v1002; // r10d
  int *v1003; // rcx
  HANDLE v1004; // rax
  _QWORD *v1005; // rax
  _QWORD *v1006; // r13
  UINT v1007; // ecx
  NTSTATUS v1008; // eax
  int v1009; // r10d
  NTSTATUS v1010; // eax
  int v1011; // r10d
  NTSTATUS v1012; // eax
  int v1013; // r10d
  UINT v1014; // esi
  HANDLE v1015; // rax
  void *v1016; // rax
  void *v1017; // rbx
  HANDLE v1018; // rax
  HANDLE v1019; // rax
  HANDLE v1020; // rax
  HANDLE v1021; // rax
  _DWORD *v1022; // r10
  _DWORD *v1023; // rax
  UINT v1024; // eax
  UINT *v1025; // r11
  UINT v1026; // r10d
  UINT v1027; // edx
  ULONGLONG v1028; // r11
  _DWORD *v1029; // r11
  _OWORD *v1030; // rax
  UINT v1031; // eax
  UINT *v1032; // r10
  UINT v1033; // r11d
  UINT v1034; // edx
  ULONGLONG v1035; // r10
  _DWORD *v1036; // r10
  _QWORD *v1037; // rax
  UINT v1038; // eax
  UINT *v1039; // r10
  UINT v1040; // r11d
  UINT v1041; // edx
  ULONGLONG v1042; // r10
  _DWORD *v1043; // r10
  _QWORD *v1044; // rax
  LPVOID v1045; // rcx
  UINT v1046; // ecx
  UINT v1047; // r10d
  UINT v1048; // r14d
  _BYTE *v1049; // rsi
  int v1050; // ecx
  UINT v1051; // r10d
  UINT v1052; // eax
  UINT v1053; // esi
  HANDLE v1054; // rax
  _DWORD *v1055; // rax
  ULONGLONG v1056; // rdx
  ULONGLONG v1057; // rcx
  __int64 v1058; // r10
  HANDLE v1059; // rax
  unsigned int *v1060; // r13
  unsigned int *v1061; // r14
  int v1062; // ecx
  size_t v1063; // r11
  unsigned __int8 v1064; // al
  ULONGLONG v1065; // rcx
  unsigned int v1066; // edx
  int v1067; // r10d
  unsigned int v1068; // r9d
  unsigned __int8 *v1069; // rdi
  int v1070; // r8d
  UINT v1071; // ecx
  unsigned int v1072; // r10d
  unsigned int v1073; // r9d
  unsigned int v1074; // r8d
  unsigned int v1075; // ecx
  _BYTE *v1076; // rbx
  unsigned int v1077; // edi
  char v1078; // r12
  int v1079; // r10d
  ULONGLONG v1080; // r14
  unsigned __int8 *v1081; // rdi
  _BYTE *v1082; // r12
  int v1083; // r13d
  unsigned int v1084; // r15d
  UINT v1085; // eax
  UINT v1086; // r8d
  int v1087; // ecx
  int v1088; // esi
  int v1089; // r11d
  int v1090; // esi
  int v1091; // r11d
  int v1092; // edx
  int v1093; // r8d
  int v1094; // r10d
  int v1095; // r8d
  int v1096; // r10d
  int v1097; // r9d
  int v1098; // r8d
  unsigned int v1099; // edx
  UINT v1100; // r9d
  UINT v1101; // ecx
  UINT v1102; // edx
  UINT v1103; // r8d
  UINT v1104; // r9d
  int v1105; // edx
  UINT v1106; // r8d
  UINT v1107; // r9d
  int v1108; // edx
  int v1109; // r8d
  int v1110; // r9d
  UINT v1111; // edx
  int v1112; // r8d
  int v1113; // r10d
  int v1114; // edx
  UINT v1115; // r9d
  int v1116; // r8d
  int v1117; // edx
  int v1118; // r10d
  unsigned int v1119; // ecx
  int v1120; // edx
  HANDLE v1121; // rax
  _QWORD *v1122; // rbx
  _QWORD *v1123; // rbx
  HANDLE v1124; // rax
  HANDLE v1125; // rax
  HANDLE v1126; // rax
  HANDLE v1127; // rax
  HANDLE v1128; // rax
  int LastError; // eax
  UINT v1130; // edx
  NTSTATUS v1131; // ebx
  UINT v1132; // r10d
  UINT v1133; // r10d
  UINT v1134; // ebx
  HANDLE v1135; // rax
  _DWORD *v1136; // rax
  ULONGLONG v1137; // rcx
  ULONGLONG v1138; // rcx
  UINT v1139; // eax
  HANDLE v1140; // rax
  void *v1141; // rax
  HANDLE v1142; // rax
  _OWORD *v1143; // rax
  HANDLE v1144; // rax
  _QWORD *v1145; // rax
  void *v1146; // rax
  HANDLE v1147; // rax
  HANDLE v1148; // rax
  HANDLE v1149; // rax
  HANDLE v1150; // rax
  ULONGLONG v1151; // rax
  HANDLE v1152; // rax
  int v1153; // ebx
  NTSTATUS v1154; // eax
  unsigned __int64 v1155; // rax
  unsigned __int64 v1156; // rdi
  void *v1157; // r10
  UINT v1158; // r11d
  UINT *v1159; // rcx
  NTSTATUS v1160; // eax
  UINT v1161; // ebx
  HANDLE v1162; // rax
  int v1163; // ebx
  ULONGLONG v1164; // r11
  unsigned int v1165; // r10d
  UINT v1166; // ebx
  ULONGLONG v1167; // rcx
  unsigned int k; // r10d
  unsigned int v1169; // r11d
  int v1170; // r10d
  UINT v1171; // r11d
  UINT v1172; // r11d
  UINT v1173; // r11d
  UINT v1174; // r10d
  bool v1175; // sf
  FARPROC ProcAddress; // rax
  unsigned int v1177; // r10d
  int v1178; // eax
  UINT v1179; // edx
  unsigned int *v1180; // rcx
  int v1181; // r10d
  ULONGLONG v1182; // rbx
  UINT v1183; // edx
  int v1184; // r10d
  UINT v1185; // edx
  int v1186; // r10d
  ULONGLONG v1187; // r11
  UINT v1188; // edx
  int v1189; // r10d
  UINT v1190; // edx
  int v1191; // r10d
  UINT v1192; // r11d
  int v1193; // r10d
  int v1194; // r11d
  HANDLE v1195; // rax
  _QWORD *v1196; // rax
  unsigned int *v1197; // rbx
  HANDLE v1198; // rax
  void *v1199; // rcx
  HANDLE v1200; // rax
  void *v1201; // rcx
  void *v1202; // rcx
  HANDLE v1203; // rax
  void *v1204; // rcx
  ULONGLONG v1205; // rax
  HANDLE v1206; // rax
  HANDLE v1207; // rax
  HANDLE v1208; // rax
  HANDLE v1209; // rax
  DirectUI *v1210; // r11
  ULONGLONG v1211; // r10
  unsigned __int8 v1212; // al
  unsigned __int8 *v1213; // r8
  ULONGLONG v1214; // rdx
  int v1215; // ecx
  UINT v1216; // edi
  UINT v1217; // r10d
  int v1218; // r9d
  char v1219; // r12
  _BYTE *v1220; // rcx
  unsigned int v1221; // r8d
  UINT v1222; // r9d
  int v1223; // ebx
  int v1224; // edi
  UINT v1225; // r12d
  char v1226; // al
  UINT v1227; // r9d
  int v1228; // r15d
  ULONGLONG v1229; // r14
  int v1230; // r10d
  unsigned __int8 *v1231; // r12
  UINT v1232; // r13d
  int v1233; // r11d
  _BYTE *v1234; // rax
  int v1235; // ecx
  int v1236; // esi
  int v1237; // ebx
  int v1238; // esi
  int v1239; // edx
  UINT v1240; // ebx
  unsigned int v1241; // r8d
  int v1242; // r9d
  unsigned int v1243; // edx
  UINT v1244; // r8d
  int v1245; // r9d
  unsigned int v1246; // edx
  int v1247; // r8d
  UINT v1248; // r10d
  int v1249; // r11d
  unsigned int v1250; // r9d
  UINT v1251; // r8d
  unsigned int v1252; // r9d
  int v1253; // r10d
  int v1254; // r11d
  int v1255; // edx
  int v1256; // r8d
  unsigned int v1257; // r9d
  int v1258; // edx
  UINT v1259; // r10d
  int v1260; // r8d
  int v1261; // ecx
  unsigned int v1262; // edi
  ULONGLONG m; // rcx
  NTSTATUS v1264; // eax
  UINT v1265; // edx
  void *v1266; // r10
  UINT *v1267; // r11
  ULONGLONG v1268; // rdx
  UINT v1269; // edx
  ULONGLONG v1270; // rdx
  __int64 v1271; // r8
  UINT *v1272; // rdi
  void *v1273; // r11
  void *v1274; // r10
  UINT *v1275; // r11
  ULONGLONG v1276; // r10
  UINT v1277; // r10d
  SIZE_T v1278; // r11
  UINT v1279; // edx
  void *v1280; // rbx
  HANDLE v1281; // rax
  UINT v1282; // ecx
  HANDLE v1283; // rax
  void *v1284; // rbx
  HANDLE v1285; // rax
  void *v1286; // rbx
  HANDLE v1287; // rax
  void *v1288; // rbx
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  void *v1291; // rbx
  HANDLE v1292; // rax
  HANDLE v1293; // rax
  _QWORD *v1294; // rbx
  void *v1295; // rsi
  HANDLE v1296; // rax
  void *v1297; // rsi
  HANDLE v1298; // rax
  void *v1299; // rsi
  HANDLE v1300; // rax
  HANDLE v1301; // rax
  HANDLE v1302; // rax
  ULONGLONG v1303; // rdx
  unsigned int v1304; // r10d
  int *v1305; // rcx
  ULONGLONG v1306; // rcx
  int v1307; // r10d
  unsigned int v1308; // r11d
  int v1309; // r10d
  UINT v1310; // ebx
  UINT v1311; // ebx
  UINT v1313; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v1314[12]; // [rsp+34h] [rbp-CCh]
  UINT v1315; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T ullAddend; // [rsp+44h] [rbp-BCh] BYREF
  UINT uAddend[2]; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v1318; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG pullResult; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v1320; // [rsp+68h] [rbp-98h]
  LPVOID v1321; // [rsp+70h] [rbp-90h]
  LPVOID v1322; // [rsp+78h] [rbp-88h]
  UINT v1323[2]; // [rsp+80h] [rbp-80h]
  ULONGLONG v1324; // [rsp+88h] [rbp-78h] BYREF
  UINT puResult[2]; // [rsp+90h] [rbp-70h] BYREF
  UINT v1326; // [rsp+98h] [rbp-68h]
  void *v1327; // [rsp+A0h] [rbp-60h]
  UINT v1328; // [rsp+A8h] [rbp-58h] BYREF
  void *v1329; // [rsp+B0h] [rbp-50h]
  LPVOID v1330; // [rsp+B8h] [rbp-48h]
  ULONGLONG kk; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v1332; // [rsp+C8h] [rbp-38h]
  LPVOID v1333; // [rsp+D0h] [rbp-30h]
  LPVOID v1334; // [rsp+D8h] [rbp-28h]
  size_t pcchLength; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v1336; // [rsp+E8h] [rbp-18h]
  int v1337; // [rsp+F0h] [rbp-10h]
  LPVOID v1338; // [rsp+F8h] [rbp-8h]
  ULONGLONG v1339; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG ullAugend; // [rsp+108h] [rbp+8h]
  int v1341; // [rsp+110h] [rbp+10h]
  void *Src; // [rsp+118h] [rbp+18h] BYREF
  UINT v1343[4]; // [rsp+120h] [rbp+20h] BYREF
  SIZE_T dwBytes; // [rsp+130h] [rbp+30h] BYREF
  UINT v1345; // [rsp+138h] [rbp+38h] BYREF
  UINT uAugend[4]; // [rsp+140h] [rbp+40h] BYREF
  SIZE_T Size; // [rsp+150h] [rbp+50h] BYREF
  ULONGLONG v1348; // [rsp+158h] [rbp+58h] BYREF
  UINT v1349[4]; // [rsp+160h] [rbp+60h] BYREF
  UINT v1350; // [rsp+170h] [rbp+70h] BYREF
  UINT v1351; // [rsp+174h] [rbp+74h] BYREF
  UINT v1352; // [rsp+178h] [rbp+78h] BYREF
  UINT v1353; // [rsp+17Ch] [rbp+7Ch]
  UINT v1354[2]; // [rsp+184h] [rbp+84h] BYREF
  UINT v1355; // [rsp+18Ch] [rbp+8Ch] BYREF
  UINT v1356; // [rsp+190h] [rbp+90h] BYREF
  UINT v1357; // [rsp+194h] [rbp+94h] BYREF
  UINT v1358; // [rsp+198h] [rbp+98h] BYREF
  UINT v1359; // [rsp+19Ch] [rbp+9Ch] BYREF
  void *v1360; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v1361; // [rsp+1A8h] [rbp+A8h] BYREF
  HMODULE phModule; // [rsp+1B0h] [rbp+B0h] BYREF
  HMODULE hModule; // [rsp+1B8h] [rbp+B8h] BYREF
  HMODULE v1364; // [rsp+1C0h] [rbp+C0h] BYREF
  HMODULE v1365; // [rsp+1C8h] [rbp+C8h] BYREF
  int *v1366; // [rsp+1D0h] [rbp+D0h]
  __int128 v1367; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v1368; // [rsp+1E8h] [rbp+E8h]
  __int128 v1369; // [rsp+1F8h] [rbp+F8h] BYREF
  __int128 v1370; // [rsp+208h] [rbp+108h]
  __int128 v1371; // [rsp+218h] [rbp+118h] BYREF
  __int128 v1372; // [rsp+228h] [rbp+128h]
  __int128 v1373; // [rsp+238h] [rbp+138h] BYREF
  __int128 v1374; // [rsp+248h] [rbp+148h]
  LONG_PTR lParam; // [rsp+2B0h] [rbp+1B0h] BYREF

  v1366 = a2;
  v2 = a2;
  if ( a2 )
  {
    v3 = dword_180729B38;
    LODWORD(lParam) = 0;
    if ( dword_180729B38 )
    {
LABEL_1705:
      if ( v3 <= 1 )
      {
        LODWORD(lParam) = 0;
        EnumUILanguagesW(EnumUILanguagesProc_IsMuiEnabled, 0x98u, (LONG_PTR)&lParam);
        *v2 = (unsigned int)lParam > 1;
      }
      else
      {
        *v2 = 1;
      }
      return 0LL;
    }
    v1361 = 0LL;
    v1328 = 0;
    v1360 = 0LL;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v1321 = v5;
    v6 = v5;
    if ( !v5 )
    {
      v7 = -1073741801;
LABEL_5:
      v8 = v7;
LABEL_6:
      v9 = v1328;
      v10 = v1328;
LABEL_7:
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1360);
      if ( v8 >= 0 )
      {
        v1310 = v9 - 1;
        if ( v1310 )
        {
          v1311 = v1310 - 2;
          if ( v1311 )
          {
            if ( v1311 == 1 )
            {
              v11 = 4;
            }
            else
            {
              v11 = 0;
            }
          }
          else
          {
            v11 = 3;
          }
        }
        else
        {
          v11 = 1;
        }
        LODWORD(lParam) = v10;
        if ( v10 )
        {
          v12 = v1361;
          v1361 = 0LL;
        }
        else
        {
          v12 = 0LL;
        }
        v8 = 0;
      }
      else
      {
        v11 = 0;
        v12 = 0LL;
        switch ( v8 )
        {
          case -805306316:
            v8 = -1073418222;
            break;
          case -805306139:
          case -1073425151:
            v8 = -1073418201;
            break;
          case -805306306:
            v8 = -1073418200;
            break;
        }
      }
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1361);
      if ( v8 < 0 )
      {
        v3 = 1;
        dword_180729B38 = 1;
      }
      else
      {
        if ( v11 == 4 && (_DWORD)lParam == 4 )
        {
          dword_180729B38 = *v12;
        }
        LocalFree(v12);
        v3 = dword_180729B38;
      }
      v2 = v1366;
      goto LABEL_1705;
    }
    v13 = 0;
    v14 = 0;
    LODWORD(v1332) = 0;
    v1341 = 0;
    *v5 = xmmword_180724110;
    v5[1] = xmmword_180724120;
    v5[2] = xmmword_180724130;
    v5[3] = xmmword_180724140;
    v5[4] = xmmword_180724150;
    v5[5] = xmmword_180724160;
    v5[6] = xmmword_180724170;
    v5[7] = xmmword_180724180;
    v5[8] = xmmword_180724190;
    v5[9] = xmmword_1807241A0;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    v8 = -805306219;
    v1345 = -1;
    *(_QWORD *)&v1314[4] = v16;
    *(_DWORD *)v1314 = -805306219;
    v1337 = -805306345;
    if ( !v16 )
    {
      *(_QWORD *)&v1314[4] = 0LL;
      v7 = -1073741801;
      goto LABEL_28;
    }
    *v16 = qword_180724108;
    kk = __rdtsc();
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", (unsigned __int64)HIDWORD(kk) << 32, &pcchLength) < 0 )
    {
      v7 = -1073741762;
LABEL_459:
      *(_QWORD *)&v1314[4] = v17;
LABEL_28:
      v28 = GetProcessHeap();
      HeapFree(v28, 0, v6);
      if ( *(_QWORD *)&v1314[4] )
      {
        v29 = GetProcessHeap();
        HeapFree(v29, 0, *(LPVOID *)&v1314[4]);
      }
      else
      {
        LODWORD(v1332) = v13;
      }
      if ( v7 < 0 )
      {
        goto LABEL_5;
      }
      if ( !v14 )
      {
LABEL_489:
        v344 = LocalAlloc(0x40u, v13);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v1360, v344);
        v1329 = v1360;
        if ( !v1360 )
        {
          v8 = -2147024882;
          goto LABEL_6;
        }
        v1353 = 0;
        HIDWORD(ullAddend) = 0;
        v345 = 0LL;
        v1318 = 0LL;
        *(_OWORD *)v1343 = 0LL;
        v346 = GetProcessHeap();
        v347 = HeapAlloc(v346, 8u, 0xA0uLL);
        Size = (SIZE_T)v347;
        v348 = v347;
        if ( !v347 )
        {
          goto LABEL_491;
        }
        *v347 = xmmword_180724110;
        v347[1] = xmmword_180724120;
        v347[2] = xmmword_180724130;
        v347[3] = xmmword_180724140;
        v347[4] = xmmword_180724150;
        v347[5] = xmmword_180724160;
        v347[6] = xmmword_180724170;
        v347[7] = xmmword_180724180;
        v347[8] = xmmword_180724190;
        v347[9] = xmmword_1807241A0;
        v636 = GetProcessHeap();
        v637 = HeapAlloc(v636, 8u, 8uLL);
        pcchLength = (size_t)v637;
        if ( !v637 )
        {
LABEL_491:
          v8 = -1073741801;
LABEL_492:
          *(_DWORD *)v1314 = v8;
          goto LABEL_852;
        }
        v345 = v637;
        *v637 = qword_180724108;
        v1334 = v637;
        Src = (void *)__rdtsc();
        uAddend[0] = 0;
        v1313 = 0;
        v638 = RtlUIntAdd(4u, 4u, &v1313);
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v638 = RtlUIntAdd(0, v1313, uAddend) | 0x10000000;
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v1313 = v639;
        v638 = RtlUIntAdd(v639 + 4, 0xA0u, &v1313);
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v638 = RtlUIntAdd(uAddend[0], v1313, uAddend) | 0x10000000;
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v1313 = v640;
        v638 = RtlUIntAdd(v640 + 4, v640 + 8, &v1313);
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v638 = RtlUIntAdd(uAddend[0], v1313, uAddend) | 0x10000000;
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v1313 = v641;
        v638 = RtlUIntAdd(v641 + 4, v641 + 8, &v1313);
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        v638 = RtlUIntAdd(uAddend[0], v1313, uAddend) | 0x10000000;
        if ( v638 < 0 )
        {
          goto LABEL_851;
        }
        kk = v643;
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v642, &kk) < 0 )
        {
          v8 = -1073741762;
          goto LABEL_492;
        }
        v1313 = 0;
        v638 = RtlUIntAdd(4u, 2 * (kk + 1), &v1313);
        if ( v638 < 0
          || (v638 = RtlUIntAdd(uAddend[0], v1313, uAddend) | 0x10000000, v638 < 0)
          || (v1313 = v644, v638 = RtlUIntAdd(4u, 4u, &v1313), v638 < 0)
          || (v638 = RtlUIntAdd(uAddend[0], v1313, uAddend) | 0x10000000, v638 < 0)
          || (v1313 = v645, v638 = RtlUIntAdd(4u, 4u, &v1313), v638 < 0)
          || (v638 = RtlUIntAdd(uAddend[0], v1313, uAddend) | 0x10000000, v638 < 0) )
        {
LABEL_851:
          v8 = v638;
          *(_DWORD *)v1314 = v638;
          goto LABEL_852;
        }
        v1343[1] = uAddend[0];
        v646 = uAddend[0];
        v647 = GetProcessHeap();
        v648 = HeapAlloc(v647, 8u, v646);
        if ( !v648 )
        {
          v345 = (_QWORD *)pcchLength;
          v8 = -1073741801;
          *(_DWORD *)v1314 = -1073741801;
          goto LABEL_852;
        }
        *(_QWORD *)&v1343[2] = v648;
        puResult[0] = 0;
        v649 = 0;
        v1343[0] = 0;
        v1338 = 0LL;
        LODWORD(v1339) = 0;
        kk = (ULONGLONG)v648;
        v662 = RtlULongLongAdd((ULONGLONG)v648, 4uLL, &v1339);
        if ( v662 < 0 )
        {
          goto LABEL_847;
        }
        if ( (unsigned __int64)(v664 + 2) > *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
        {
LABEL_866:
          v662 = STATUS_BUFFER_TOO_SMALL;
LABEL_847:
          *(_DWORD *)v1314 = v662;
          v8 = v662;
LABEL_848:
          v345 = v1334;
          goto LABEL_849;
        }
        v665 = (_DWORD *)v1339;
        *v664 = v663;
        *v665 = 0;
        v666 = *(UINT **)&v1343[2];
        v667 = ++v1343[0];
        v1338 = 0LL;
        LODWORD(v1339) = 0;
        if ( *(_QWORD *)&v1343[2] )
        {
          kk = *(_QWORD *)&v1343[2];
          while ( v649 < v667 )
          {
            v669 = *v666;
            v1313 = 0;
            v668 = RtlUIntAdd(4u, v669, &v1313);
            if ( v668 < 0 )
            {
              goto LABEL_870;
            }
            v668 = RtlULongLongAdd(v670, v1313, &kk);
            if ( v668 < 0 )
            {
              goto LABEL_870;
            }
            v666 = (UINT *)kk;
            ++v649;
          }
          v668 = RtlULongLongAdd((ULONGLONG)v666, 4uLL, &v1339);
          if ( v668 < 0 )
          {
            goto LABEL_870;
          }
          if ( (unsigned __int64)(v671 + 41) > *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
          {
            v668 = STATUS_BUFFER_TOO_SMALL;
LABEL_870:
            v345 = v1334;
LABEL_871:
            *(_DWORD *)v1314 = v668;
            v8 = v668;
            goto LABEL_849;
          }
          v672 = (_OWORD *)v1339;
          *v671 = 160;
          *v672 = *v348;
          v672[1] = v348[1];
          v672[2] = v348[2];
          v672[3] = v348[3];
          v672[4] = v348[4];
          v672[5] = v348[5];
          v672[6] = v348[6];
          v672[7] = v348[7];
          v672[8] = v348[8];
          v672[9] = v348[9];
        }
        else
        {
          v1313 = 0;
          v668 = RtlUIntAdd(4u, 0xA0u, &v1313);
          if ( v668 < 0 )
          {
            goto LABEL_870;
          }
          v668 = RtlUIntAdd(v1343[1], v1313, &v1343[1]);
          if ( v668 < 0 )
          {
            goto LABEL_870;
          }
        }
        v673 = *(UINT **)&v1343[2];
        v674 = ++v1343[0];
        v1338 = 0LL;
        LODWORD(v1339) = 0;
        if ( *(_QWORD *)&v1343[2] )
        {
          kk = *(_QWORD *)&v1343[2];
          for ( i = 0; i < v674; ++i )
          {
            v676 = *v673;
            v1313 = 0;
            v662 = RtlUIntAdd(4u, v676, &v1313);
            if ( v662 < 0 )
            {
              goto LABEL_847;
            }
            v662 = RtlULongLongAdd(v677, v1313, &kk);
            if ( v662 < 0 )
            {
              goto LABEL_847;
            }
            v673 = (UINT *)kk;
          }
          v662 = RtlULongLongAdd((ULONGLONG)v673, 4uLL, &v1339);
          if ( v662 < 0 )
          {
            goto LABEL_847;
          }
          if ( (unsigned __int64)(v678 + 3) > *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
          {
            goto LABEL_866;
          }
          v345 = v1334;
          v679 = (_QWORD *)v1339;
          *v678 = 8;
          *v679 = *v345;
        }
        else
        {
          v1313 = 0;
          v662 = RtlUIntAdd(4u, 8u, &v1313);
          if ( v662 < 0 )
          {
            goto LABEL_847;
          }
          v662 = RtlUIntAdd(v1343[1], v1313, &v1343[1]);
          if ( v662 < 0 )
          {
            goto LABEL_847;
          }
          v345 = v1334;
        }
        v680 = 0;
        v681 = *(UINT **)&v1343[2];
        v682 = ++v1343[0];
        v1338 = 0LL;
        LODWORD(v1339) = 0;
        if ( *(_QWORD *)&v1343[2] )
        {
          kk = *(_QWORD *)&v1343[2];
          while ( 1 )
          {
            v1326 = v680;
            if ( v680 >= v682 )
            {
              break;
            }
            v684 = *v681;
            v1313 = 0;
            v668 = RtlUIntAdd(4u, v684, &v1313);
            if ( v668 < 0 )
            {
              goto LABEL_871;
            }
            v668 = RtlULongLongAdd(v685, v1313, &kk);
            if ( v668 < 0 )
            {
              goto LABEL_871;
            }
            v681 = (UINT *)kk;
            v680 = v1326 + 1;
          }
          v668 = RtlULongLongAdd((ULONGLONG)v681, 4uLL, &v1339);
          if ( v668 < 0 )
          {
            goto LABEL_871;
          }
          if ( (unsigned __int64)(v686 + 3) > *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
          {
            v668 = STATUS_BUFFER_TOO_SMALL;
            goto LABEL_871;
          }
          v687 = (_QWORD *)v1339;
          v688 = Src;
          *v686 = 8;
          *v687 = v688;
        }
        else
        {
          v1313 = 0;
          v668 = RtlUIntAdd(4u, 8u, &v1313);
          if ( v668 < 0 )
          {
            goto LABEL_871;
          }
          v668 = RtlUIntAdd(v1343[1], v1313, &v1343[1]);
          if ( v668 < 0 )
          {
            goto LABEL_871;
          }
        }
        pullResult = 0LL;
        ++v1343[0];
        if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v683, &pullResult) < 0 )
        {
          v689 = STATUS_DATA_ERROR;
LABEL_1319:
          v8 = v689;
          *(_DWORD *)v1314 = v689;
LABEL_849:
          v1353 = 0;
          HIDWORD(ullAddend) = 0;
          if ( v8 < 0 )
          {
            goto LABEL_852;
          }
LABEL_850:
          v638 = puResult[0];
          if ( !puResult[0] )
          {
            goto LABEL_852;
          }
          goto LABEL_851;
        }
        v689 = RtlULongLongAdd(pullResult, 1uLL, &pullResult);
        if ( v689 < 0 )
        {
          goto LABEL_1319;
        }
        v1338 = 0LL;
        LODWORD(v1339) = 0;
        LODWORD(ullAddend) = 2 * pullResult;
        if ( !(2 * (_DWORD)pullResult) )
        {
          v689 = STATUS_INVALID_PARAMETER;
          goto LABEL_1319;
        }
        v691 = *(UINT **)&v1343[2];
        if ( *(_QWORD *)&v1343[2] )
        {
          kk = *(_QWORD *)&v1343[2];
          for ( j = 0; ; j = v1326 + 1 )
          {
            v1326 = j;
            if ( j >= v690 )
            {
              break;
            }
            v697 = *v691;
            v1313 = 0;
            v689 = RtlUIntAdd(4u, v697, &v1313);
            if ( v689 < 0 )
            {
              goto LABEL_1319;
            }
            v689 = RtlULongLongAdd(v698, v1313, &kk);
            if ( v689 < 0 )
            {
              goto LABEL_1319;
            }
            v691 = (UINT *)kk;
          }
          v689 = RtlULongLongAdd((ULONGLONG)v691, 4uLL, &v1339);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v700 = (unsigned int)ullAddend;
          if ( (unsigned __int64)v699 + (unsigned int)ullAddend + 4 > *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
          {
            goto LABEL_924;
          }
          v701 = (void *)v1339;
          *v699 = ullAddend;
          memcpy_0(v701, L"Kernel-MUI-Number-Allowed", v700);
          v692 = v1343[0];
        }
        else
        {
          v1313 = 0;
          v689 = RtlUIntAdd(4u, 2 * pullResult, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1343[1], v1313, &v1343[1]);
          v692 = v1343[0];
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
        }
        v693 = *(UINT **)&v1343[2];
        v694 = 0;
        v695 = v692 + 1;
        v1338 = 0LL;
        v1343[0] = v695;
        LODWORD(v1339) = 0;
        if ( *(_QWORD *)&v1343[2] )
        {
          kk = *(_QWORD *)&v1343[2];
          while ( 1 )
          {
            v1326 = v694;
            if ( v694 >= v695 )
            {
              break;
            }
            v702 = *v693;
            v1313 = 0;
            v689 = RtlUIntAdd(4u, v702, &v1313);
            if ( v689 < 0 )
            {
              goto LABEL_1319;
            }
            v689 = RtlULongLongAdd(v703, v1313, &kk);
            if ( v689 < 0 )
            {
              goto LABEL_1319;
            }
            v693 = (UINT *)kk;
            v694 = v1326 + 1;
          }
          v689 = RtlULongLongAdd((ULONGLONG)v693, 4uLL, &v1339);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          if ( (unsigned __int64)(v705 + 2) > *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
          {
            goto LABEL_924;
          }
          v706 = (_DWORD *)v1339;
          *v705 = v704;
          *v706 = v14;
        }
        else
        {
          v1313 = 0;
          v689 = RtlUIntAdd(4u, 4u, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1343[1], v1313, &v1343[1]);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
        }
        v707 = 0;
        v708 = *(UINT **)&v1343[2];
        v709 = ++v1343[0];
        v1338 = 0LL;
        LODWORD(v1339) = 0;
        if ( !*(_QWORD *)&v1343[2] )
        {
          v1313 = 0;
          v689 = RtlUIntAdd(4u, 4u, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1343[1], v1313, &v1343[1]);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
LABEL_946:
          ++v1343[0];
          v1313 = 0;
          v689 = RtlUIntAdd(v710, v710, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v1315 = v1313;
          v1313 = 0;
          v689 = RtlUIntAdd(v715, 8u, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v716, v1313, &v1315);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v1313 = 0;
          v689 = RtlUIntAdd(v717, v717, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1315, v1313, &v1315);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v1313 = 0;
          v689 = RtlUIntAdd(v718, v13, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1315, v1313, &v1315);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v1313 = 0;
          v689 = RtlUIntAdd(v719, v719, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1315, v1313, &v1315);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v1313 = 0;
          v689 = RtlUIntAdd(v720, v720, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlUIntAdd(v1315, v1313, &v1315);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v721 = v1315;
          v1321 = 0LL;
          uAddend[0] = v1315;
          kk = __rdtsc();
          v1352 = 8;
          v1326 = 0;
          v722 = RtlUIntAdd(8u, v1343[1], &v1352);
          if ( v722 < 0 )
          {
            uAddend[0] = v721;
            v727 = v723;
          }
          else
          {
            v724 = (v1352 + 7) & 0xFFFFFFF8;
            if ( v724 < v1352 )
            {
              goto LABEL_852;
            }
            v1352 = (v1352 + 7) & 0xFFFFFFF8;
            v725 = v724;
            v726 = GetProcessHeap();
            v727 = HeapAlloc(v726, 8u, v725);
            if ( !v727 )
            {
              v8 = -805306345;
LABEL_1111:
              *(_DWORD *)v1314 = v8;
LABEL_1112:
              v345 = v1334;
LABEL_852:
              v650 = *(void **)&v1343[2];
              v1343[1] = 0;
              v1343[0] = 0;
              if ( *(_QWORD *)&v1343[2] )
              {
                v651 = GetProcessHeap();
                HeapFree(v651, 0, v650);
                *(_QWORD *)&v1343[2] = 0LL;
              }
              v652 = (void *)v1318;
              if ( v1318 )
              {
                v653 = GetProcessHeap();
                HeapFree(v653, 0, v652);
              }
              if ( v348 )
              {
                v654 = GetProcessHeap();
                HeapFree(v654, 0, v348);
              }
              if ( v345 )
              {
                v655 = GetProcessHeap();
                HeapFree(v655, 0, v345);
              }
              if ( v8 < 0 )
              {
                goto LABEL_6;
              }
              if ( !v14 )
              {
LABEL_1342:
                v10 = HIDWORD(ullAddend);
                v9 = v1353;
                v1361 = (int *)v1329;
                v1360 = 0LL;
                goto LABEL_7;
              }
              v656 = 0LL;
              v657 = 0LL;
              *(_QWORD *)&v1314[4] = 0LL;
              *(_OWORD *)v1349 = 0LL;
              v658 = GetProcessHeap();
              v659 = HeapAlloc(v658, 8u, 0xA0uLL);
              ullAugend = (ULONGLONG)v659;
              v660 = v659;
              if ( !v659 )
              {
                v661 = 0LL;
LABEL_1334:
                v1017 = *(void **)&v1349[2];
                v1349[1] = 0;
                v1349[0] = 0;
                if ( *(_QWORD *)&v1349[2] )
                {
                  v1018 = GetProcessHeap();
                  HeapFree(v1018, 0, v1017);
                  *(_QWORD *)&v1349[2] = 0LL;
                }
                if ( v657 )
                {
                  v1019 = GetProcessHeap();
                  HeapFree(v1019, 0, v657);
                }
                if ( v661 )
                {
                  v1020 = GetProcessHeap();
                  HeapFree(v1020, 0, v661);
                }
                if ( v656 )
                {
                  v1021 = GetProcessHeap();
                  HeapFree(v1021, 0, v656);
                }
                goto LABEL_1342;
              }
              *v659 = xmmword_180724110;
              v659[1] = xmmword_180724120;
              v659[2] = xmmword_180724130;
              v659[3] = xmmword_180724140;
              v659[4] = xmmword_180724150;
              v659[5] = xmmword_180724160;
              v659[6] = xmmword_180724170;
              v659[7] = xmmword_180724180;
              v659[8] = xmmword_180724190;
              v659[9] = xmmword_1807241A0;
              v1004 = GetProcessHeap();
              v1005 = HeapAlloc(v1004, 8u, 8uLL);
              pullResult = (ULONGLONG)v1005;
              v1006 = v1005;
              if ( !v1005 )
              {
LABEL_1332:
                v661 = v660;
LABEL_1333:
                v657 = *(_DWORD **)&v1314[4];
                goto LABEL_1334;
              }
              *v1005 = qword_180724108;
              v1338 = (LPVOID)__rdtsc();
              v1328 = 0;
              puResult[0] = 0;
              if ( RtlUIntAdd(4u, 4u, &v1328) < 0 )
              {
                goto LABEL_1331;
              }
              if ( RtlUIntAdd(0, v1328, puResult) < 0 )
              {
                goto LABEL_1331;
              }
              v1328 = v1007;
              if ( RtlUIntAdd(4u, 0xA0u, &v1328) < 0 )
              {
                goto LABEL_1331;
              }
              v1008 = RtlUIntAdd(puResult[0], v1328, puResult);
              if ( (v1009 | v1008) < 0 )
              {
                goto LABEL_1331;
              }
              v1328 = 0;
              if ( RtlUIntAdd(4u, 8u, &v1328) < 0 )
              {
                goto LABEL_1331;
              }
              v1010 = RtlUIntAdd(puResult[0], v1328, puResult);
              if ( (v1011 | v1010) < 0 )
              {
                goto LABEL_1331;
              }
              v1328 = 0;
              if ( RtlUIntAdd(4u, 8u, &v1328) < 0 )
              {
                goto LABEL_1331;
              }
              v1012 = RtlUIntAdd(puResult[0], v1328, puResult);
              if ( (v1013 | v1012) < 0 )
              {
                goto LABEL_1331;
              }
              v1349[1] = puResult[0];
              v1014 = puResult[0];
              v1015 = GetProcessHeap();
              v1016 = HeapAlloc(v1015, 8u, v1014);
              if ( !v1016 )
              {
                goto LABEL_1331;
              }
              *(_QWORD *)&v1349[2] = v1016;
              Size = 0LL;
              v1349[0] = 0;
              LODWORD(v1348) = 0;
              Src = v1016;
              if ( RtlULongLongAdd((ULONGLONG)v1016, 4uLL, &v1348) < 0
                || (unsigned __int64)(v1022 + 2) > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
              {
                goto LABEL_1331;
              }
              v1023 = (_DWORD *)v1348;
              *v1022 = 4;
              *v1023 = 4;
              v1024 = 0;
              v1025 = *(UINT **)&v1349[2];
              v1026 = ++v1349[0];
              Size = 0LL;
              LODWORD(v1348) = 0;
              if ( *(_QWORD *)&v1349[2] )
              {
                Src = *(void **)&v1349[2];
                while ( 1 )
                {
                  v1313 = v1024;
                  if ( v1024 >= v1026 )
                  {
                    break;
                  }
                  v1027 = *v1025;
                  v1328 = 0;
                  v656 = v1006;
                  v661 = v660;
                  if ( RtlUIntAdd(4u, v1027, &v1328) < 0 || RtlULongLongAdd(v1028, v1328, (ULONGLONG *)&Src) < 0 )
                  {
                    goto LABEL_1333;
                  }
                  v1025 = (UINT *)Src;
                  v1024 = v1313 + 1;
                }
                if ( RtlULongLongAdd((ULONGLONG)v1025, 4uLL, &v1348) < 0
                  || (unsigned __int64)(v1029 + 41) > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
                {
                  goto LABEL_1331;
                }
                v1030 = (_OWORD *)v1348;
                *v1029 = 160;
                *v1030 = *v660;
                v1030[1] = v660[1];
                v1030[2] = v660[2];
                v1030[3] = v660[3];
                v1030[4] = v660[4];
                v1030[5] = v660[5];
                v1030[6] = v660[6];
                v1030[7] = v660[7];
                v1030[8] = v660[8];
                v1030[9] = v660[9];
              }
              else
              {
                v1328 = 0;
                if ( RtlUIntAdd(4u, 0xA0u, &v1328) < 0 || RtlUIntAdd(v1349[1], v1328, &v1349[1]) < 0 )
                {
                  goto LABEL_1331;
                }
              }
              v1031 = 0;
              v1032 = *(UINT **)&v1349[2];
              v1033 = ++v1349[0];
              Size = 0LL;
              LODWORD(v1348) = 0;
              if ( *(_QWORD *)&v1349[2] )
              {
                Src = *(void **)&v1349[2];
                while ( 1 )
                {
                  v1313 = v1031;
                  if ( v1031 >= v1033 )
                  {
                    break;
                  }
                  v1034 = *v1032;
                  v1328 = 0;
                  v656 = v1006;
                  v661 = v660;
                  if ( RtlUIntAdd(4u, v1034, &v1328) < 0 || RtlULongLongAdd(v1035, v1328, (ULONGLONG *)&Src) < 0 )
                  {
                    goto LABEL_1333;
                  }
                  v1032 = (UINT *)Src;
                  v1031 = v1313 + 1;
                }
                if ( RtlULongLongAdd((ULONGLONG)v1032, 4uLL, &v1348) < 0
                  || (unsigned __int64)(v1036 + 3) > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
                {
                  goto LABEL_1331;
                }
                v1037 = (_QWORD *)v1348;
                *v1036 = 8;
                *v1037 = *v1006;
              }
              else
              {
                v1328 = 0;
                if ( RtlUIntAdd(4u, 8u, &v1328) < 0 || RtlUIntAdd(v1349[1], v1328, &v1349[1]) < 0 )
                {
                  goto LABEL_1331;
                }
              }
              v1038 = 0;
              v1039 = *(UINT **)&v1349[2];
              v1040 = ++v1349[0];
              Size = 0LL;
              LODWORD(v1348) = 0;
              if ( *(_QWORD *)&v1349[2] )
              {
                Src = *(void **)&v1349[2];
                while ( 1 )
                {
                  v1313 = v1038;
                  if ( v1038 >= v1040 )
                  {
                    break;
                  }
                  v1041 = *v1039;
                  v1328 = 0;
                  v656 = v1006;
                  v661 = v660;
                  if ( RtlUIntAdd(4u, v1041, &v1328) < 0 || RtlULongLongAdd(v1042, v1328, (ULONGLONG *)&Src) < 0 )
                  {
                    goto LABEL_1333;
                  }
                  v1039 = (UINT *)Src;
                  v1038 = v1313 + 1;
                }
                if ( RtlULongLongAdd((ULONGLONG)v1039, 4uLL, &v1348) < 0
                  || (unsigned __int64)(v1043 + 3) > *(_QWORD *)&v1349[2] + (unsigned __int64)v1349[1] )
                {
                  goto LABEL_1331;
                }
                v1044 = (_QWORD *)v1348;
                v1045 = v1338;
                *v1043 = 8;
                *v1044 = v1045;
              }
              else
              {
                v1328 = 0;
                if ( RtlUIntAdd(4u, 8u, &v1328) < 0 || RtlUIntAdd(v1349[1], v1328, &v1349[1]) < 0 )
                {
                  goto LABEL_1331;
                }
              }
              ++v1349[0];
              v1328 = 0;
              if ( RtlUIntAdd(4u, 4u, &v1328) >= 0 )
              {
                v1313 = v1328;
                v1328 = 0;
                if ( RtlUIntAdd(v1046, 8u, &v1328) >= 0 && RtlUIntAdd(v1047, v1328, &v1313) >= 0 )
                {
                  v1048 = v1313;
                  v1049 = 0LL;
                  v1334 = 0LL;
                  uAddend[0] = v1313;
                  v1338 = (LPVOID)__rdtsc();
                  v1351 = 8;
                  LODWORD(ullAddend) = 0;
                  v1050 = RtlUIntAdd(8u, v1349[1], &v1351);
                  if ( v1050 < 0 )
                  {
                    uAddend[0] = v1048;
                    goto LABEL_1392;
                  }
                  v1052 = (v1351 + 7) & 0xFFFFFFF8;
                  if ( v1052 >= v1351 )
                  {
                    v1351 = (v1351 + 7) & 0xFFFFFFF8;
                    v1053 = v1052;
                    v1054 = GetProcessHeap();
                    v1055 = HeapAlloc(v1054, 8u, v1053);
                    Src = v1055;
                    if ( v1055 )
                    {
                      v1318 = (ULONGLONG)v1055;
                      *v1055 = v1349[0];
                      v1313 = RtlULongLongAdd((ULONGLONG)v1055, 4uLL, &v1318);
                      if ( (v1313 & 0x80000000) != 0
                        || (v1057 = v1318,
                            *(_DWORD *)v1318 = v1349[1],
                            v1313 = RtlULongLongAdd(v1057, v1056, &v1318),
                            (v1313 & 0x80000000) != 0) )
                      {
                        uAddend[0] = v1048;
                        v1059 = GetProcessHeap();
                        HeapFree(v1059, 0, Src);
                        v1049 = v1334;
                        v1050 = v1313;
                        v1051 = (unsigned int)v1334;
                      }
                      else
                      {
                        *(_QWORD *)(v1351 + v1058 - 8) = v1338;
                        memcpy_0((void *)v1318, *(const void **)&v1349[2], v1349[1]);
                        v1049 = Src;
                        v1051 = v1351;
                        v1050 = v1313;
                        v1334 = Src;
                        LODWORD(ullAddend) = v1351;
                      }
LABEL_1392:
                      v1060 = 0LL;
                      v1326 = 0;
                      v1336 = 0LL;
                      v1061 = 0LL;
                      v1330 = 0LL;
                      v1062 = v1050 | 0x10000000;
                      v1327 = 0LL;
                      v1322 = 0LL;
                      v1321 = 0LL;
                      if ( v1062 < 0 )
                      {
                        v1156 = 0LL;
                        goto LABEL_1639;
                      }
                      if ( !v1049 )
                      {
                        v656 = (void *)pullResult;
                        goto LABEL_1332;
                      }
                      if ( !v1051
                        || (v1324 = v1051,
                            kk = v1051 + 8LL,
                            pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)kk),
                            (v1063 = pcchLength) == 0) )
                      {
                        v1337 = -805306367;
                        v1156 = 0LL;
                        goto LABEL_1641;
                      }
                      v1064 = 0;
                      v1065 = 0LL;
                      v1318 = 0LL;
                      v1320 = 0;
                      if ( (_DWORD)ullAddend )
                      {
                        do
                        {
                          v1064 ^= v1049[v1065++];
                        }
                        while ( v1065 < v1324 );
                        v1320 = v1064;
                      }
                      v1332 = 0xC81ECB17B1B54A58uLL;
                      Src = v1049;
                      Size = pcchLength;
                      v1066 = v1324 & 7;
                      if ( (v1324 & 7) != 0 )
                      {
                        v1067 = 0;
                        v1068 = 0;
                        LODWORD(ullAddend) = 0;
                        v1313 = 0;
                        v1069 = v1049;
                        do
                        {
                          v1070 = *v1069++;
                          v1328 = 8 * v1068;
                          if ( v1068 >= 4 )
                          {
                            v1071 = v1313;
                            v1067 |= v1070 << (56 - v1328);
                          }
                          else
                          {
                            v1071 = (v1070 << (24 - v1328)) | v1313;
                            v1313 = v1071;
                          }
                          ++v1068;
                        }
                        while ( (int)v1068 < (int)v1066 );
                        Src = v1069;
                        LODWORD(ullAddend) = v1067;
                        v1072 = v1067 ^ 0x42F6B18D;
                        v1073 = v1071 ^ 0xB17A307A;
                        v1074 = v1072;
                        v1075 = v1071 ^ 0xB17A307A;
                        if ( (v1324 & 7) != 0 )
                        {
                          v1076 = (_BYTE *)pcchLength;
                          v1077 = 0;
                          do
                          {
                            v1338 = v1076 + 1;
                            if ( v1077 >= 4 )
                            {
                              v1074 = __ROR4__(v1074, 24);
                              v1078 = v1074;
                            }
                            else
                            {
                              v1075 = __ROR4__(v1075, 24);
                              v1078 = v1075;
                            }
                            *v1076 = v1078;
                            ++v1077;
                            v1076 = v1338;
                          }
                          while ( (int)v1077 < (int)v1066 );
                          Size = (SIZE_T)v1338;
                          v660 = (_OWORD *)ullAugend;
                        }
                        if ( v1066 <= 4 )
                        {
                          v1079 = 0;
                          if ( v1066 < 4 )
                          {
                            v1073 = v1073 >> (32 - 8 * v1066) << (32 - 8 * v1066);
                          }
                        }
                        else
                        {
                          v1079 = v1072 >> (64 - 8 * v1066) << (64 - 8 * v1066);
                        }
                      }
                      else
                      {
                        v1073 = 0;
                        v1079 = -1;
                        v1313 = 0;
                        LODWORD(ullAddend) = 0;
                      }
                      if ( v1324 >> 3 )
                      {
                        v1080 = v1324 >> 3;
                        v1081 = (unsigned __int8 *)Src;
                        v1082 = (_BYTE *)Size;
                        v1083 = ullAddend;
                        v1328 = WORD1(v1332);
                        puResult[0] = HIWORD(v1332);
                        v1323[0] = HIDWORD(v1332) ^ 0xB1B54A58;
                        v1084 = HIDWORD(v1332) ^ 0xB1B54A58;
                        v1085 = v1313;
                        v1086 = 19032;
                        v1315 = 19032;
                        do
                        {
                          v1087 = *v1081;
                          v1088 = v1081[1];
                          v1089 = v1081[4];
                          v1081 += 8;
                          v1090 = *(v1081 - 5) | ((*(v1081 - 6) | (((v1087 << 8) | v1088) << 8)) << 8);
                          v1091 = *(v1081 - 1) | ((*(v1081 - 2) | ((*(v1081 - 3) | (v1089 << 8)) << 8)) << 8);
                          v1092 = v1079 ^ v1091;
                          v1093 = v1073 ^ v1090 ^ ((v1079 ^ v1091) - v1086);
                          v1094 = __ROR4__(v1093, 15);
                          v1095 = HIDWORD(v1332) ^ v1093;
                          v1096 = v1092 ^ (__ROR4__(v1095, 7) + WORD1(v1332) * v1094);
                          v1097 = v1095 ^ (WORD2(v1332) * __ROR4__(v1096 - 1313519016, 9) - __ROR4__(v1096, 10));
                          v1098 = v1096 ^ (__ROR4__(v1097, 27) + HIWORD(v1332) * __ROR4__(WORD2(v1332) ^ v1097, 28));
                          v1099 = v1097 ^ (HIDWORD(v1332) - (v1098 ^ 0xB1B54A58));
                          v1100 = v1098 ^ (WORD1(v1332) * (v1099 - v1315) - (v1099 >> 6));
                          v1101 = v1099 ^ (v1315 * (WORD2(v1332) ^ __ROR4__(v1100, 15)));
                          v1102 = v1100 ^ (WORD2(v1332) * (puResult[0] + __ROR4__(~v1101, 3)));
                          v1103 = v1101 ^ (v1102 - v1315 - HIDWORD(v1332));
                          v1104 = v1102 ^ (v1328 * (puResult[0] ^ v1103)) ^ __ROR4__(v1103, 10);
                          v1105 = v1103 ^ __ROR4__(v1104, 3) ^ (WORD2(v1332) * __ROR4__(v1315 ^ v1104, 26));
                          v1106 = v1104 ^ (v1315 * (__ROR4__(v1105, 15) - HIWORD(v1332)));
                          v1107 = v1105 ^ (v1315 * (puResult[0] ^ v1106)) ^ ((v1106 ^ (v1106 >> 14)) >> 1) ^ (v1315 * __ROR4__(v1106 - WORD2(v1332), 29));
                          v1108 = v1106 ^ (WORD1(v1332) * (v1107 - WORD2(v1332)) - (v1107 >> 13));
                          v1109 = v1107 ^ __ROR4__(v1108, 11) ^ (WORD2(v1332) * __ROR4__(-1313519016 - v1108, 9));
                          v1110 = v1108 ^ (v1109 - HIWORD(v1332) + 1313519016);
                          v1111 = v1109 ^ (v1315 * (v1328 ^ v1110) - __ROR4__(v1110, 7));
                          v1112 = v1110 ^ (WORD1(v1332) * __ROR4__(v1111 ^ HIWORD(v1332), 28) - __ROR4__(v1111, 16));
                          v1113 = v1111 ^ (__ROR4__(v1112, 4) + WORD2(v1332) * __ROR4__(-1313519016 - v1112, 10));
                          v1114 = v1112 ^ __ROR4__(v1113, 9) ^ (HIWORD(v1332) * __ROR4__(v1113 + 1313519016, 4));
                          v1115 = v1113 ^ (v1315 * __ROR4__(HIDWORD(v1332) ^ v1114, 24) - __ROR4__(v1114, 30));
                          v1116 = v1114 ^ (WORD1(v1332) * __ROR4__(HIDWORD(v1332) - v1115, 11) - __ROR4__(v1115, 12));
                          v1117 = WORD2(v1332) * (WORD1(v1332) ^ v1116);
                          v1118 = v1116 ^ v1083 ^ v1084;
                          v1119 = v1116;
                          v1086 = v1315;
                          v1083 = v1091;
                          v1120 = v1115 ^ (v1119 >> 8) ^ v1117;
                          v1073 = v1120 ^ v1085;
                          v1079 = v1120 ^ v1118;
                          v1082[3] = v1120 ^ v1085;
                          LOBYTE(v1119) = __ROR4__(v1120 ^ v1085, 8);
                          v1085 = v1090;
                          v1082[7] = v1079;
                          v1082[2] = v1119;
                          v1082[6] = __ROR4__(v1079, 8);
                          v1082[1] = __ROR4__(v1073, 16);
                          v1082[5] = __ROR4__(v1079, 16);
                          *v1082 = __ROR4__(v1073, 24);
                          v1082[4] = __ROR4__(v1079, 24);
                          v1082 += 8;
                          --v1080;
                        }
                        while ( v1080 );
                        v1061 = (unsigned int *)v1327;
                        v1064 = v1320;
                        v1060 = (unsigned int *)v1327;
                        v8 = *(_DWORD *)v1314;
                        v660 = (_OWORD *)ullAugend;
                        v1049 = v1334;
                        v1063 = pcchLength;
                      }
                      *(_QWORD *)(v1063 + v1324) = v1064;
                      v1121 = GetProcessHeap();
                      v1122 = HeapAlloc(v1121, 8u, 0x30uLL);
                      if ( !v1122 )
                      {
                        puResult[0] = -1073741801;
LABEL_1424:
                        v1123 = (_QWORD *)v1318;
                        goto LABEL_1425;
                      }
                      *(_DWORD *)v1122 = kk;
                      v1140 = GetProcessHeap();
                      v1141 = HeapAlloc(v1140, 8u, (unsigned int)kk);
                      if ( !v1141 )
                      {
                        goto LABEL_1450;
                      }
                      v1122[1] = v1141;
                      memcpy_0(v1141, (const void *)pcchLength, (unsigned int)kk);
                      *((_DWORD *)v1122 + 4) = 160;
                      v1142 = GetProcessHeap();
                      v1143 = HeapAlloc(v1142, 8u, 0xA0uLL);
                      if ( !v1143 )
                      {
                        goto LABEL_1450;
                      }
                      v1122[3] = v1143;
                      *v1143 = xmmword_1807241B0;
                      v1143[1] = xmmword_1807241C0;
                      v1143[2] = xmmword_1807241D0;
                      v1143[3] = xmmword_1807241E0;
                      v1143[4] = xmmword_1807241F0;
                      v1143[5] = xmmword_180724200;
                      v1143[6] = xmmword_180724210;
                      v1143[7] = xmmword_180724220;
                      v1143[8] = xmmword_180724230;
                      v1143[9] = xmmword_180724240;
                      *((_DWORD *)v1122 + 8) = 8;
                      v1144 = GetProcessHeap();
                      v1145 = HeapAlloc(v1144, 8u, 8uLL);
                      if ( v1145 )
                      {
                        v1122[5] = v1145;
                        *v1145 = qword_180724250;
                        puResult[0] = 0;
                        v1151 = (ULONGLONG)v1122;
                      }
                      else
                      {
LABEL_1450:
                        v1146 = (void *)v1122[1];
                        puResult[0] = -1073741801;
                        v1338 = v1146;
                        if ( v1146 )
                        {
                          v1147 = GetProcessHeap();
                          HeapFree(v1147, 0, v1338);
                          v1122[1] = 0LL;
                        }
                        v1338 = (LPVOID)v1122[3];
                        if ( v1338 )
                        {
                          v1148 = GetProcessHeap();
                          HeapFree(v1148, 0, v1338);
                          v1122[3] = 0LL;
                        }
                        v1338 = (LPVOID)v1122[5];
                        if ( v1338 )
                        {
                          v1149 = GetProcessHeap();
                          HeapFree(v1149, 0, v1338);
                          v1122[5] = 0LL;
                        }
                        v1150 = GetProcessHeap();
                        HeapFree(v1150, 0, v1122);
                        if ( (puResult[0] & 0x80000000) != 0 )
                        {
                          goto LABEL_1424;
                        }
                        v1151 = v1318;
                      }
                      v1060 = (unsigned int *)v1151;
                      v1123 = 0LL;
LABEL_1425:
                      v1124 = GetProcessHeap();
                      HeapFree(v1124, 0, (LPVOID)pcchLength);
                      if ( v1123 )
                      {
                        v1338 = (LPVOID)v1123[1];
                        if ( v1338 )
                        {
                          v1125 = GetProcessHeap();
                          HeapFree(v1125, 0, v1338);
                          v1123[1] = 0LL;
                        }
                        v1338 = (LPVOID)v1123[3];
                        if ( v1338 )
                        {
                          v1126 = GetProcessHeap();
                          HeapFree(v1126, 0, v1338);
                          v1123[3] = 0LL;
                        }
                        v1338 = (LPVOID)v1123[5];
                        if ( v1338 )
                        {
                          v1127 = GetProcessHeap();
                          HeapFree(v1127, 0, v1338);
                          v1123[5] = 0LL;
                        }
                        v1128 = GetProcessHeap();
                        HeapFree(v1128, 0, v1123);
                      }
                      LastError = puResult[0] | 0x10000000;
                      if ( (puResult[0] & 0x80000000) != 0 )
                      {
                        goto LABEL_1634;
                      }
                      v1130 = *v1060;
                      v1313 = 0;
                      v1315 = 4;
                      v1131 = RtlUIntAdd(4u, v1130, &v1315);
                      if ( v1131 >= 0 )
                      {
                        v1131 = RtlUIntAdd(v1315, v1132, &v1315);
                        if ( v1131 >= 0 )
                        {
                          v1131 = RtlUIntAdd(v1315, v1060[4], &v1315);
                          if ( v1131 >= 0 )
                          {
                            v1131 = RtlUIntAdd(v1315, v1133, &v1315);
                            if ( v1131 >= 0 )
                            {
                              v1131 = RtlUIntAdd(v1315, v1060[8], &v1315);
                              if ( v1131 >= 0 )
                              {
                                v1134 = v1315;
                                v1135 = GetProcessHeap();
                                v1136 = HeapAlloc(v1135, 8u, v1134);
                                Src = v1136;
                                if ( !v1136 )
                                {
LABEL_1510:
                                  v1156 = (unsigned __int64)v1321;
                                  goto LABEL_1640;
                                }
                                v1318 = (ULONGLONG)v1136;
                                *v1136 = *v1060;
                                v1131 = RtlULongLongAdd((ULONGLONG)v1136, 4uLL, &v1318);
                                if ( v1131 < 0 )
                                {
                                  goto LABEL_1460;
                                }
                                memcpy_0((void *)v1318, *((const void **)v1060 + 1), *v1060);
                                v1131 = RtlULongLongAdd(v1318, *v1060, &v1318);
                                if ( v1131 < 0 )
                                {
                                  goto LABEL_1460;
                                }
                                v1137 = v1318;
                                *(_DWORD *)v1318 = v1060[4];
                                v1131 = RtlULongLongAdd(v1137, 4uLL, &v1318);
                                if ( v1131 < 0
                                  || (memcpy_0((void *)v1318, *((const void **)v1060 + 3), v1060[4]),
                                      v1131 = RtlULongLongAdd(v1318, v1060[4], &v1318),
                                      v1131 < 0)
                                  || (v1138 = v1318,
                                      *(_DWORD *)v1318 = v1060[8],
                                      v1131 = RtlULongLongAdd(v1138, 4uLL, &v1318),
                                      v1131 < 0) )
                                {
LABEL_1460:
                                  v1139 = uAddend[0];
                                }
                                else
                                {
                                  memcpy_0((void *)v1318, *((const void **)v1060 + 5), v1060[8]);
                                  v1131 = RtlULongLongAdd(v1318, v1060[8], &v1318);
                                  v1139 = uAddend[0];
                                  if ( v1131 >= 0 )
                                  {
                                    v1330 = Src;
                                    v1313 = v1315;
LABEL_1463:
                                    v1153 = v1131 | 0x10000000;
                                    if ( v1153 < 0 )
                                    {
                                      v1337 = v1153;
                                      goto LABEL_1510;
                                    }
                                    v1354[0] = 8;
                                    v1154 = RtlUIntAdd(8u, v1139, v1354) | 0x10000000;
                                    if ( v1154 < 0 )
                                    {
LABEL_1467:
                                      v1062 = v1154;
LABEL_1468:
                                      v1156 = (unsigned __int64)v1321;
LABEL_1639:
                                      v1337 = v1062;
LABEL_1640:
                                      if ( !v1049 )
                                      {
LABEL_1642:
                                        if ( v1060 )
                                        {
                                          v1284 = (void *)*((_QWORD *)v1060 + 1);
                                          if ( v1284 )
                                          {
                                            v1285 = GetProcessHeap();
                                            HeapFree(v1285, 0, v1284);
                                            *((_QWORD *)v1060 + 1) = 0LL;
                                          }
                                          v1286 = (void *)*((_QWORD *)v1060 + 3);
                                          if ( v1286 )
                                          {
                                            v1287 = GetProcessHeap();
                                            HeapFree(v1287, 0, v1286);
                                            *((_QWORD *)v1060 + 3) = 0LL;
                                          }
                                          v1288 = (void *)*((_QWORD *)v1060 + 5);
                                          if ( v1288 )
                                          {
                                            v1289 = GetProcessHeap();
                                            HeapFree(v1289, 0, v1288);
                                            *((_QWORD *)v1060 + 5) = 0LL;
                                          }
                                          v1290 = GetProcessHeap();
                                          HeapFree(v1290, 0, v1060);
                                        }
                                        v1291 = v1330;
                                        if ( v1330 )
                                        {
                                          v1292 = GetProcessHeap();
                                          HeapFree(v1292, 0, v1291);
                                        }
                                        if ( v1061 )
                                        {
                                          v1293 = GetProcessHeap();
                                          HeapFree(v1293, 0, v1061);
                                        }
                                        v1294 = v1322;
                                        if ( v1322 )
                                        {
                                          v1295 = (void *)*((_QWORD *)v1322 + 1);
                                          if ( v1295 )
                                          {
                                            v1296 = GetProcessHeap();
                                            HeapFree(v1296, 0, v1295);
                                            v1294[1] = 0LL;
                                          }
                                          v1297 = (void *)v1294[3];
                                          if ( v1297 )
                                          {
                                            v1298 = GetProcessHeap();
                                            HeapFree(v1298, 0, v1297);
                                            v1294[3] = 0LL;
                                          }
                                          v1299 = (void *)v1294[5];
                                          if ( v1299 )
                                          {
                                            v1300 = GetProcessHeap();
                                            HeapFree(v1300, 0, v1299);
                                            v1294[5] = 0LL;
                                          }
                                          v1301 = GetProcessHeap();
                                          HeapFree(v1301, 0, v1294);
                                        }
                                        if ( v1156 )
                                        {
                                          v1302 = GetProcessHeap();
                                          HeapFree(v1302, 0, (LPVOID)v1156);
                                        }
                                        v657 = *(_DWORD **)&v1314[4];
                                        if ( v1337 >= 0 )
                                        {
                                          if ( v1326 )
                                          {
                                            if ( *(_QWORD *)&v1314[4] )
                                            {
                                              Src = *(void **)&v1314[4];
                                              if ( RtlULongLongAdd(*(ULONGLONG *)&v1314[4], 4uLL, (ULONGLONG *)&Src) >= 0 )
                                              {
                                                v1305 = (int *)Src;
                                                if ( !*v657 )
                                                {
                                                  v1305 = 0LL;
                                                }
                                                if ( *v657 == (_DWORD)v1303 && *v1305 >= 0 && v1304 > 1 )
                                                {
                                                  v1306 = (ULONGLONG)v657;
                                                  v1307 = 0;
                                                  v1318 = (ULONGLONG)v657;
                                                  while ( !v1307 )
                                                  {
                                                    if ( RtlULongLongAdd(v1306, v1303, &v1318) < 0
                                                      || RtlULongLongAdd(v1318, v1308, &v1318) < 0 )
                                                    {
                                                      goto LABEL_1671;
                                                    }
                                                    v1306 = v1318;
                                                    v1307 = v1309 + 1;
                                                    v1303 = 4LL;
                                                  }
                                                  RtlULongLongAdd(v1306, v1303, &v1318);
                                                }
                                              }
                                            }
                                          }
                                        }
LABEL_1671:
                                        v656 = (void *)pullResult;
                                        v661 = v660;
                                        goto LABEL_1334;
                                      }
LABEL_1641:
                                      v1283 = GetProcessHeap();
                                      HeapFree(v1283, 0, v1049);
                                      goto LABEL_1642;
                                    }
                                    v1155 = ((unsigned __int64)v1354[0] + 7) >> 3;
                                    if ( (unsigned int)(8 * v1155) < v1354[0] )
                                    {
                                      v1154 = STATUS_INTEGER_OVERFLOW;
                                      goto LABEL_1467;
                                    }
                                    v1357 = 8 * v1155;
                                    v1154 = RtlUIntAdd(8 * v1155, 8u, &v1357);
                                    if ( v1154 < 0 )
                                    {
                                      goto LABEL_1467;
                                    }
                                    v1159 = *(UINT **)&v1349[2];
                                    v1330 = v1157;
                                    v1334 = v1049;
                                    v1336 = v1060;
                                    if ( !*(_QWORD *)&v1349[2] )
                                    {
                                      goto LABEL_1471;
                                    }
                                    v1336 = v1060;
                                    v1334 = v1049;
                                    v1330 = v1157;
                                    v1313 = v1158;
                                    if ( v1349[0] <= 1 )
                                    {
                                      goto LABEL_1471;
                                    }
                                    v1163 = 0;
                                    v1318 = *(_QWORD *)&v1349[2];
                                    v1164 = 4LL;
                                    while ( !v1163 )
                                    {
                                      v1160 = RtlULongLongAdd((ULONGLONG)v1159, v1164, &v1318);
                                      if ( v1160 < 0 )
                                      {
                                        goto LABEL_1472;
                                      }
                                      v1160 = RtlULongLongAdd(v1318, v1165, &v1318);
                                      if ( v1160 < 0 )
                                      {
                                        goto LABEL_1472;
                                      }
                                      v1159 = (UINT *)v1318;
                                      v1163 = 1;
                                    }
                                    v1166 = *v1159;
                                    v1160 = RtlULongLongAdd((ULONGLONG)v1159, v1164, &v1318);
                                    if ( v1160 < 0 )
                                    {
                                      goto LABEL_1472;
                                    }
                                    v1167 = *(_QWORD *)&v1349[2];
                                    if ( *(_QWORD *)&v1349[2] && v1349[0] > 2 )
                                    {
                                      v1318 = *(_QWORD *)&v1349[2];
                                      for ( k = 0; k < 2; k = v1170 + 1 )
                                      {
                                        v1160 = RtlULongLongAdd(v1167, 4uLL, &v1318);
                                        if ( v1160 < 0 )
                                        {
                                          goto LABEL_1472;
                                        }
                                        v1160 = RtlULongLongAdd(v1318, v1169, &v1318);
                                        if ( v1160 < 0 )
                                        {
                                          goto LABEL_1472;
                                        }
                                        v1167 = v1318;
                                      }
                                      v1160 = RtlULongLongAdd(v1167, 4uLL, &v1318);
                                      if ( v1160 >= 0 )
                                      {
                                        puResult[0] = v1171;
                                        v1062 = RtlUIntAdd(v1171, v1357, puResult);
                                        if ( v1062 < 0
                                          || (v1062 = RtlUIntAdd(puResult[0], v1172, puResult), v1062 < 0)
                                          || (v1062 = RtlUIntAdd(puResult[0], v1166, puResult), v1062 < 0)
                                          || (v1062 = RtlUIntAdd(puResult[0], v1173, puResult), v1062 < 0)
                                          || (v1062 = RtlUIntAdd(puResult[0], v1174, puResult), v1062 < 0) )
                                        {
                                          LODWORD(ullAddend) = 0;
                                          goto LABEL_1468;
                                        }
                                        LODWORD(ullAddend) = puResult[0];
                                        if ( puResult[0] > 0x400000 )
                                        {
                                          v1062 = -2147418113;
                                          goto LABEL_1468;
                                        }
                                        v1161 = puResult[0];
                                        v1162 = GetProcessHeap();
                                        v1061 = (unsigned int *)HeapAlloc(v1162, 8u, v1161);
                                        if ( !v1061 )
                                        {
                                          v1061 = 0LL;
                                          v1337 = -805306345;
                                          v1156 = 0LL;
                                          goto LABEL_1640;
                                        }
                                        v1365 = 0LL;
                                        v1367 = 0LL;
                                        v1368 = 0LL;
                                        if ( !v1330 )
                                        {
                                          v1337 = -2147024809;
                                          goto LABEL_1510;
                                        }
                                        LODWORD(v1368) = v1313;
                                        *(_QWORD *)((char *)&v1368 + 4) = (unsigned int)ullAddend;
                                        *(_QWORD *)&v1367 = v1330;
                                        *((_QWORD *)&v1367 + 1) = v1061;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1365)
                                          && (ProcAddress = GetProcAddress(v1365, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          LastError = ProcAddress(134LL, &v1367) | 0x10000000;
                                          if ( LastError >= 0 )
                                          {
                                            v1177 = DWORD1(v1368);
LABEL_1513:
                                            uAddend[0] = 0;
                                            v1318 = (ULONGLONG)v1061;
                                            if ( v1177 < 4 )
                                            {
LABEL_1514:
                                              v1337 = -805306306;
                                              goto LABEL_1510;
                                            }
                                            v1178 = RtlULongLongAdd((ULONGLONG)v1061, 4uLL, &v1318);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            v1178 = RtlUIntAdd(0, v1179, uAddend);
                                            if ( v1178 < 0 )
                                            {
                                              v1197 = v1180;
                                              goto LABEL_1560;
                                            }
                                            v1182 = *v1061;
                                            v1323[0] = v1182;
                                            if ( v1181 - uAddend[0] < (unsigned int)v1182 )
                                            {
                                              v1337 = -805306306;
                                              v1156 = (unsigned int)v1180;
                                              goto LABEL_1640;
                                            }
                                            Size = v1318;
                                            Src = (void *)v1182;
                                            v1178 = RtlULongLongAdd(v1318, v1182, &v1318);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            v1178 = RtlUIntAdd(uAddend[0], v1183, uAddend);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            if ( v1184 - uAddend[0] < 4 )
                                            {
                                              goto LABEL_1514;
                                            }
                                            v1328 = *(_DWORD *)v1318;
                                            v1178 = RtlULongLongAdd(v1318, 4uLL, &v1318);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            v1178 = RtlUIntAdd(uAddend[0], v1185, uAddend);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            if ( v1186 - uAddend[0] < (unsigned int)v1187 )
                                            {
                                              goto LABEL_1514;
                                            }
                                            pcchLength = v1318;
                                            kk = v1187;
                                            v1178 = RtlULongLongAdd(v1318, (unsigned int)v1187, &v1318);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            v1178 = RtlUIntAdd(uAddend[0], v1188, uAddend);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            if ( v1189 - uAddend[0] < 4 )
                                            {
                                              goto LABEL_1514;
                                            }
                                            v1313 = *(_DWORD *)v1318;
                                            v1178 = RtlULongLongAdd(v1318, 4uLL, &v1318);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            v1178 = RtlUIntAdd(uAddend[0], v1190, uAddend);
                                            if ( v1178 < 0 )
                                            {
                                              goto LABEL_1559;
                                            }
                                            if ( v1191 - uAddend[0] < v1192 )
                                            {
                                              goto LABEL_1514;
                                            }
                                            v1178 = RtlUIntAdd(uAddend[0], v1192, uAddend);
                                            if ( v1178 < 0 )
                                            {
LABEL_1559:
                                              v1197 = (unsigned int *)v1322;
                                              goto LABEL_1560;
                                            }
                                            if ( v1193 != uAddend[0]
                                              || (unsigned int)v1182 + v1194 + v1328 + 12LL != v1193 )
                                            {
                                              goto LABEL_1514;
                                            }
                                            v1195 = GetProcessHeap();
                                            v1196 = HeapAlloc(v1195, 8u, 0x30uLL);
                                            v1324 = (ULONGLONG)v1196;
                                            if ( !v1196 )
                                            {
                                              v1337 = -805306345;
                                              goto LABEL_1510;
                                            }
                                            v1197 = 0LL;
                                            v1322 = 0LL;
                                            if ( Size )
                                            {
                                              *(_DWORD *)v1196 = v1323[0];
                                              v1198 = GetProcessHeap();
                                              v1199 = HeapAlloc(v1198, 8u, (SIZE_T)Src);
                                              if ( !v1199 )
                                              {
                                                goto LABEL_1546;
                                              }
                                              *(_QWORD *)(v1324 + 8) = v1199;
                                              memcpy_0(v1199, (const void *)Size, (size_t)Src);
                                              v1196 = (_QWORD *)v1324;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1196 = 0;
                                              v1196[1] = 0LL;
                                            }
                                            if ( pcchLength )
                                            {
                                              *((_DWORD *)v1196 + 4) = v1328;
                                              v1200 = GetProcessHeap();
                                              v1201 = HeapAlloc(v1200, 8u, kk);
                                              if ( !v1201 )
                                              {
                                                goto LABEL_1546;
                                              }
                                              *(_QWORD *)(v1324 + 24) = v1201;
                                              memcpy_0(v1201, (const void *)pcchLength, kk);
                                              v1196 = (_QWORD *)v1324;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1196 + 4) = 0;
                                              v1196[3] = 0LL;
                                            }
                                            if ( v1318 )
                                            {
                                              v1202 = (void *)v1313;
                                              *((_DWORD *)v1196 + 8) = v1313;
                                              Src = v1202;
                                              v1203 = GetProcessHeap();
                                              v1204 = HeapAlloc(v1203, 8u, (SIZE_T)Src);
                                              if ( !v1204 )
                                              {
LABEL_1546:
                                                v1205 = v1324;
                                                v1313 = -1073741801;
                                                v1327 = v1061;
                                                v1338 = *(LPVOID *)(v1324 + 8);
                                                if ( v1338 )
                                                {
                                                  v1206 = GetProcessHeap();
                                                  HeapFree(v1206, 0, v1338);
                                                  v1205 = v1324;
                                                  *(_QWORD *)(v1324 + 8) = 0LL;
                                                }
                                                v1338 = *(LPVOID *)(v1205 + 24);
                                                if ( v1338 )
                                                {
                                                  v1207 = GetProcessHeap();
                                                  HeapFree(v1207, 0, v1338);
                                                  v1205 = v1324;
                                                  *(_QWORD *)(v1324 + 24) = 0LL;
                                                }
                                                v1338 = *(LPVOID *)(v1205 + 40);
                                                if ( v1338 )
                                                {
                                                  v1208 = GetProcessHeap();
                                                  HeapFree(v1208, 0, v1338);
                                                  *(_QWORD *)(v1324 + 40) = 0LL;
                                                }
                                                v1209 = GetProcessHeap();
                                                HeapFree(v1209, 0, (LPVOID)v1324);
                                                v1178 = v1313;
                                                if ( (v1313 & 0x80000000) != 0 )
                                                {
                                                  v1322 = 0LL;
                                                  v1336 = v1060;
                                                  v1334 = v1049;
LABEL_1560:
                                                  v1327 = v1061;
LABEL_1561:
                                                  v1337 = v1178 | 0x10000000;
                                                  if ( v1178 < 0 )
                                                  {
                                                    goto LABEL_1510;
                                                  }
                                                  if ( !v1197 || (pcchLength = *((_QWORD *)v1197 + 1)) == 0 || !*v1197 )
                                                  {
                                                    v1337 = -805306355;
LABEL_1594:
                                                    v1156 = 0LL;
                                                    goto LABEL_1640;
                                                  }
                                                  kk = *v1197 - 8LL;
                                                  v1321 = DirectUI::HAlloc((DirectUI *)kk);
                                                  v1210 = (DirectUI *)v1321;
                                                  if ( !v1321 )
                                                  {
LABEL_1593:
                                                    v1337 = -805306367;
                                                    goto LABEL_1594;
                                                  }
                                                  v1211 = kk;
                                                  v1212 = 0;
                                                  v1213 = (unsigned __int8 *)pcchLength;
                                                  v1320 = 0;
                                                  v1318 = 0x7F1137FAB69605ELL;
                                                  Src = (void *)pcchLength;
                                                  Size = (SIZE_T)v1321;
                                                  v1214 = kk & 7;
                                                  if ( (kk & 7) != 0 )
                                                  {
                                                    v1345 = 0;
                                                    v1313 = 0;
                                                    LODWORD(ullAddend) = 0;
                                                    v1215 = 0;
                                                    v1216 = 0;
                                                    v1217 = 0;
                                                    do
                                                    {
                                                      v1218 = *v1213;
                                                      v1219 = 8 * v1215;
                                                      ++v1213;
                                                      if ( (unsigned int)v1215 >= 4 )
                                                      {
                                                        v1217 |= v1218 << (56 - v1219);
                                                      }
                                                      else
                                                      {
                                                        v1216 |= v1218 << (24 - v1219);
                                                      }
                                                      v1215 = ullAddend + 1;
                                                      LODWORD(ullAddend) = v1215;
                                                    }
                                                    while ( v1215 < (int)v1214 );
                                                    v660 = (_OWORD *)ullAugend;
                                                    v1220 = v1321;
                                                    v1345 = v1217;
                                                    v1211 = kk;
                                                    v1313 = v1216;
                                                    Src = v1213;
                                                    v1323[0] = 0;
                                                    v1221 = v1216 ^ 0x92F65A5;
                                                    v1222 = v1345 ^ 0x699A899C;
                                                    if ( (kk & 7) != 0 )
                                                    {
                                                      v1223 = v1323[0];
                                                      v1224 = v1216 ^ 0x92F65A5;
                                                      v1225 = v1345 ^ 0x699A899C;
                                                      do
                                                      {
                                                        v1338 = v1220 + 1;
                                                        if ( (unsigned int)v1223 >= 4 )
                                                        {
                                                          v1225 = __ROR4__(v1225, 24);
                                                          v1226 = v1225;
                                                        }
                                                        else
                                                        {
                                                          v1224 = __ROR4__(v1224, 24);
                                                          v1226 = v1224;
                                                        }
                                                        *v1220 = v1226;
                                                        ++v1223;
                                                        v1220 = v1338;
                                                      }
                                                      while ( v1223 < (int)v1214 );
                                                      v660 = (_OWORD *)ullAugend;
                                                      v1197 = (unsigned int *)v1322;
                                                      Size = (SIZE_T)v1338;
                                                      v1212 = v1320;
                                                    }
                                                    if ( (unsigned int)v1214 <= 4 )
                                                    {
                                                      v1227 = 0;
                                                      if ( (unsigned int)v1214 < 4 )
                                                      {
                                                        v1214 = (unsigned int)(8 * v1214);
                                                        v1221 = v1221 >> (32 - v1214) << (32 - v1214);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v1214 = (unsigned int)(8 * v1214);
                                                      v1227 = v1222 >> (64 - v1214) << (64 - v1214);
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v1227 = 0;
                                                    v1313 = 0;
                                                    v1221 = 0;
                                                  }
                                                  if ( v1211 >> 3 )
                                                  {
                                                    v1228 = HIDWORD(v1318);
                                                    v1229 = v1211 >> 3;
                                                    v1230 = WORD1(v1318);
                                                    v1231 = (unsigned __int8 *)Src;
                                                    v1232 = v1313;
                                                    v1233 = WORD2(v1318);
                                                    puResult[0] = 24670;
                                                    v1234 = (_BYTE *)Size;
                                                    LODWORD(ullAddend) = WORD2(v1318);
                                                    do
                                                    {
                                                      v1235 = *v1231;
                                                      v1236 = v1231[1];
                                                      v1237 = v1231[4];
                                                      v1231 += 8;
                                                      v1238 = *(v1231 - 5) | ((*(v1231 - 6) | (((v1235 << 8) | v1236) << 8)) << 8);
                                                      v1239 = v1221 ^ v1238;
                                                      v1240 = *(v1231 - 1) | ((*(v1231 - 2) | ((*(v1231 - 3) | (v1237 << 8)) << 8)) << 8);
                                                      v1241 = v1221 ^ v1238 ^ v1228 ^ v1227 ^ v1240 ^ 0xAB69605E;
                                                      v1242 = v1239 ^ (__ROR4__(v1241, 22)
                                                                     + v1233 * __ROR4__(v1241 + 1419157410, 27));
                                                      v1243 = v1241 ^ (v1230 * __ROR4__(v1242 + v1228, 9)
                                                                     - __ROR4__(v1242, 30));
                                                      v1244 = v1242 ^ (puResult[0] * (v1243 - v1233) - (v1243 >> 13));
                                                      v1245 = v1243 ^ (HIWORD(v1318) * __ROR4__(v1230 ^ v1244, 26)
                                                                     - __ROR4__(v1244, 30));
                                                      v1246 = v1244 ^ (v1228 - (v1245 ^ 0xAB69605E));
                                                      v1247 = v1245 ^ (v1230 * (v1246 ^ v1233)) ^ __ROR4__(v1246, 6);
                                                      v1248 = v1246 ^ (__ROR4__(v1247, 30)
                                                                     + puResult[0] * __ROR4__(v1247 + v1228, 15));
                                                      v1249 = v1247 ^ (HIWORD(v1318) * __ROR4__(v1248 + 1419157410, 14)
                                                                     - __ROR4__(v1248, 24));
                                                      v1250 = v1248 ^ __ROR4__(v1249, 10) ^ (ullAddend
                                                                                           * __ROR4__(
                                                                                               v1249 ^ 0xAB69605E,
                                                                                               12));
                                                      v1251 = v1250 ^ (HIWORD(v1318)
                                                                     * (puResult[0]
                                                                      + __ROR4__(
                                                                          ~(v1249 ^ (v1250 >> 10) ^ (WORD1(v1318) * (v1250 ^ HIWORD(v1318)))),
                                                                          5)));
                                                      v1252 = v1249 ^ (v1250 >> 10) ^ (WORD1(v1318)
                                                                                     * (v1250 ^ HIWORD(v1318))) ^ (v1251 - HIWORD(v1318)) ^ 0xAB69605E;
                                                      v1253 = v1251 ^ ((v1252 >> 2)
                                                                     + ullAddend * __ROR4__(v1252 ^ HIWORD(v1318), 30));
                                                      v1254 = v1252 ^ (__ROR4__(v1253, 25)
                                                                     + WORD1(v1318) * __ROR4__(v1253 - v1228, 6));
                                                      v1255 = v1253 ^ (puResult[0] * (ullAddend ^ v1254)
                                                                     + __ROR4__(v1254, 9));
                                                      v1256 = v1254 ^ (__ROR4__(v1255, 25)
                                                                     + HIWORD(v1318)
                                                                     * __ROR4__(WORD1(v1318) ^ v1255, 27));
                                                      v1233 = ullAddend;
                                                      v1257 = v1228 ^ v1255 ^ v1256 ^ 0xAB69605E;
                                                      v1258 = v1256 ^ (ullAddend * (__ROR4__(v1257, 3) - WORD1(v1318)));
                                                      v1259 = v1257 ^ (puResult[0] * __ROR4__(v1258 - v1228, 1)
                                                                     - __ROR4__(v1258, 6));
                                                      v1260 = v1258 ^ (__ROR4__(v1259, 18)
                                                                     + HIWORD(v1318) * __ROR4__(v1259 - 1419157410, 29));
                                                      v1214 = v1259 ^ ((_DWORD)ullAddend
                                                                     * __ROR4__(v1260 - 1419157410, 17)
                                                                     - __ROR4__(v1260, 14));
                                                      v1230 = WORD1(v1318);
                                                      v1261 = v1260 ^ ((unsigned int)v1214 >> 3) ^ (WORD1(v1318)
                                                                                                  * (v1214 ^ puResult[0]));
                                                      v1227 = v1345 ^ v1261;
                                                      v1345 = v1240;
                                                      v1221 = v1232 ^ v1214 ^ __ROR4__(v1261, 30) ^ (puResult[0] * __ROR4__(v1228 ^ v1261, 28));
                                                      v1232 = v1238;
                                                      v1234[3] = v1221;
                                                      v1234[7] = v1227;
                                                      v1234[2] = __ROR4__(v1221, 8);
                                                      v1234[6] = __ROR4__(v1227, 8);
                                                      v1234[1] = __ROR4__(v1221, 16);
                                                      v1234[5] = __ROR4__(v1227, 16);
                                                      *v1234 = __ROR4__(v1221, 24);
                                                      v1234[4] = __ROR4__(v1227, 24);
                                                      v1234 += 8;
                                                      --v1229;
                                                    }
                                                    while ( v1229 );
                                                    v1212 = v1320;
                                                    v8 = *(_DWORD *)v1314;
                                                    v1061 = (unsigned int *)v1327;
                                                    v660 = (_OWORD *)ullAugend;
                                                    v1060 = (unsigned int *)v1336;
                                                    v1049 = v1334;
                                                    v1197 = (unsigned int *)v1322;
                                                    v1210 = (DirectUI *)v1321;
                                                  }
                                                  v1262 = kk;
                                                  for ( m = 0LL; m < kk; ++m )
                                                  {
                                                    v1212 ^= *((_BYTE *)v1210 + m);
                                                  }
                                                  if ( v1212 != *(_QWORD *)(kk + pcchLength) )
                                                  {
                                                    DirectUI::HFree(v1210, (void *)v1214);
                                                    goto LABEL_1593;
                                                  }
                                                  v1322 = v1197;
                                                  v1345 = 0;
                                                  v1318 = (ULONGLONG)v1210;
                                                  if ( (unsigned int)kk < 4 )
                                                  {
LABEL_1596:
                                                    v1264 = STATUS_DATA_ERROR;
LABEL_1633:
                                                    LastError = v1264 | 0x10000000;
                                                    goto LABEL_1634;
                                                  }
                                                  v1264 = RtlULongLongAdd((ULONGLONG)v1210, 4uLL, &v1318);
                                                  if ( v1264 >= 0 )
                                                  {
                                                    v1264 = RtlUIntAdd(0, v1265, &v1345);
                                                    if ( v1264 >= 0 )
                                                    {
                                                      if ( v1262 - v1345 < (unsigned int)v1268 )
                                                      {
                                                        goto LABEL_1631;
                                                      }
                                                      LODWORD(ullAddend) = *(_DWORD *)v1318;
                                                      v1264 = RtlULongLongAdd(v1318, v1268, &v1318);
                                                      if ( v1264 < 0 )
                                                      {
                                                        goto LABEL_1632;
                                                      }
                                                      v1264 = RtlUIntAdd(v1345, v1269, &v1345);
                                                      if ( v1264 < 0 )
                                                      {
                                                        goto LABEL_1632;
                                                      }
                                                      if ( v1262 - v1345 < (unsigned int)ullAddend )
                                                      {
                                                        goto LABEL_1631;
                                                      }
                                                      v1264 = RtlUIntAdd(v1345, ullAddend, &v1345);
                                                      if ( v1264 >= 0 )
                                                      {
                                                        v1271 = v1262;
                                                        v1272 = (UINT *)v1318;
                                                        kk = v1270;
                                                        if ( (unsigned __int64)v1267 + v1271 >= v1270 + v1318
                                                          && (unsigned __int64)v1267 + v1271 - v1318 - v1270 < 8 )
                                                        {
                                                          v1323[0] = *v1267;
                                                          Src = 0LL;
                                                          Size = 0LL;
                                                          pcchLength = 0LL;
                                                          v1313 = 0;
                                                          if ( v1318 )
                                                          {
                                                            v1264 = RtlULongLongAdd(v1318, v1270, (ULONGLONG *)&Src);
                                                            v1337 = v1264;
                                                            v1321 = v1273;
                                                            v1322 = v1197;
                                                            v1330 = v1274;
                                                            if ( v1264 < 0 )
                                                            {
LABEL_1627:
                                                              v1282 = v1326;
LABEL_1628:
                                                              if ( v1264 < 0 || v1323[0] == v1282 )
                                                              {
                                                                goto LABEL_1633;
                                                              }
                                                              goto LABEL_1596;
                                                            }
                                                            v1275 = (UINT *)Src;
                                                            v1276 = 4LL;
                                                            while ( v1272 < v1275 )
                                                            {
                                                              v1264 = RtlULongLongAdd((ULONGLONG)v1272, v1276, &Size);
                                                              if ( v1264 < 0 )
                                                              {
                                                                goto LABEL_1627;
                                                              }
                                                              if ( Size > v1278 )
                                                              {
                                                                goto LABEL_1616;
                                                              }
                                                              v1279 = *v1272;
                                                              v1328 = 0;
                                                              v1264 = RtlUIntAdd(v1277, v1279, &v1328);
                                                              if ( v1264 < 0 )
                                                              {
                                                                goto LABEL_1633;
                                                              }
                                                              v1264 = RtlULongLongAdd(
                                                                        (ULONGLONG)v1272,
                                                                        v1328,
                                                                        &pcchLength);
                                                              v1337 = v1264;
                                                              if ( v1264 < 0 )
                                                              {
                                                                goto LABEL_1627;
                                                              }
                                                              v1272 = (UINT *)pcchLength;
                                                              if ( pcchLength > (unsigned __int64)v1275 )
                                                              {
                                                                goto LABEL_1616;
                                                              }
                                                              ++v1313;
                                                            }
                                                            if ( v1272 != v1275 )
                                                            {
LABEL_1616:
                                                              v1264 = STATUS_INVALID_PARAMETER;
                                                              goto LABEL_1633;
                                                            }
                                                            v1272 = (UINT *)v1318;
                                                            v1270 = kk;
                                                          }
                                                          else
                                                          {
                                                            v1264 = 0;
                                                            v1321 = v1267;
                                                            v1337 = 0;
                                                            v1322 = v1197;
                                                            v1330 = v1266;
                                                          }
                                                          v1280 = 0LL;
                                                          if ( (_DWORD)ullAddend )
                                                          {
                                                            v1281 = GetProcessHeap();
                                                            v1280 = HeapAlloc(v1281, 8u, kk);
                                                            if ( !v1280 )
                                                            {
                                                              v1264 = STATUS_NO_MEMORY;
                                                              goto LABEL_1633;
                                                            }
                                                            v1270 = kk;
                                                            v1264 = 0;
                                                            v1337 = 0;
                                                          }
                                                          if ( v1272 )
                                                          {
                                                            memcpy_0(v1280, v1272, v1270);
                                                            v1264 = v1337;
                                                          }
                                                          v1282 = v1313;
                                                          v1326 = v1313;
                                                          *(_QWORD *)&v1314[4] = v1280;
                                                          goto LABEL_1628;
                                                        }
LABEL_1631:
                                                        v1264 = STATUS_DATA_ERROR;
                                                      }
                                                    }
                                                  }
LABEL_1632:
                                                  v1321 = v1267;
                                                  v1330 = v1266;
                                                  v1322 = v1197;
                                                  goto LABEL_1633;
                                                }
LABEL_1557:
                                                v1197 = (unsigned int *)v1322;
                                                goto LABEL_1561;
                                              }
                                              *(_QWORD *)(v1324 + 40) = v1204;
                                              memcpy_0(v1204, (const void *)v1318, (size_t)Src);
                                              v1196 = (_QWORD *)v1324;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1196 + 8) = 0;
                                              v1196[5] = 0LL;
                                            }
                                            v1322 = v1196;
                                            v1178 = 0;
                                            v1327 = v1061;
                                            goto LABEL_1557;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v1175 = LastError < 0;
                                          if ( LastError > 0 )
                                          {
                                            LastError = (unsigned __int16)LastError | 0x80070000;
                                            v1175 = LastError < 0;
                                          }
                                          if ( !v1175 )
                                          {
                                            v1337 = -2147467259;
                                            goto LABEL_1510;
                                          }
                                        }
                                        if ( LastError == -805306333 )
                                        {
                                          v1337 = -2147024774;
                                          goto LABEL_1510;
                                        }
                                        if ( LastError < 0 )
                                        {
LABEL_1634:
                                          v1337 = LastError;
                                          goto LABEL_1510;
                                        }
                                        v1177 = ullAddend;
                                        goto LABEL_1513;
                                      }
                                    }
                                    else
                                    {
LABEL_1471:
                                      v1160 = STATUS_INVALID_PARAMETER;
                                    }
LABEL_1472:
                                    v1062 = v1160;
                                    LODWORD(ullAddend) = 0;
                                    goto LABEL_1468;
                                  }
                                }
                                uAddend[0] = v1139;
                                v1152 = GetProcessHeap();
                                HeapFree(v1152, 0, Src);
                              }
                            }
                          }
                        }
                      }
                      v1139 = uAddend[0];
                      goto LABEL_1463;
                    }
                  }
                }
              }
LABEL_1331:
              v656 = v1006;
              goto LABEL_1332;
            }
            *v727 = v1343[0];
            pullResult = (ULONGLONG)v727;
            v1313 = RtlULongLongAdd((ULONGLONG)v727, 4uLL, &pullResult);
            if ( (v1313 & 0x80000000) != 0
              || (v729 = pullResult,
                  *(_DWORD *)pullResult = v1343[1],
                  v1313 = RtlULongLongAdd(v729, v728, &pullResult),
                  (v1313 & 0x80000000) != 0) )
            {
              uAddend[0] = v721;
              v1341 = v14;
              v730 = GetProcessHeap();
              HeapFree(v730, 0, v727);
              v727 = v1321;
              v722 = v1313;
              LODWORD(v723) = (_DWORD)v1321;
              goto LABEL_967;
            }
            *(_QWORD *)((char *)v727 + v1352 - 8) = kk;
            memcpy_0((void *)pullResult, *(const void **)&v1343[2], v1343[1]);
            LODWORD(v723) = v1352;
            v722 = v1313;
            v1326 = v1352;
            v1321 = v727;
          }
          v1341 = v14;
LABEL_967:
          v1313 = 0;
          v731 = 0LL;
          v1330 = 0LL;
          *(_DWORD *)&v1314[8] = 0;
          v8 = v722 | 0x10000000;
          v1327 = 0LL;
          *(_QWORD *)v1314 = v722 | 0x10000000u;
          v1322 = 0LL;
          v1336 = 0LL;
          if ( v722 < 0 )
          {
            goto LABEL_1084;
          }
          if ( !v727 )
          {
            v8 = -805306355;
            goto LABEL_1111;
          }
          if ( !(_DWORD)v723
            || (v732 = (unsigned int)v723,
                kk = (unsigned int)v723,
                pcchLength = (unsigned int)v723 + 8LL,
                dwBytes = (SIZE_T)DirectUI::HAlloc((DirectUI *)pcchLength),
                (v733 = dwBytes) == 0) )
          {
            v8 = -805306367;
            *(_DWORD *)v1314 = -805306367;
LABEL_1085:
            v844 = GetProcessHeap();
            HeapFree(v844, 0, v727);
LABEL_1086:
            v845 = v1330;
            if ( v1330 )
            {
              v1338 = (LPVOID)*((_QWORD *)v1330 + 1);
              if ( v1338 )
              {
                v846 = GetProcessHeap();
                HeapFree(v846, 0, v1338);
                v845[1] = 0LL;
              }
              v1338 = (LPVOID)v845[3];
              if ( v1338 )
              {
                v847 = GetProcessHeap();
                HeapFree(v847, 0, v1338);
                v845[3] = 0LL;
              }
              v1338 = (LPVOID)v845[5];
              if ( v1338 )
              {
                v848 = GetProcessHeap();
                HeapFree(v848, 0, v1338);
                v845[5] = 0LL;
              }
              v849 = GetProcessHeap();
              HeapFree(v849, 0, v845);
            }
            v850 = *(void **)&v1314[4];
            if ( *(_QWORD *)&v1314[4] )
            {
              v851 = GetProcessHeap();
              HeapFree(v851, 0, v850);
            }
            if ( v731 )
            {
              v852 = GetProcessHeap();
              HeapFree(v852, 0, v731);
            }
            v853 = v1322;
            if ( v1322 )
            {
              v854 = (void *)*((_QWORD *)v1322 + 1);
              if ( v854 )
              {
                v855 = GetProcessHeap();
                HeapFree(v855, 0, v854);
                v853[1] = 0LL;
              }
              v856 = (void *)v853[3];
              if ( v856 )
              {
                v857 = GetProcessHeap();
                HeapFree(v857, 0, v856);
                v853[3] = 0LL;
              }
              v858 = (void *)v853[5];
              if ( v858 )
              {
                v859 = GetProcessHeap();
                HeapFree(v859, 0, v858);
                v853[5] = 0LL;
              }
              v860 = GetProcessHeap();
              HeapFree(v860, 0, v853);
            }
            v861 = v1336;
            if ( v1336 )
            {
              v862 = GetProcessHeap();
              HeapFree(v862, 0, v861);
            }
            if ( v8 < 0 )
            {
              goto LABEL_1112;
            }
            if ( !v1313 )
            {
LABEL_1110:
              v8 = -1073425151;
              goto LABEL_1111;
            }
            if ( !v1318 )
            {
              goto LABEL_1271;
            }
            Size = v1318;
            *(_DWORD *)v1314 = RtlULongLongAdd(v1318, 4uLL, &Size);
            v8 = *(_DWORD *)v1314;
            v1318 = (ULONGLONG)v966;
            if ( *(int *)v1314 < 0 )
            {
              goto LABEL_848;
            }
            v968 = (int *)Size;
            if ( !*v966 )
            {
              v968 = 0LL;
            }
            if ( *v966 != v964 )
            {
              goto LABEL_1269;
            }
            v8 = *v968;
            *(_DWORD *)v1314 = v8;
            if ( v8 == -805306333 )
            {
              v969 = -2147024774;
              puResult[0] = -2147024774;
            }
            else
            {
              puResult[0] = v8;
              v969 = v8;
              if ( v8 != -2147024774 && v8 < 0 )
              {
                goto LABEL_1112;
              }
            }
            v1318 = (ULONGLONG)v966;
            if ( v967 != 6 )
            {
              goto LABEL_1110;
            }
            pullResult = (ULONGLONG)v965;
            for ( n = 0; !n; n = v973 + 1 )
            {
              v971 = *v965;
              *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v965, 4uLL, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_1253;
              }
              *(_DWORD *)v1314 = RtlULongLongAdd(pullResult, v971, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_1253;
              }
              v965 = (unsigned int *)pullResult;
            }
            *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v965, 4uLL, &pullResult);
            v8 = *(_DWORD *)v1314;
            if ( *(int *)v1314 < 0 )
            {
LABEL_1253:
              if ( v8 < 0 )
              {
                goto LABEL_848;
              }
              v975 = 0LL;
              v974 = 0;
            }
            else
            {
              v975 = (void **)pullResult;
              if ( !v974 )
              {
                v975 = 0LL;
              }
            }
            if ( v974 != 8 )
            {
              goto LABEL_1269;
            }
            puResult[0] = v969;
            v1318 = v972;
            if ( !v972 )
            {
              goto LABEL_1271;
            }
            v976 = *v975;
            v977 = (unsigned int *)v972;
            pullResult = v972;
            v978 = 0;
            v1338 = v976;
            while ( v978 < 2 )
            {
              v979 = *v977;
              *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v977, 4uLL, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_1266;
              }
              *(_DWORD *)v1314 = RtlULongLongAdd(pullResult, v979, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_1266;
              }
              v977 = (unsigned int *)pullResult;
              v978 = v981 + 1;
            }
            *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v977, 4uLL, &pullResult);
            v8 = *(_DWORD *)v1314;
            if ( *(int *)v1314 < 0 )
            {
LABEL_1266:
              if ( v8 < 0 )
              {
                goto LABEL_848;
              }
              v983 = 0LL;
              v982 = 0;
            }
            else
            {
              v983 = (UINT *)pullResult;
              if ( !v982 )
              {
                v983 = 0LL;
              }
            }
            if ( v982 != 4 )
            {
LABEL_1269:
              v8 = -1073741789;
LABEL_1272:
              *(_DWORD *)v1314 = v8;
              goto LABEL_848;
            }
            puResult[0] = v969;
            v1318 = v980;
            if ( !v980 )
            {
LABEL_1271:
              v8 = -1073741811;
              goto LABEL_1272;
            }
            v984 = *v983;
            v985 = (unsigned int *)v980;
            pullResult = v980;
            v1323[0] = v984;
            while ( 1 )
            {
              v986 = *v985;
              v987 = RtlULongLongAdd((ULONGLONG)v985, 4uLL, &pullResult);
              *(_DWORD *)v1314 = v987;
              v8 = v987;
              if ( v989 >= 3 )
              {
                break;
              }
              if ( v987 < 0 )
              {
                goto LABEL_848;
              }
              *(_DWORD *)v1314 = RtlULongLongAdd(pullResult, (unsigned int)v986, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_848;
              }
              v985 = (unsigned int *)pullResult;
            }
            if ( v987 < 0 )
            {
              goto LABEL_848;
            }
            if ( (_DWORD)v986 )
            {
              Size = pullResult;
            }
            else
            {
              Size = 0LL;
            }
            v990 = (unsigned int *)v988;
            v991 = 0;
            pullResult = v988;
            while ( v991 < 4 )
            {
              v992 = *v990;
              *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v990, 4uLL, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_1291;
              }
              *(_DWORD *)v1314 = RtlULongLongAdd(pullResult, v992, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 < 0 )
              {
                goto LABEL_1291;
              }
              v990 = (unsigned int *)pullResult;
              v991 = v994 + 1;
            }
            *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v990, 4uLL, &pullResult);
            v8 = *(_DWORD *)v1314;
            if ( *(int *)v1314 < 0 )
            {
LABEL_1291:
              if ( v8 < 0 )
              {
                goto LABEL_1295;
              }
              v996 = 0LL;
              v995 = 0;
            }
            else
            {
              v996 = (unsigned int *)pullResult;
              if ( !v995 )
              {
                v996 = 0LL;
              }
            }
            if ( v995 == 4 )
            {
              v1318 = v993;
              if ( !v993 )
              {
                v8 = -1073741811;
                goto LABEL_1111;
              }
              v997 = v993;
              v998 = *v996;
              v999 = 0;
              pullResult = v993;
              while ( v999 < 5 )
              {
                v8 = RtlULongLongAdd(v997, 4uLL, &pullResult);
                if ( v8 < 0 )
                {
                  goto LABEL_1307;
                }
                v8 = RtlULongLongAdd(pullResult, v1000, &pullResult);
                if ( v8 < 0 )
                {
                  goto LABEL_1307;
                }
                v997 = pullResult;
                v999 = v1001 + 1;
              }
              *(_DWORD *)v1314 = RtlULongLongAdd(v997, 4uLL, &pullResult);
              v8 = *(_DWORD *)v1314;
              if ( *(int *)v1314 >= 0 )
              {
                v1003 = (int *)pullResult;
                if ( !v1002 )
                {
                  v1003 = 0LL;
                }
                goto LABEL_1309;
              }
LABEL_1307:
              *(_DWORD *)v1314 = v8;
              if ( v8 < 0 )
              {
                goto LABEL_1112;
              }
              v1003 = 0LL;
              v1002 = 0;
LABEL_1309:
              if ( v1002 != 4 )
              {
                v8 = -1073741789;
                goto LABEL_1111;
              }
              if ( Src == v1338 )
              {
                v14 = *v1003;
                v1353 = v1323[0];
                HIDWORD(ullAddend) = v998;
                if ( !(_DWORD)v1332 )
                {
                  v345 = v1334;
                  *(_DWORD *)v1314 = v8;
                  goto LABEL_850;
                }
                if ( (unsigned int)v1332 >= v998 && (unsigned int)v1332 >= (unsigned int)v986 )
                {
                  memcpy_0(v1329, (const void *)Size, v986);
                  v345 = v1334;
                  goto LABEL_850;
                }
                v8 = -2147024774;
                goto LABEL_1111;
              }
              goto LABEL_1110;
            }
            v8 = -1073741789;
            *(_DWORD *)v1314 = -1073741789;
LABEL_1295:
            v345 = v1334;
            v1353 = 0;
            HIDWORD(ullAddend) = 0;
            goto LABEL_852;
          }
          v734 = 0;
          v1324 = 0LL;
          v735 = 0LL;
          v1320 = 0;
          if ( v1326 )
          {
            do
            {
              v734 ^= *((_BYTE *)v727 + v735++);
            }
            while ( v735 < v732 );
            v1320 = v734;
          }
          v736 = (unsigned __int8 *)v727;
          ullAugend = 0xC81ECB17B1B54A58uLL;
          pullResult = dwBytes;
          v737 = kk & 7;
          if ( (kk & 7) != 0 )
          {
            v738 = 0;
            v739 = 0;
            v1315 = 0;
            v1326 = 0;
            do
            {
              v740 = *v736++;
              LODWORD(ullAddend) = 8 * v739;
              if ( v739 >= 4 )
              {
                v741 = v1326;
                v738 |= v740 << (56 - ullAddend);
              }
              else
              {
                v741 = (v740 << (24 - ullAddend)) | v1326;
                v1326 = v741;
              }
              ++v739;
            }
            while ( (int)v739 < v737 );
            v1315 = v738;
            LODWORD(ullAddend) = 0;
            v742 = v741 ^ 0xB17A307A;
            v743 = v738 ^ 0x42F6B18D;
            v744 = v741 ^ 0xB17A307A;
            v745 = v738 ^ 0x42F6B18D;
            if ( (kk & 7) != 0 )
            {
              v746 = (_BYTE *)dwBytes;
              do
              {
                pullResult = (ULONGLONG)(v746 + 1);
                if ( (unsigned int)ullAddend >= 4 )
                {
                  v745 = __ROR4__(v745, 24);
                  v747 = v745;
                }
                else
                {
                  v744 = __ROR4__(v744, 24);
                  v747 = v744;
                }
                *v746 = v747;
                LODWORD(ullAddend) = ullAddend + 1;
                v746 = (_BYTE *)pullResult;
              }
              while ( (int)ullAddend < v737 );
            }
            if ( (unsigned int)v737 <= 4 )
            {
              v748 = 0;
              if ( (unsigned int)v737 < 4 )
              {
                v742 = v742 >> (32 - 8 * v737) << (32 - 8 * v737);
              }
            }
            else
            {
              v748 = v743 >> (64 - 8 * v737) << (64 - 8 * v737);
            }
          }
          else
          {
            v742 = 0;
            v748 = -1;
            v1326 = 0;
            v1315 = 0;
          }
          if ( kk >> 3 )
          {
            v749 = (_BYTE *)pullResult;
            v750 = kk >> 3;
            v751 = v1315;
            *(_DWORD *)v1314 = 19032;
            LODWORD(ullAddend) = WORD1(ullAugend);
            v1323[0] = HIWORD(ullAugend);
            v752 = v1326;
            do
            {
              v753 = v736[1];
              v754 = *v736;
              v755 = v736[4];
              v736 += 8;
              v756 = *(v736 - 5) | ((*(v736 - 6) | ((v753 | (v754 << 8)) << 8)) << 8);
              v757 = *(v736 - 1) | ((*(v736 - 2) | ((*(v736 - 3) | (v755 << 8)) << 8)) << 8);
              v758 = v748 ^ v757;
              v759 = (v748 ^ v757) - 19032;
              v760 = __ROR4__(v742 ^ v756 ^ v759, 15);
              v761 = v742 ^ v756 ^ HIDWORD(ullAugend) ^ v759;
              v762 = v758 ^ (__ROR4__(v761, 7) + WORD1(ullAugend) * v760);
              v763 = v761 ^ (WORD2(ullAugend) * __ROR4__(v762 - 1313519016, 9) - __ROR4__(v762, 10));
              v764 = v762 ^ (__ROR4__(v763, 27) + HIWORD(ullAugend) * __ROR4__(v763 ^ WORD2(ullAugend), 28));
              v765 = HIDWORD(ullAugend);
              v766 = v763 ^ (HIDWORD(ullAugend) - (v764 ^ 0xB1B54A58));
              v767 = v764 ^ (WORD1(ullAugend) * (v766 - 19032) - (v766 >> 6));
              v768 = v766 ^ (19032 * (WORD2(ullAugend) ^ __ROR4__(v767, 15)));
              v769 = v767 ^ (WORD2(ullAugend) * (v1323[0] + __ROR4__(~v768, 3)));
              v770 = v768 ^ (v769 - 19032 - HIDWORD(ullAugend));
              v771 = v769 ^ (ullAddend * (v770 ^ HIWORD(ullAugend))) ^ __ROR4__(v770, 10);
              v772 = v770 ^ __ROR4__(v771, 3) ^ (WORD2(ullAugend) * __ROR4__(v771 ^ 0x4A58, 26));
              v773 = v771 ^ (19032 * (__ROR4__(v772, 15) - HIWORD(ullAugend)));
              v774 = v772 ^ ((v773 ^ (v773 >> 14)) >> 1) ^ (19032 * (v773 ^ HIWORD(ullAugend))) ^ (19032
                                                                                                 * __ROR4__(
                                                                                                     v773 - WORD2(ullAugend),
                                                                                                     29));
              v775 = v773 ^ (WORD1(ullAugend) * (v774 - WORD2(ullAugend)) - (v774 >> 13));
              v776 = v774 ^ __ROR4__(v775, 11) ^ (WORD2(ullAugend) * __ROR4__(-1313519016 - v775, 9));
              v777 = v775 ^ (v776 - HIWORD(ullAugend) + 1313519016);
              v778 = v776 ^ (19032 * (ullAddend ^ v777) - __ROR4__(v777, 7));
              v779 = v777 ^ (WORD1(ullAugend) * __ROR4__(v778 ^ HIWORD(ullAugend), 28) - __ROR4__(v778, 16));
              v780 = v778 ^ (__ROR4__(v779, 4) + WORD2(ullAugend) * __ROR4__(-1313519016 - v779, 10));
              v781 = v779 ^ __ROR4__(v780, 9) ^ (HIWORD(ullAugend) * __ROR4__(v780 + 1313519016, 4));
              v782 = v780 ^ (19032 * __ROR4__(HIDWORD(ullAugend) ^ v781, 24) - __ROR4__(v781, 30));
              v783 = v781 ^ (WORD1(ullAugend) * __ROR4__(HIDWORD(ullAugend) - v782, 11) - __ROR4__(v782, 12));
              v784 = v782 ^ (v783 >> 8) ^ (WORD2(ullAugend) * (WORD1(ullAugend) ^ v783));
              v742 = v752 ^ v784;
              v749[3] = v752 ^ v784;
              v748 = v751 ^ v765 ^ v784 ^ v783 ^ 0xB1B54A58;
              LOBYTE(v768) = __ROR4__(v752 ^ v784, 8);
              v752 = v756;
              v749[7] = v748;
              v751 = v757;
              v749[2] = v768;
              v749[6] = __ROR4__(v748, 8);
              v749[1] = __ROR4__(v742, 16);
              v749[5] = __ROR4__(v748, 16);
              *v749 = __ROR4__(v742, 24);
              v749[4] = __ROR4__(v748, 24);
              v749 += 8;
              --v750;
            }
            while ( v750 );
            v734 = v1320;
            v14 = v1341;
            v348 = (_OWORD *)Size;
            v731 = (unsigned int *)v1327;
            v727 = v1321;
            v733 = dwBytes;
          }
          *(_QWORD *)(v733 + kk) = v734;
          v785 = GetProcessHeap();
          pullResult = (ULONGLONG)HeapAlloc(v785, 8u, 0x30uLL);
          v786 = pullResult;
          if ( pullResult )
          {
            *(_DWORD *)pullResult = pcchLength;
            v796 = GetProcessHeap();
            v797 = HeapAlloc(v796, 8u, (unsigned int)pcchLength);
            if ( v797 )
            {
              *(_QWORD *)(v786 + 8) = v797;
              memcpy_0(v797, (const void *)dwBytes, (unsigned int)pcchLength);
              *(_DWORD *)(v786 + 16) = 160;
              v798 = GetProcessHeap();
              v799 = HeapAlloc(v798, 8u, 0xA0uLL);
              if ( v799 )
              {
                *(_QWORD *)(v786 + 24) = v799;
                *v799 = xmmword_1807241B0;
                v799[1] = xmmword_1807241C0;
                v799[2] = xmmword_1807241D0;
                v799[3] = xmmword_1807241E0;
                v799[4] = xmmword_1807241F0;
                v799[5] = xmmword_180724200;
                v799[6] = xmmword_180724210;
                v799[7] = xmmword_180724220;
                v799[8] = xmmword_180724230;
                v799[9] = xmmword_180724240;
                *(_DWORD *)(v786 + 32) = 8;
                v800 = GetProcessHeap();
                v801 = HeapAlloc(v800, 8u, 8uLL);
                if ( v801 )
                {
                  *(_QWORD *)(v786 + 40) = v801;
                  *v801 = qword_180724250;
                  v788 = (void *)v786;
                  v787 = 0;
                  v1324 = 0LL;
LABEL_999:
                  v1321 = v727;
                  v1330 = v788;
                  v789 = GetProcessHeap();
                  HeapFree(v789, 0, (LPVOID)dwBytes);
                  v790 = v1324;
                  if ( v1324 )
                  {
                    v1338 = *(LPVOID *)(v1324 + 8);
                    if ( v1338 )
                    {
                      v791 = GetProcessHeap();
                      HeapFree(v791, 0, v1338);
                      v790 = v1324;
                      *(_QWORD *)(v1324 + 8) = 0LL;
                    }
                    v1338 = *(LPVOID *)(v790 + 24);
                    if ( v1338 )
                    {
                      v792 = GetProcessHeap();
                      HeapFree(v792, 0, v1338);
                      v790 = v1324;
                      *(_QWORD *)(v1324 + 24) = 0LL;
                    }
                    v1338 = *(LPVOID *)(v790 + 40);
                    if ( v1338 )
                    {
                      v793 = GetProcessHeap();
                      HeapFree(v793, 0, v1338);
                      *(_QWORD *)(v1324 + 40) = 0LL;
                    }
                    v794 = GetProcessHeap();
                    HeapFree(v794, 0, (LPVOID)v1324);
                    v795 = (UINT *)v1330;
                  }
                  else
                  {
                    v795 = (UINT *)v1330;
                  }
                  v8 = v787 | 0x10000000;
                  *(_DWORD *)v1314 = v8;
                  if ( v8 < 0 )
                  {
                    goto LABEL_1084;
                  }
                  v807 = *v795;
                  LODWORD(ullAddend) = 0;
                  v1315 = 4;
                  v809 = RtlUIntAdd(4u, v807, &v1315);
                  if ( v809 >= 0 )
                  {
                    v809 = RtlUIntAdd(v1315, v808, &v1315);
                    if ( v809 >= 0 )
                    {
                      v809 = RtlUIntAdd(v1315, *(_DWORD *)(v810 + 16), &v1315);
                      if ( v809 >= 0 )
                      {
                        v809 = RtlUIntAdd(v1315, v811, &v1315);
                        if ( v809 >= 0 )
                        {
                          v809 = RtlUIntAdd(v1315, *(_DWORD *)(v812 + 32), &v1315);
                          if ( v809 >= 0 )
                          {
                            v813 = v1315;
                            v814 = GetProcessHeap();
                            v815 = HeapAlloc(v814, 8u, v813);
                            kk = (ULONGLONG)v815;
                            if ( !v815 )
                            {
LABEL_1026:
                              v8 = -805306345;
LABEL_1082:
                              *(_DWORD *)v1314 = v8;
LABEL_1083:
                              v727 = v1321;
                              goto LABEL_1084;
                            }
                            v816 = (const void **)v1330;
                            v1324 = (ULONGLONG)v815;
                            *v815 = *(_DWORD *)v1330;
                            v809 = RtlULongLongAdd((ULONGLONG)v815, 4uLL, &v1324);
                            if ( v809 < 0 )
                            {
                              goto LABEL_1034;
                            }
                            memcpy_0((void *)v1324, v816[1], *(unsigned int *)v816);
                            v809 = RtlULongLongAdd(v1324, *(unsigned int *)v816, &v1324);
                            if ( v809 < 0 )
                            {
                              goto LABEL_1034;
                            }
                            v817 = v1324;
                            *(_DWORD *)v1324 = *((_DWORD *)v816 + 4);
                            v809 = RtlULongLongAdd(v817, 4uLL, &v1324);
                            if ( v809 < 0
                              || (memcpy_0((void *)v1324, v816[3], *((unsigned int *)v816 + 4)),
                                  v809 = RtlULongLongAdd(v1324, *((unsigned int *)v816 + 4), &v1324),
                                  v809 < 0)
                              || (v818 = v1324,
                                  *(_DWORD *)v1324 = *((_DWORD *)v816 + 8),
                                  v809 = RtlULongLongAdd(v818, 4uLL, &v1324),
                                  v809 < 0) )
                            {
LABEL_1034:
                              v727 = v1321;
                            }
                            else
                            {
                              memcpy_0((void *)v1324, v816[5], *((unsigned int *)v816 + 8));
                              v819 = RtlULongLongAdd(v1324, *((unsigned int *)v816 + 8), &v1324);
                              v727 = v1321;
                              v809 = v819;
                              if ( v819 >= 0 )
                              {
                                *(_QWORD *)&v1314[4] = kk;
                                LODWORD(ullAddend) = v1315;
                                goto LABEL_1036;
                              }
                            }
                            v820 = GetProcessHeap();
                            HeapFree(v820, 0, (LPVOID)kk);
                          }
                        }
                      }
                    }
                  }
LABEL_1036:
                  v8 = v809 | 0x10000000;
                  *(_DWORD *)v1314 = v8;
                  if ( v8 >= 0 )
                  {
                    v1355 = 8;
                    v821 = RtlUIntAdd(8u, uAddend[0], &v1355);
                    v8 = v821 | 0x10000000;
                    *(_DWORD *)v1314 = v821 | 0x10000000;
                    if ( v821 >= 0 )
                    {
                      v822 = ((unsigned __int64)v1355 + 7) >> 3;
                      if ( 8 * (int)v822 < v1355 )
                      {
                        v8 = -1073741675;
LABEL_1231:
                        *(_DWORD *)v1314 = v8;
                        goto LABEL_1084;
                      }
                      v1358 = 8 * v822;
                      *(_DWORD *)v1314 = RtlUIntAdd(8 * v822, 8u, &v1358);
                      v8 = *(_DWORD *)v1314;
                      if ( *(int *)v1314 < 0 )
                      {
                        goto LABEL_1084;
                      }
                      v825 = *(UINT **)&v1343[2];
                      v1341 = v14;
                      *(_QWORD *)&v1314[4] = v824;
                      v1321 = v727;
                      v1330 = v823;
                      if ( *(_QWORD *)&v1343[2] )
                      {
                        v1330 = v823;
                        v1321 = v727;
                        *(_QWORD *)&v1314[4] = v824;
                        v1341 = v14;
                        if ( v1343[0] <= 1 )
                        {
                          v8 = -1073741811;
                          *(_DWORD *)v1314 = -1073741811;
                          goto LABEL_1044;
                        }
                        v829 = 0;
                        pullResult = *(_QWORD *)&v1343[2];
                        v830 = 4LL;
                        while ( 1 )
                        {
                          v1326 = v829;
                          if ( v829 )
                          {
                            break;
                          }
                          *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v825, v830, &pullResult);
                          v8 = *(_DWORD *)v1314;
                          if ( *(int *)v1314 < 0 )
                          {
                            goto LABEL_1044;
                          }
                          *(_DWORD *)v1314 = RtlULongLongAdd(pullResult, v831, &pullResult);
                          v8 = *(_DWORD *)v1314;
                          if ( *(int *)v1314 < 0 )
                          {
                            goto LABEL_1044;
                          }
                          v825 = (UINT *)pullResult;
                          v829 = v1326 + 1;
                        }
                        v1323[0] = *v825;
                        *(_DWORD *)v1314 = RtlULongLongAdd((ULONGLONG)v825, 4uLL, &pullResult);
                        v8 = *(_DWORD *)v1314;
                        if ( *(int *)v1314 < 0 )
                        {
LABEL_1044:
                          v826 = 0;
                          v1326 = 0;
                          if ( v8 < 0 )
                          {
                            goto LABEL_1084;
                          }
                          goto LABEL_1045;
                        }
                        v832 = *(_QWORD *)&v1343[2];
                        if ( *(_QWORD *)&v1343[2] && v1343[0] > 2 )
                        {
                          pullResult = *(_QWORD *)&v1343[2];
                          for ( ii = 0; ii < 2; ii = v835 + 1 )
                          {
                            *(_DWORD *)v1314 = RtlULongLongAdd(v832, 4uLL, &pullResult);
                            v8 = *(_DWORD *)v1314;
                            if ( *(int *)v1314 < 0 )
                            {
                              goto LABEL_1044;
                            }
                            *(_DWORD *)v1314 = RtlULongLongAdd(pullResult, v834, &pullResult);
                            v8 = *(_DWORD *)v1314;
                            if ( *(int *)v1314 < 0 )
                            {
                              goto LABEL_1044;
                            }
                            v832 = pullResult;
                          }
                          *(_DWORD *)v1314 = RtlULongLongAdd(v832, 4uLL, &pullResult);
                          v8 = *(_DWORD *)v1314;
                          if ( *(int *)v1314 >= 0 )
                          {
                            v1315 = v836;
                            *(_DWORD *)v1314 = RtlUIntAdd(v836, v1358, &v1315);
                            v8 = *(_DWORD *)v1314;
                            if ( *(int *)v1314 < 0 )
                            {
                              goto LABEL_1069;
                            }
                            *(_DWORD *)v1314 = RtlUIntAdd(v1315, v837, &v1315);
                            v8 = *(_DWORD *)v1314;
                            if ( *(int *)v1314 < 0
                              || (*(_DWORD *)v1314 = RtlUIntAdd(v1315, v1323[0], &v1315),
                                  v8 = *(_DWORD *)v1314,
                                  *(int *)v1314 < 0)
                              || (*(_DWORD *)v1314 = RtlUIntAdd(v1315, v838, &v1315),
                                  v8 = *(_DWORD *)v1314,
                                  *(int *)v1314 < 0)
                              || (*(_DWORD *)v1314 = RtlUIntAdd(v1315, v839, &v1315),
                                  v8 = *(_DWORD *)v1314,
                                  *(int *)v1314 < 0) )
                            {
LABEL_1069:
                              v826 = 0;
                              v1326 = 0;
                              if ( v8 < 0 )
                              {
                                goto LABEL_1084;
                              }
                            }
                            else
                            {
                              v826 = v1315;
                              v1326 = v1315;
                            }
                            if ( v826 > 0x400000 )
                            {
                              v8 = -2147418113;
                              goto LABEL_1231;
                            }
LABEL_1045:
                            v827 = v826;
                            v828 = GetProcessHeap();
                            v731 = (unsigned int *)HeapAlloc(v828, 8u, v827);
                            if ( !v731 )
                            {
                              v8 = -805306345;
                              v731 = 0LL;
                              goto LABEL_1082;
                            }
                            v1364 = 0LL;
                            v1373 = 0LL;
                            v1374 = 0LL;
                            if ( !*(_QWORD *)&v1314[4] )
                            {
                              v8 = -2147024809;
                              goto LABEL_1082;
                            }
                            LODWORD(v1374) = ullAddend;
                            *(_QWORD *)((char *)&v1374 + 4) = v1326;
                            *(_QWORD *)&v1373 = *(_QWORD *)&v1314[4];
                            *((_QWORD *)&v1373 + 1) = v731;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1364)
                              && (v841 = GetProcAddress(v1364, "NtQuerySystemInformation")) != 0LL )
                            {
                              v842 = v841(134LL, &v1373);
                              v8 = v842 | 0x10000000;
                              *(_DWORD *)v1314 = v842 | 0x10000000;
                              if ( v842 >= 0 )
                              {
                                v843 = DWORD1(v1374);
LABEL_1115:
                                uAddend[0] = 0;
                                v1324 = (ULONGLONG)v731;
                                if ( v843 < 4 )
                                {
LABEL_1116:
                                  v8 = -805306306;
                                  goto LABEL_1082;
                                }
                                v864 = RtlULongLongAdd((ULONGLONG)v731, 4uLL, &v1324);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                v864 = RtlUIntAdd(0, v863, uAddend);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1157;
                                }
                                v867 = *v731;
                                v1323[0] = v867;
                                if ( v866 - uAddend[0] < (unsigned int)v867 )
                                {
                                  goto LABEL_1116;
                                }
                                pcchLength = v1324;
                                kk = v867;
                                v864 = RtlULongLongAdd(v1324, (unsigned int)v867, &v1324);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                v864 = RtlUIntAdd(uAddend[0], v868, uAddend);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                if ( v869 - uAddend[0] < 4 )
                                {
                                  goto LABEL_1116;
                                }
                                v1326 = *(_DWORD *)v1324;
                                v864 = RtlULongLongAdd(v1324, 4uLL, &v1324);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                v864 = RtlUIntAdd(uAddend[0], v870, uAddend);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                if ( v871 - uAddend[0] < (unsigned int)v872 )
                                {
                                  goto LABEL_1116;
                                }
                                v1327 = (void *)v1324;
                                dwBytes = v872;
                                v864 = RtlULongLongAdd(v1324, (unsigned int)v872, &v1324);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                v864 = RtlUIntAdd(uAddend[0], v873, uAddend);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                if ( v874 - uAddend[0] < 4 )
                                {
                                  goto LABEL_1116;
                                }
                                LODWORD(ullAddend) = *(_DWORD *)v1324;
                                v864 = RtlULongLongAdd(v1324, 4uLL, &v1324);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                v864 = RtlUIntAdd(uAddend[0], v875, uAddend);
                                if ( v864 < 0 )
                                {
                                  goto LABEL_1156;
                                }
                                if ( v876 - uAddend[0] < v877 )
                                {
                                  goto LABEL_1116;
                                }
                                v864 = RtlUIntAdd(uAddend[0], v877, uAddend);
                                if ( v864 < 0 )
                                {
LABEL_1156:
                                  v865 = (size_t *)v1322;
                                  goto LABEL_1157;
                                }
                                if ( v878 != uAddend[0] || (unsigned int)v867 + v879 + v1326 + 12LL != v878 )
                                {
                                  goto LABEL_1116;
                                }
                                v880 = GetProcessHeap();
                                v881 = HeapAlloc(v880, 8u, 0x30uLL);
                                pullResult = (ULONGLONG)v881;
                                v882 = v881;
                                if ( !v881 )
                                {
                                  goto LABEL_1026;
                                }
                                v1322 = 0LL;
                                if ( pcchLength )
                                {
                                  *(_DWORD *)v881 = v1323[0];
                                  v883 = GetProcessHeap();
                                  v884 = HeapAlloc(v883, 8u, kk);
                                  if ( !v884 )
                                  {
                                    goto LABEL_1146;
                                  }
                                  v882[1] = v884;
                                  memcpy_0(v884, (const void *)pcchLength, kk);
                                }
                                else
                                {
                                  *(_DWORD *)v881 = 0;
                                  v881[1] = 0LL;
                                }
                                if ( !v1327 )
                                {
                                  *((_DWORD *)v882 + 4) = 0;
                                  v882[3] = 0LL;
LABEL_1144:
                                  if ( v1324 )
                                  {
                                    v887 = (unsigned int)ullAddend;
                                    *((_DWORD *)v882 + 8) = ullAddend;
                                    kk = v887;
                                    v888 = GetProcessHeap();
                                    v889 = HeapAlloc(v888, 8u, kk);
                                    if ( !v889 )
                                    {
                                      goto LABEL_1146;
                                    }
                                    v882[5] = v889;
                                    memcpy_0(v889, (const void *)v1324, kk);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v882 + 8) = 0;
                                    v882[5] = 0LL;
                                  }
                                  v865 = v882;
                                  v864 = 0;
                                  v1322 = v865;
                                  goto LABEL_1157;
                                }
                                *((_DWORD *)v882 + 4) = v1326;
                                v885 = GetProcessHeap();
                                v886 = HeapAlloc(v885, 8u, dwBytes);
                                if ( v886 )
                                {
                                  v882[3] = v886;
                                  memcpy_0(v886, v1327, dwBytes);
                                  goto LABEL_1144;
                                }
LABEL_1146:
                                v864 = STATUS_NO_MEMORY;
                                v890 = pullResult;
                                v1327 = v731;
                                v1341 = v14;
                                v1338 = *(LPVOID *)(pullResult + 8);
                                if ( v1338 )
                                {
                                  v891 = GetProcessHeap();
                                  HeapFree(v891, 0, v1338);
                                  v890 = pullResult;
                                  *(_QWORD *)(pullResult + 8) = 0LL;
                                }
                                v1338 = *(LPVOID *)(v890 + 24);
                                if ( v1338 )
                                {
                                  v892 = GetProcessHeap();
                                  HeapFree(v892, 0, v1338);
                                  v890 = pullResult;
                                  *(_QWORD *)(pullResult + 24) = 0LL;
                                }
                                v1338 = *(LPVOID *)(v890 + 40);
                                if ( v1338 )
                                {
                                  v893 = GetProcessHeap();
                                  HeapFree(v893, 0, v1338);
                                  *(_QWORD *)(pullResult + 40) = 0LL;
                                }
                                v894 = GetProcessHeap();
                                HeapFree(v894, 0, (LPVOID)pullResult);
                                v865 = 0LL;
                                v1322 = 0LL;
                                v1341 = v14;
LABEL_1157:
                                v1327 = v731;
                                v8 = v864 | 0x10000000;
                                *(_DWORD *)v1314 = v8;
                                if ( v8 < 0 )
                                {
                                  goto LABEL_1083;
                                }
                                if ( !v865 || (v895 = v865[1], (pcchLength = v895) == 0) || !*(_DWORD *)v865 )
                                {
                                  v8 = -805306355;
LABEL_1188:
                                  v1336 = 0LL;
                                  goto LABEL_1082;
                                }
                                v896 = *(unsigned int *)v865 - 8LL;
                                ullAugend = v896;
                                v1336 = DirectUI::HAlloc((DirectUI *)v896);
                                v897 = (DirectUI *)v1336;
                                if ( !v1336 )
                                {
LABEL_1187:
                                  v8 = -805306367;
                                  goto LABEL_1188;
                                }
                                v898 = 0;
                                v1324 = 0x7F1137FAB69605ELL;
                                v1320 = 0;
                                pullResult = v895;
                                v899 = (unsigned __int8 *)v895;
                                kk = (ULONGLONG)v1336;
                                v900 = v896 & 7;
                                if ( (v896 & 7) != 0 )
                                {
                                  v901 = 0;
                                  v902 = 0;
                                  uAddend[0] = 0;
                                  v1326 = 0;
                                  do
                                  {
                                    v903 = *v899++;
                                    LODWORD(ullAddend) = 8 * v902;
                                    if ( (unsigned int)v902 >= 4 )
                                    {
                                      v904 = v1326;
                                      v901 |= v903 << (56 - ullAddend);
                                    }
                                    else
                                    {
                                      v904 = (v903 << (24 - ullAddend)) | v1326;
                                      v1326 = v904;
                                    }
                                    ++v902;
                                  }
                                  while ( v902 < (int)v900 );
                                  uAddend[0] = v901;
                                  pullResult = (ULONGLONG)v899;
                                  v905 = v904 ^ 0x92F65A5;
                                  v906 = v901 ^ 0x699A899C;
                                  v907 = 0;
                                  v908 = v904 ^ 0x92F65A5;
                                  v909 = v906;
                                  if ( (v896 & 7) != 0 )
                                  {
                                    v910 = v1336;
                                    do
                                    {
                                      v1338 = v910 + 1;
                                      if ( (unsigned int)v907 >= 4 )
                                      {
                                        v909 = __ROR4__(v909, 24);
                                        v911 = v909;
                                      }
                                      else
                                      {
                                        v908 = __ROR4__(v908, 24);
                                        v911 = v908;
                                      }
                                      *v910 = v911;
                                      ++v907;
                                      v910 = v1338;
                                    }
                                    while ( v907 < (int)v900 );
                                    kk = (ULONGLONG)v1338;
                                  }
                                  if ( (unsigned int)v900 <= 4 )
                                  {
                                    v912 = 0;
                                    if ( (unsigned int)v900 < 4 )
                                    {
                                      v900 = (unsigned int)(32 - 8 * v900);
                                      v905 = v905 >> v900 << v900;
                                    }
                                  }
                                  else
                                  {
                                    v900 = (unsigned int)(64 - 8 * v900);
                                    v912 = v906 >> v900 << v900;
                                  }
                                  v899 = (unsigned __int8 *)pullResult;
                                }
                                else
                                {
                                  v912 = 0;
                                  v1326 = 0;
                                  v905 = 0;
                                  uAddend[0] = -1;
                                }
                                if ( v896 >> 3 )
                                {
                                  v913 = HIDWORD(v1324);
                                  v914 = v896 >> 3;
                                  v915 = (_BYTE *)kk;
                                  v916 = uAddend[0];
                                  v1315 = WORD2(v1324);
                                  LODWORD(ullAddend) = 24670;
                                  v917 = v1326;
                                  do
                                  {
                                    v918 = v899[3] | ((v899[2] | ((v899[1] | (*v899 << 8)) << 8)) << 8);
                                    v919 = v905 ^ v918;
                                    v920 = v899[7] | ((v899[6] | ((v899[5] | (v899[4] << 8)) << 8)) << 8);
                                    pullResult = (ULONGLONG)(v899 + 8);
                                    v921 = v913 ^ v912 ^ v920 ^ v905 ^ v918 ^ 0xAB69605E;
                                    v922 = v919 ^ (__ROR4__(v921, 22) + v1315 * __ROR4__(v921 + 1419157410, 27));
                                    v923 = v921 ^ (WORD1(v1324) * __ROR4__(v922 + v913, 9) - __ROR4__(v922, 30));
                                    v924 = v922 ^ (ullAddend * (v923 - v1315) - (v923 >> 13));
                                    v925 = v923 ^ (HIWORD(v1324) * __ROR4__(WORD1(v1324) ^ v924, 26) - __ROR4__(v924, 30));
                                    v926 = v924 ^ (v913 - (v925 ^ 0xAB69605E));
                                    v927 = v925 ^ (WORD1(v1324) * (v926 ^ v1315)) ^ __ROR4__(v926, 6);
                                    v928 = v926 ^ (__ROR4__(v927, 30) + ullAddend * __ROR4__(v927 + v913, 15));
                                    v929 = v927 ^ (HIWORD(v1324) * __ROR4__(v928 + 1419157410, 14) - __ROR4__(v928, 24));
                                    v930 = v928 ^ __ROR4__(v929, 10) ^ (v1315 * __ROR4__(v929 ^ 0xAB69605E, 12));
                                    v931 = v930 ^ (HIWORD(v1324)
                                                 * (ullAddend
                                                  + __ROR4__(
                                                      ~(v929 ^ (v930 >> 10) ^ (WORD1(v1324) * (v930 ^ HIWORD(v1324)))),
                                                      5)));
                                    v932 = v929 ^ (v930 >> 10) ^ (WORD1(v1324) * (v930 ^ HIWORD(v1324))) ^ (v931 - HIWORD(v1324)) ^ 0xAB69605E;
                                    v933 = v931 ^ ((v932 >> 2) + v1315 * __ROR4__(v932 ^ HIWORD(v1324), 30));
                                    v934 = v932 ^ (__ROR4__(v933, 25) + WORD1(v1324) * __ROR4__(v933 - v913, 6));
                                    v935 = v933 ^ (ullAddend * (v934 ^ v1315) + __ROR4__(v934, 9));
                                    v936 = v934 ^ (__ROR4__(v935, 25) + HIWORD(v1324)
                                                                      * __ROR4__(v935 ^ WORD1(v1324), 27));
                                    v937 = v913 ^ v935 ^ v936 ^ 0xAB69605E;
                                    v938 = v936 ^ (v1315 * (__ROR4__(v937, 3) - WORD1(v1324)));
                                    v939 = v937 ^ (ullAddend * __ROR4__(v938 - v913, 1) - __ROR4__(v938, 6));
                                    v940 = v938 ^ (__ROR4__(v939, 18) + HIWORD(v1324) * __ROR4__(v939 - 1419157410, 29));
                                    v899 = (unsigned __int8 *)pullResult;
                                    v900 = v939 ^ (v1315 * __ROR4__(v940 - 1419157410, 17) - __ROR4__(v940, 14));
                                    v941 = v940 ^ ((unsigned int)v900 >> 3) ^ (WORD1(v1324) * (v900 ^ ullAddend));
                                    v942 = __ROR4__(v941, 30);
                                    v943 = v913 ^ v941;
                                    v912 = v916 ^ v941;
                                    v916 = v920;
                                    v905 = v917 ^ v900 ^ v942 ^ (ullAddend * __ROR4__(v943, 28));
                                    v917 = v918;
                                    v915[3] = v905;
                                    v915[7] = v912;
                                    v915[2] = __ROR4__(v905, 8);
                                    v915[6] = __ROR4__(v912, 8);
                                    v915[1] = __ROR4__(v905, 16);
                                    v915[5] = __ROR4__(v912, 16);
                                    *v915 = __ROR4__(v905, 24);
                                    v915[4] = __ROR4__(v912, 24);
                                    v915 += 8;
                                    --v914;
                                  }
                                  while ( v914 );
                                  v898 = v1320;
                                  v14 = v1341;
                                  v348 = (_OWORD *)Size;
                                  v731 = (unsigned int *)v1327;
                                  v897 = (DirectUI *)v1336;
                                  v896 = ullAugend;
                                }
                                for ( jj = 0LL; jj < v896; ++jj )
                                {
                                  v898 ^= *((_BYTE *)v897 + jj);
                                }
                                if ( v898 != *(_QWORD *)(v896 + pcchLength) )
                                {
                                  DirectUI::HFree(v897, (void *)v900);
                                  goto LABEL_1187;
                                }
                                v727 = v1321;
                                LODWORD(ullAddend) = 0;
                                pullResult = (ULONGLONG)v897;
                                if ( (unsigned int)v896 < 4 )
                                {
                                  goto LABEL_1193;
                                }
                                v945 = RtlULongLongAdd((ULONGLONG)v897, 4uLL, &pullResult);
                                if ( v945 >= 0 )
                                {
                                  v945 = RtlUIntAdd(0, v946, (UINT *)&ullAddend);
                                  if ( v945 >= 0 )
                                  {
                                    if ( (int)ullAugend - (int)ullAddend >= (unsigned int)v949 )
                                    {
                                      v1326 = *(_DWORD *)pullResult;
                                      v945 = RtlULongLongAdd(pullResult, v949, &pullResult);
                                      if ( v945 < 0 )
                                      {
                                        goto LABEL_1229;
                                      }
                                      v945 = RtlUIntAdd(ullAddend, v950, (UINT *)&ullAddend);
                                      if ( v945 < 0 )
                                      {
                                        goto LABEL_1229;
                                      }
                                      if ( (int)ullAugend - (int)ullAddend >= v1326 )
                                      {
                                        v945 = RtlUIntAdd(ullAddend, v1326, (UINT *)&ullAddend);
                                        if ( v945 < 0 )
                                        {
                                          goto LABEL_1229;
                                        }
                                        if ( (unsigned __int64)v1336 + (unsigned int)ullAugend >= pullResult + v951
                                          && (unsigned __int64)v1336 + (unsigned int)ullAugend - v951 - pullResult < 8 )
                                        {
                                          v1323[0] = *(_DWORD *)v1336;
                                          Size = 0LL;
                                          kk = 0LL;
                                          pcchLength = 0LL;
                                          LODWORD(ullAddend) = 0;
                                          if ( pullResult )
                                          {
                                            v1338 = (LPVOID)pullResult;
                                            v945 = RtlULongLongAdd(pullResult, v951, &Size);
                                            v1322 = v952;
                                            v1330 = v953;
                                            if ( v945 >= 0 )
                                            {
                                              v954 = Size;
                                              v955 = v1338;
                                              while ( (unsigned __int64)v955 < v954 )
                                              {
                                                v945 = RtlULongLongAdd((ULONGLONG)v955, 4uLL, &kk);
                                                if ( v945 < 0 )
                                                {
                                                  goto LABEL_1216;
                                                }
                                                if ( kk > v957 )
                                                {
                                                  goto LABEL_1215;
                                                }
                                                v958 = *v956;
                                                v1315 = 0;
                                                v945 = RtlUIntAdd(4u, v958, &v1315);
                                                if ( v945 < 0 )
                                                {
                                                  goto LABEL_1230;
                                                }
                                                v945 = RtlULongLongAdd(v959, v1315, &pcchLength);
                                                if ( v945 < 0 )
                                                {
                                                  goto LABEL_1216;
                                                }
                                                v955 = (LPVOID)pcchLength;
                                                if ( pcchLength > v954 )
                                                {
                                                  goto LABEL_1215;
                                                }
                                                LODWORD(ullAddend) = ullAddend + 1;
                                              }
                                              if ( v955 == (LPVOID)v954 )
                                              {
                                                goto LABEL_1221;
                                              }
LABEL_1215:
                                              v945 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_1230;
                                            }
LABEL_1216:
                                            v960 = v1313;
                                          }
                                          else
                                          {
                                            v945 = 0;
                                            v1322 = v948;
                                            v1330 = v947;
LABEL_1221:
                                            v961 = v1326;
                                            v962 = 0LL;
                                            Size = 0LL;
                                            if ( v1326 )
                                            {
                                              v963 = GetProcessHeap();
                                              Size = (SIZE_T)HeapAlloc(v963, 8u, v1326);
                                              v962 = (void *)Size;
                                              if ( !Size )
                                              {
                                                v945 = STATUS_NO_MEMORY;
                                                goto LABEL_1230;
                                              }
                                              v961 = v1326;
                                              v945 = 0;
                                            }
                                            if ( pullResult )
                                            {
                                              memcpy_0(v962, (const void *)pullResult, v961);
                                            }
                                            v1318 = Size;
                                            v960 = ullAddend;
                                            v1313 = ullAddend;
                                          }
                                          if ( v945 < 0 || v1323[0] == v960 )
                                          {
                                            goto LABEL_1230;
                                          }
LABEL_1193:
                                          v945 = STATUS_DATA_ERROR;
LABEL_1230:
                                          v8 = v945 | 0x10000000;
                                          goto LABEL_1231;
                                        }
                                      }
                                    }
                                    v945 = STATUS_DATA_ERROR;
                                  }
                                }
LABEL_1229:
                                v1330 = v947;
                                v1322 = v948;
                                goto LABEL_1230;
                              }
                            }
                            else
                            {
                              v840 = GetLastError();
                              *(_DWORD *)v1314 = v840;
                              v8 = v840;
                              if ( v840 > 0 )
                              {
                                v8 = (unsigned __int16)v840 | 0x80070000;
                                *(_DWORD *)v1314 = v8;
                              }
                              if ( v8 >= 0 )
                              {
                                v8 = -2147467259;
                                goto LABEL_1082;
                              }
                            }
                            if ( v8 == -805306333 )
                            {
                              v8 = -2147024774;
                              goto LABEL_1082;
                            }
                            if ( v8 < 0 )
                            {
                              goto LABEL_1083;
                            }
                            v843 = v1326;
                            goto LABEL_1115;
                          }
                          goto LABEL_1044;
                        }
                      }
                      v8 = -1073741811;
                      *(_DWORD *)v1314 = -1073741811;
                      goto LABEL_1044;
                    }
                  }
LABEL_1084:
                  if ( !v727 )
                  {
                    goto LABEL_1086;
                  }
                  goto LABEL_1085;
                }
              }
            }
            v787 = -1073741801;
            v802 = pullResult;
            v1338 = *(LPVOID *)(pullResult + 8);
            if ( v1338 )
            {
              v803 = GetProcessHeap();
              HeapFree(v803, 0, v1338);
              v802 = pullResult;
              *(_QWORD *)(pullResult + 8) = 0LL;
            }
            v1338 = *(LPVOID *)(v802 + 24);
            if ( v1338 )
            {
              v804 = GetProcessHeap();
              HeapFree(v804, 0, v1338);
              v802 = pullResult;
              *(_QWORD *)(pullResult + 24) = 0LL;
            }
            v1338 = *(LPVOID *)(v802 + 40);
            if ( v1338 )
            {
              v805 = GetProcessHeap();
              HeapFree(v805, 0, v1338);
              *(_QWORD *)(pullResult + 40) = 0LL;
            }
            v806 = GetProcessHeap();
            HeapFree(v806, 0, (LPVOID)pullResult);
          }
          else
          {
            v787 = -1073741801;
          }
          v788 = v1330;
          goto LABEL_999;
        }
        kk = *(_QWORD *)&v1343[2];
        while ( 1 )
        {
          v1326 = v707;
          if ( v707 >= v709 )
          {
            break;
          }
          v711 = *v708;
          v1313 = 0;
          v689 = RtlUIntAdd(4u, v711, &v1313);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v689 = RtlULongLongAdd(v712, v1313, &kk);
          if ( v689 < 0 )
          {
            goto LABEL_1319;
          }
          v708 = (UINT *)kk;
          v707 = v1326 + 1;
        }
        v689 = RtlULongLongAdd((ULONGLONG)v708, 4uLL, &v1339);
        if ( v689 < 0 )
        {
          goto LABEL_1319;
        }
        if ( (unsigned __int64)(v713 + 2) <= *(_QWORD *)&v1343[2] + (unsigned __int64)v1343[1] )
        {
          v714 = (_DWORD *)v1339;
          *v713 = v710;
          *v714 = v13;
          goto LABEL_946;
        }
LABEL_924:
        v689 = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_1319;
      }
      *(_QWORD *)&v1314[4] = 0LL;
      *(_OWORD *)uAugend = 0LL;
      pullResult = 0LL;
      v324 = GetProcessHeap();
      v325 = HeapAlloc(v324, 8u, 0xA0uLL);
      ullAugend = (ULONGLONG)v325;
      v326 = v325;
      if ( !v325 )
      {
        v327 = 0LL;
LABEL_481:
        v337 = *(void **)&uAugend[2];
        uAugend[1] = 0;
        uAugend[0] = 0;
        if ( *(_QWORD *)&uAugend[2] )
        {
          v338 = GetProcessHeap();
          HeapFree(v338, 0, v337);
          *(_QWORD *)&uAugend[2] = 0LL;
        }
        v339 = (void *)pullResult;
        if ( pullResult )
        {
          v340 = GetProcessHeap();
          HeapFree(v340, 0, v339);
        }
        if ( v327 )
        {
          v341 = GetProcessHeap();
          HeapFree(v341, 0, v327);
        }
        v342 = *(void **)&v1314[4];
        if ( *(_QWORD *)&v1314[4] )
        {
          v343 = GetProcessHeap();
          HeapFree(v343, 0, v342);
        }
        goto LABEL_489;
      }
      *v325 = xmmword_180724110;
      v325[1] = xmmword_180724120;
      v325[2] = xmmword_180724130;
      v325[3] = xmmword_180724140;
      v325[4] = xmmword_180724150;
      v325[5] = xmmword_180724160;
      v325[6] = xmmword_180724170;
      v325[7] = xmmword_180724180;
      v325[8] = xmmword_180724190;
      v325[9] = xmmword_1807241A0;
      v328 = GetProcessHeap();
      v329 = HeapAlloc(v328, 8u, 8uLL);
      v1336 = v329;
      if ( !v329 )
      {
LABEL_480:
        v327 = v326;
        goto LABEL_481;
      }
      LODWORD(v1332) = v13;
      *v329 = qword_180724108;
      v1329 = (void *)__rdtsc();
      puResult[0] = 0;
      HIDWORD(ullAddend) = 0;
      if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend + 1) >= 0 && RtlUIntAdd(0, HIDWORD(ullAddend), puResult) >= 0 )
      {
        HIDWORD(ullAddend) = v331;
        if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend + 1) >= 0
          && RtlUIntAdd(puResult[0], HIDWORD(ullAddend), puResult) >= 0 )
        {
          HIDWORD(ullAddend) = v332;
          if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend + 1) >= 0
            && RtlUIntAdd(puResult[0], HIDWORD(ullAddend), puResult) >= 0 )
          {
            HIDWORD(ullAddend) = v333;
            if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend + 1) >= 0
              && RtlUIntAdd(puResult[0], HIDWORD(ullAddend), puResult) >= 0 )
            {
              uAugend[1] = puResult[0];
              v334 = puResult[0];
              v335 = GetProcessHeap();
              v336 = HeapAlloc(v335, 8u, v334);
              if ( !v336 )
              {
                v330 = v1336;
LABEL_479:
                *(_QWORD *)&v1314[4] = v330;
                goto LABEL_480;
              }
              *(_QWORD *)&uAugend[2] = v336;
              v1338 = 0LL;
              uAugend[0] = 0;
              LODWORD(v1339) = 0;
              kk = (ULONGLONG)v336;
              LODWORD(v1332) = v13;
              v1313 = 0;
              if ( RtlULongLongAdd((ULONGLONG)v336, 4uLL, &v1339) < 0
                || (unsigned __int64)(v350 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
              {
                goto LABEL_479;
              }
              v351 = (_DWORD *)v1339;
              *v350 = v349;
              *v351 = v349;
              v352 = 0;
              v353 = *(UINT **)&uAugend[2];
              v354 = ++uAugend[0];
              v1338 = 0LL;
              LODWORD(v1339) = 0;
              pcchLength = *(_QWORD *)&uAugend[2];
              if ( *(_QWORD *)&uAugend[2] )
              {
                for ( kk = *(_QWORD *)&uAugend[2]; ; pcchLength = kk )
                {
                  v1313 = v352;
                  if ( v352 >= v354 )
                  {
                    break;
                  }
                  v355 = *v353;
                  HIDWORD(ullAddend) = 0;
                  v356 = RtlUIntAdd(4u, v355, (UINT *)&ullAddend + 1);
                  *(_QWORD *)&v1314[4] = v357;
                  v327 = v326;
                  if ( v356 < 0 || RtlULongLongAdd(pcchLength, HIDWORD(ullAddend), &kk) < 0 )
                  {
                    goto LABEL_481;
                  }
                  v353 = (UINT *)kk;
                  v352 = v1313 + 1;
                }
                if ( RtlULongLongAdd((ULONGLONG)v353, 4uLL, &v1339) < 0
                  || (unsigned __int64)(v353 + 41) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_479;
                }
                v358 = (_OWORD *)v1339;
                *v353 = 160;
                *v358 = *v326;
                v358[1] = v326[1];
                v358[2] = v326[2];
                v358[3] = v326[3];
                v358[4] = v326[4];
                v358[5] = v326[5];
                v358[6] = v326[6];
                v358[7] = v326[7];
                v358[8] = v326[8];
                v358[9] = v326[9];
              }
              else
              {
                HIDWORD(ullAddend) = 0;
                if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&ullAddend + 1) < 0
                  || RtlUIntAdd(uAugend[1], HIDWORD(ullAddend), &uAugend[1]) < 0 )
                {
                  goto LABEL_479;
                }
              }
              v359 = *(UINT **)&uAugend[2];
              v360 = ++uAugend[0];
              v1338 = 0LL;
              LODWORD(v1339) = 0;
              pcchLength = *(_QWORD *)&uAugend[2];
              if ( *(_QWORD *)&uAugend[2] )
              {
                v361 = 0;
                kk = *(_QWORD *)&uAugend[2];
                while ( v361 < v360 )
                {
                  v362 = *v359;
                  HIDWORD(ullAddend) = 0;
                  v363 = RtlUIntAdd(4u, v362, (UINT *)&ullAddend + 1);
                  *(_QWORD *)&v1314[4] = v364;
                  v327 = v326;
                  if ( v363 < 0 || RtlULongLongAdd(pcchLength, HIDWORD(ullAddend), &kk) < 0 )
                  {
                    goto LABEL_481;
                  }
                  v359 = (UINT *)kk;
                  v361 = v365 + 1;
                  v360 = uAugend[0];
                  pcchLength = kk;
                }
                if ( RtlULongLongAdd((ULONGLONG)v359, 4uLL, &v1339) < 0
                  || (unsigned __int64)(v359 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_518;
                }
                v367 = (_QWORD *)v1339;
                *v359 = 8;
                *v367 = *v366;
              }
              else
              {
                HIDWORD(ullAddend) = 0;
                if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend + 1) < 0
                  || RtlUIntAdd(uAugend[1], HIDWORD(ullAddend), &uAugend[1]) < 0 )
                {
                  goto LABEL_479;
                }
              }
              v368 = 0;
              v369 = *(UINT **)&uAugend[2];
              v370 = ++uAugend[0];
              v1338 = 0LL;
              LODWORD(v1339) = 0;
              if ( *(_QWORD *)&uAugend[2] )
              {
                kk = *(_QWORD *)&uAugend[2];
                while ( 1 )
                {
                  v1313 = v368;
                  if ( v368 >= v370 )
                  {
                    break;
                  }
                  v371 = *v369;
                  HIDWORD(ullAddend) = 0;
                  v372 = RtlUIntAdd(4u, v371, (UINT *)&ullAddend + 1);
                  *(_QWORD *)&v1314[4] = v374;
                  v327 = v326;
                  if ( v372 < 0 || RtlULongLongAdd(v373, HIDWORD(ullAddend), &kk) < 0 )
                  {
                    goto LABEL_481;
                  }
                  v369 = (UINT *)kk;
                  v368 = v1313 + 1;
                  v370 = uAugend[0];
                }
                if ( RtlULongLongAdd((ULONGLONG)v369, 4uLL, &v1339) < 0
                  || (unsigned __int64)(v375 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_518;
                }
                v376 = (_QWORD *)v1339;
                v377 = v1329;
                *v375 = 8;
                *v376 = v377;
              }
              else
              {
                HIDWORD(ullAddend) = 0;
                if ( RtlUIntAdd(4u, 8u, (UINT *)&ullAddend + 1) < 0
                  || RtlUIntAdd(uAugend[1], HIDWORD(ullAddend), &uAugend[1]) < 0 )
                {
                  goto LABEL_518;
                }
              }
              ++uAugend[0];
              HIDWORD(ullAddend) = 0;
              if ( RtlUIntAdd(4u, 4u, (UINT *)&ullAddend + 1) < 0 )
              {
                goto LABEL_518;
              }
              v1313 = HIDWORD(ullAddend);
              HIDWORD(ullAddend) = 0;
              if ( RtlUIntAdd(v378, v378 + 4, (UINT *)&ullAddend + 1) < 0
                || RtlUIntAdd(v379, HIDWORD(ullAddend), &v1313) < 0 )
              {
                goto LABEL_518;
              }
              *(_QWORD *)v1323 = 0LL;
              LODWORD(v1332) = v13;
              uAddend[0] = v1313;
              v1329 = (void *)__rdtsc();
              v1350 = 8;
              v1313 = 0;
              v380 = RtlUIntAdd(8u, uAugend[1], &v1350);
              if ( v380 < 0 )
              {
                v389 = (unsigned int)v381;
                goto LABEL_543;
              }
              v382 = (v1350 + 7) & 0xFFFFFFF8;
              if ( v382 < v1350 )
              {
LABEL_518:
                *(_QWORD *)&v1314[4] = v366;
                goto LABEL_480;
              }
              v1350 = (v1350 + 7) & 0xFFFFFFF8;
              v383 = v382;
              v384 = GetProcessHeap();
              v385 = HeapAlloc(v384, 8u, v383);
              kk = (ULONGLONG)v385;
              if ( v385 )
              {
                v1318 = (ULONGLONG)v385;
                *v385 = uAugend[0];
                v380 = RtlULongLongAdd((ULONGLONG)v385, 4uLL, &v1318);
                if ( v380 < 0
                  || (v387 = v1318, *(_DWORD *)v1318 = uAugend[1], v380 = RtlULongLongAdd(v387, v386, &v1318), v380 < 0) )
                {
                  v1341 = v14;
                  LODWORD(v1332) = v13;
                  v390 = GetProcessHeap();
                  HeapFree(v390, 0, (LPVOID)kk);
                  v381 = *(LPVOID *)v1323;
                  v389 = v1323[0];
                  goto LABEL_544;
                }
                *(_QWORD *)(v1350 + v388 - 8) = v1329;
                memcpy_0((void *)v1318, *(const void **)&uAugend[2], uAugend[1]);
                v381 = (LPVOID)kk;
                v389 = v1350;
                *(_QWORD *)v1323 = kk;
                v1313 = v1350;
LABEL_543:
                v1341 = v14;
                LODWORD(v1332) = v13;
LABEL_544:
                v391 = 0LL;
                v1326 = 0;
                v392 = v380 | 0x10000000;
                v1322 = 0LL;
                v1321 = 0LL;
                v1334 = 0LL;
                *(_QWORD *)&v1314[4] = 0LL;
                v1330 = 0LL;
                if ( v392 < 0 )
                {
LABEL_605:
                  v476 = *(LPVOID *)v1323;
                  goto LABEL_606;
                }
                if ( !v381 )
                {
LABEL_637:
                  v327 = (void *)ullAugend;
                  *(_QWORD *)&v1314[4] = v1336;
                  goto LABEL_481;
                }
                if ( !v389
                  || (v393 = v389,
                      Src = (void *)v389,
                      kk = v389 + 8LL,
                      pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)kk),
                      (v394 = pcchLength) == 0) )
                {
                  v392 = -805306367;
LABEL_607:
                  v477 = GetProcessHeap();
                  HeapFree(v477, 0, *(LPVOID *)v1323);
LABEL_608:
                  v478 = v1322;
                  if ( v1322 )
                  {
                    v1329 = (void *)*((_QWORD *)v1322 + 1);
                    if ( v1329 )
                    {
                      v479 = GetProcessHeap();
                      HeapFree(v479, 0, v1329);
                      v478 = v1322;
                      *((_QWORD *)v1322 + 1) = 0LL;
                    }
                    v1329 = (void *)*((_QWORD *)v478 + 3);
                    if ( v1329 )
                    {
                      v480 = GetProcessHeap();
                      HeapFree(v480, 0, v1329);
                      v478 = v1322;
                      *((_QWORD *)v1322 + 3) = 0LL;
                    }
                    v1329 = (void *)*((_QWORD *)v478 + 5);
                    if ( v1329 )
                    {
                      v481 = GetProcessHeap();
                      HeapFree(v481, 0, v1329);
                      *((_QWORD *)v1322 + 5) = 0LL;
                    }
                    v482 = GetProcessHeap();
                    HeapFree(v482, 0, v1322);
                  }
                  if ( v1321 )
                  {
                    v483 = GetProcessHeap();
                    HeapFree(v483, 0, v1321);
                  }
                  if ( v391 )
                  {
                    v484 = GetProcessHeap();
                    HeapFree(v484, 0, v391);
                  }
                  v485 = *(_QWORD *)&v1314[4];
                  if ( *(_QWORD *)&v1314[4] )
                  {
                    v1329 = *(void **)(*(_QWORD *)&v1314[4] + 8LL);
                    if ( v1329 )
                    {
                      v486 = GetProcessHeap();
                      HeapFree(v486, 0, v1329);
                      *(_QWORD *)(v485 + 8) = 0LL;
                    }
                    v1329 = *(void **)(v485 + 24);
                    if ( v1329 )
                    {
                      v487 = GetProcessHeap();
                      HeapFree(v487, 0, v1329);
                      *(_QWORD *)(v485 + 24) = 0LL;
                    }
                    v1329 = *(void **)(v485 + 40);
                    if ( v1329 )
                    {
                      v488 = GetProcessHeap();
                      HeapFree(v488, 0, v1329);
                      *(_QWORD *)(v485 + 40) = 0LL;
                    }
                    v489 = GetProcessHeap();
                    HeapFree(v489, 0, (LPVOID)v485);
                  }
                  v490 = v1330;
                  if ( v1330 )
                  {
                    v491 = GetProcessHeap();
                    HeapFree(v491, 0, v490);
                  }
                  if ( v392 >= 0 )
                  {
                    if ( v1326 )
                    {
                      if ( pullResult )
                      {
                        kk = pullResult;
                        v492 = RtlULongLongAdd(pullResult, 4uLL, &kk);
                        pullResult = (ULONGLONG)v494;
                        LODWORD(v1332) = v13;
                        if ( v492 >= 0 )
                        {
                          v496 = (int *)kk;
                          if ( !*v494 )
                          {
                            v496 = 0LL;
                          }
                          if ( *v494 == v493 )
                          {
                            if ( *v496 < 0 )
                            {
                              pullResult = (ULONGLONG)v494;
                              LODWORD(v1332) = v13;
                            }
                            else if ( v495 <= 1 )
                            {
                              LODWORD(v1332) = v13;
                              pullResult = (ULONGLONG)v494;
                            }
                            else
                            {
                              v632 = (ULONGLONG)v494;
                              v633 = 0;
                              v1318 = v632;
                              while ( !v633 )
                              {
                                if ( RtlULongLongAdd(v632, 4uLL, &v1318) < 0 || RtlULongLongAdd(v1318, v634, &v1318) < 0 )
                                {
                                  goto LABEL_637;
                                }
                                v632 = v1318;
                                v633 = v635 + 1;
                              }
                              RtlULongLongAdd(v632, 4uLL, &v1318);
                            }
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_637;
                }
                v395 = 0;
                v396 = 0LL;
                v1318 = 0LL;
                v1320 = 0;
                if ( v1313 )
                {
                  do
                  {
                    v395 ^= *(_BYTE *)(v396 + *(_QWORD *)v1323);
                    ++v396;
                  }
                  while ( v396 < v393 );
                  v1320 = v395;
                }
                v1327 = (void *)0xC81ECB17B1B54A58LL;
                v1324 = *(_QWORD *)v1323;
                v397 = *(unsigned __int8 **)v1323;
                dwBytes = pcchLength;
                v398 = v393 & 7;
                if ( (v393 & 7) != 0 )
                {
                  v399 = 0;
                  LODWORD(ullAddend) = 0;
                  puResult[0] = 0;
                  v400 = 0;
                  do
                  {
                    v401 = *v397++;
                    HIDWORD(ullAddend) = 8 * v399;
                    if ( v399 >= 4 )
                    {
                      v402 = (v401 << (56 - BYTE4(ullAddend))) | ullAddend;
                      LODWORD(ullAddend) = v402;
                    }
                    else
                    {
                      v402 = ullAddend;
                      v400 |= v401 << (24 - BYTE4(ullAddend));
                    }
                    ++v399;
                  }
                  while ( (int)v399 < v398 );
                  puResult[0] = v400;
                  v1324 = (ULONGLONG)v397;
                  v1313 = 0;
                  v403 = v402 ^ 0x42F6B18D;
                  v404 = v400 ^ 0xB17A307A;
                  v405 = v400 ^ 0xB17A307A;
                  v406 = v403;
                  if ( (v393 & 7) != 0 )
                  {
                    v407 = (_BYTE *)pcchLength;
                    do
                    {
                      v1329 = v407 + 1;
                      if ( v1313 >= 4 )
                      {
                        v406 = __ROR4__(v406, 24);
                        v408 = v406;
                      }
                      else
                      {
                        v405 = __ROR4__(v405, 24);
                        v408 = v405;
                      }
                      *v407 = v408;
                      ++v1313;
                      v407 = v1329;
                    }
                    while ( (int)v1313 < v398 );
                    dwBytes = (SIZE_T)v1329;
                  }
                  if ( (unsigned int)v398 <= 4 )
                  {
                    v409 = 0;
                    if ( (unsigned int)v398 < 4 )
                    {
                      v404 = v404 >> (32 - 8 * v398) << (32 - 8 * v398);
                    }
                  }
                  else
                  {
                    v409 = v403 >> (64 - 8 * v398) << (64 - 8 * v398);
                  }
                  v397 = (unsigned __int8 *)v1324;
                }
                else
                {
                  v404 = 0;
                  v409 = -1;
                  puResult[0] = 0;
                  LODWORD(ullAddend) = 0;
                }
                v1329 = (void *)(v393 >> 3);
                if ( v393 >> 3 )
                {
                  v410 = (_BYTE *)dwBytes;
                  v411 = (char *)v1329;
                  v412 = ullAddend;
                  v413 = puResult[0];
                  v414 = WORD2(v1327);
                  v1313 = WORD1(v1327);
                  HIDWORD(ullAddend) = HIWORD(v1327);
                  do
                  {
                    v415 = v397[3] | ((v397[2] | (((*v397 << 8) | v397[1]) << 8)) << 8);
                    v416 = v397[7] | ((v397[6] | ((v397[5] | (v397[4] << 8)) << 8)) << 8);
                    v1324 = (ULONGLONG)(v397 + 8);
                    v417 = v409 ^ v416;
                    v418 = (v409 ^ v416) - 19032;
                    v419 = __ROR4__(v404 ^ v415 ^ v418, 15);
                    v420 = v404 ^ v415 ^ HIDWORD(v1327) ^ v418;
                    v421 = v417 ^ (__ROR4__(v420, 7) + WORD1(v1327) * v419);
                    v422 = v420 ^ (v414 * __ROR4__(v421 - 1313519016, 9) - __ROR4__(v421, 10));
                    v423 = v421 ^ (__ROR4__(v422, 27) + HIWORD(v1327) * __ROR4__(v422 ^ v414, 28));
                    v424 = HIDWORD(v1327);
                    v425 = v422 ^ (HIDWORD(v1327) - (v423 ^ 0xB1B54A58));
                    v426 = v423 ^ (WORD1(v1327) * (v425 - 19032) - (v425 >> 6));
                    v427 = v425 ^ (19032 * (v414 ^ __ROR4__(v426, 15)));
                    v428 = v426 ^ (v414 * (HIWORD(v1327) + __ROR4__(~v427, 3)));
                    v429 = v427 ^ (v428 - HIDWORD(v1327) - 19032);
                    v430 = v428 ^ (v1313 * (HIDWORD(ullAddend) ^ v429)) ^ __ROR4__(v429, 10);
                    v431 = v429 ^ __ROR4__(v430, 3) ^ (v414 * __ROR4__(v430 ^ 0x4A58, 26));
                    v432 = v430 ^ (19032 * (__ROR4__(v431, 15) - HIWORD(v1327)));
                    v433 = v431 ^ ((v432 ^ (v432 >> 14)) >> 1) ^ (19032 * (v432 ^ HIWORD(v1327))) ^ (19032 * __ROR4__(v432 - v414, 29));
                    v434 = v432 ^ (WORD1(v1327) * (v433 - v414) - (v433 >> 13));
                    v435 = v433 ^ __ROR4__(v434, 11) ^ (v414 * __ROR4__(-1313519016 - v434, 9));
                    v436 = v434 ^ (v435 + 1313519016 - HIWORD(v1327));
                    v437 = v435 ^ (19032 * (v436 ^ WORD1(v1327)) - __ROR4__(v436, 7));
                    v438 = v436 ^ (WORD1(v1327) * __ROR4__(v437 ^ HIWORD(v1327), 28) - __ROR4__(v437, 16));
                    v439 = v437 ^ (__ROR4__(v438, 4) + v414 * __ROR4__(-1313519016 - v438, 10));
                    v440 = v438 ^ __ROR4__(v439, 9) ^ (HIWORD(v1327) * __ROR4__(v439 + 1313519016, 4));
                    v441 = v439 ^ (19032 * __ROR4__(v440 ^ HIDWORD(v1327), 24) - __ROR4__(v440, 30));
                    v442 = v440 ^ (WORD1(v1327) * __ROR4__(HIDWORD(v1327) - v441, 11) - __ROR4__(v441, 12));
                    v443 = v441 ^ (v442 >> 8) ^ (v414 * (v442 ^ WORD1(v1327)));
                    v404 = v413 ^ v443;
                    v410[3] = v413 ^ v443;
                    v409 = v424 ^ v412 ^ v443 ^ v442 ^ 0xB1B54A58;
                    v444 = v413 ^ v443;
                    v397 = (unsigned __int8 *)v1324;
                    v413 = v415;
                    v412 = v416;
                    v410[7] = v409;
                    v410[2] = __ROR4__(v444, 8);
                    v410[6] = __ROR4__(v409, 8);
                    v410[1] = __ROR4__(v404, 16);
                    v410[5] = __ROR4__(v409, 16);
                    *v410 = __ROR4__(v404, 24);
                    v410[4] = __ROR4__(v409, 24);
                    v410 += 8;
                    --v411;
                  }
                  while ( v411 );
                  v395 = v1320;
                  v14 = v1341;
                  v8 = -805306219;
                  v391 = (unsigned int *)v1334;
                  v13 = v1332;
                  v394 = pcchLength;
                  v393 = (unsigned __int64)Src;
                }
                *(_QWORD *)(v394 + v393) = v395;
                v445 = GetProcessHeap();
                v1324 = (ULONGLONG)HeapAlloc(v445, 8u, 0x30uLL);
                v446 = v1324;
                if ( v1324 )
                {
                  *(_DWORD *)v1324 = kk;
                  v456 = GetProcessHeap();
                  v457 = HeapAlloc(v456, 8u, (unsigned int)kk);
                  if ( v457 )
                  {
                    *(_QWORD *)(v446 + 8) = v457;
                    memcpy_0(v457, (const void *)pcchLength, (unsigned int)kk);
                    *(_DWORD *)(v446 + 16) = 160;
                    v458 = GetProcessHeap();
                    v459 = HeapAlloc(v458, 8u, 0xA0uLL);
                    if ( v459 )
                    {
                      *(_QWORD *)(v446 + 24) = v459;
                      *v459 = xmmword_1807241B0;
                      v459[1] = xmmword_1807241C0;
                      v459[2] = xmmword_1807241D0;
                      v459[3] = xmmword_1807241E0;
                      v459[4] = xmmword_1807241F0;
                      v459[5] = xmmword_180724200;
                      v459[6] = xmmword_180724210;
                      v459[7] = xmmword_180724220;
                      v459[8] = xmmword_180724230;
                      v459[9] = xmmword_180724240;
                      *(_DWORD *)(v446 + 32) = 8;
                      v460 = GetProcessHeap();
                      v461 = HeapAlloc(v460, 8u, 8uLL);
                      if ( v461 )
                      {
                        *(_QWORD *)(v446 + 40) = v461;
                        *v461 = qword_180724250;
                        v448 = (void *)v446;
                        v447 = 0;
                        v1318 = 0LL;
LABEL_574:
                        LODWORD(v1332) = v13;
                        v1322 = v448;
                        v449 = GetProcessHeap();
                        HeapFree(v449, 0, (LPVOID)pcchLength);
                        v450 = v1318;
                        if ( v1318 )
                        {
                          v1329 = *(void **)(v1318 + 8);
                          if ( v1329 )
                          {
                            v451 = GetProcessHeap();
                            HeapFree(v451, 0, v1329);
                            v450 = v1318;
                            *(_QWORD *)(v1318 + 8) = 0LL;
                          }
                          v1329 = *(void **)(v450 + 24);
                          if ( v1329 )
                          {
                            v452 = GetProcessHeap();
                            HeapFree(v452, 0, v1329);
                            v450 = v1318;
                            *(_QWORD *)(v1318 + 24) = 0LL;
                          }
                          v1329 = *(void **)(v450 + 40);
                          if ( v1329 )
                          {
                            v453 = GetProcessHeap();
                            HeapFree(v453, 0, v1329);
                            *(_QWORD *)(v1318 + 40) = 0LL;
                          }
                          v454 = GetProcessHeap();
                          HeapFree(v454, 0, (LPVOID)v1318);
                          v455 = (UINT *)v1322;
                        }
                        else
                        {
                          v455 = (UINT *)v1322;
                        }
                        v392 = v447 | 0x10000000;
                        if ( v392 < 0 )
                        {
                          v476 = *(LPVOID *)v1323;
                          LODWORD(v1332) = v13;
LABEL_606:
                          if ( !v476 )
                          {
                            goto LABEL_608;
                          }
                          goto LABEL_607;
                        }
                        v467 = *v455;
                        puResult[0] = 0;
                        v1315 = 4;
                        v468 = RtlUIntAdd(4u, v467, &v1315);
                        if ( v468 < 0
                          || (v468 = RtlUIntAdd(v1315, v469, &v1315), v468 < 0)
                          || (v468 = RtlUIntAdd(v1315, *(_DWORD *)(v470 + 16), &v1315), v468 < 0)
                          || (v468 = RtlUIntAdd(v1315, v471, &v1315), v468 < 0)
                          || (v468 = RtlUIntAdd(v1315, *(_DWORD *)(v472 + 32), &v1315), v468 < 0) )
                        {
                          LODWORD(v1332) = v13;
                        }
                        else
                        {
                          v473 = v1315;
                          v474 = GetProcessHeap();
                          v475 = HeapAlloc(v474, 8u, v473);
                          kk = (ULONGLONG)v475;
                          if ( !v475 )
                          {
LABEL_604:
                            v392 = -805306345;
                            goto LABEL_605;
                          }
                          v1324 = (ULONGLONG)v475;
                          *v475 = *(_DWORD *)v1322;
                          v468 = RtlULongLongAdd((ULONGLONG)v475, 4uLL, &v1324);
                          if ( v468 < 0 )
                          {
                            goto LABEL_645;
                          }
                          memcpy_0((void *)v1324, v497[1], *(unsigned int *)v497);
                          v468 = RtlULongLongAdd(v1324, *(unsigned int *)v1322, &v1324);
                          if ( v468 < 0 )
                          {
                            goto LABEL_645;
                          }
                          v499 = v1324;
                          *(_DWORD *)v1324 = *(_DWORD *)(v498 + 16);
                          v468 = RtlULongLongAdd(v499, 4uLL, &v1324);
                          if ( v468 < 0
                            || (memcpy_0((void *)v1324, *(const void **)(v500 + 24), *(unsigned int *)(v500 + 16)),
                                v468 = RtlULongLongAdd(v1324, *((unsigned int *)v1322 + 4), &v1324),
                                v468 < 0)
                            || (v502 = v1324,
                                *(_DWORD *)v1324 = *(_DWORD *)(v501 + 32),
                                v468 = RtlULongLongAdd(v502, 4uLL, &v1324),
                                v468 < 0) )
                          {
LABEL_645:
                            LODWORD(v1332) = v13;
                          }
                          else
                          {
                            memcpy_0((void *)v1324, *(const void **)(v503 + 40), *(unsigned int *)(v503 + 32));
                            v504 = RtlULongLongAdd(v1324, *((unsigned int *)v1322 + 8), &v1324);
                            LODWORD(v1332) = v13;
                            v468 = v504;
                            if ( v504 >= 0 )
                            {
                              v1321 = (LPVOID)kk;
                              puResult[0] = v1315;
                              goto LABEL_648;
                            }
                          }
                          v505 = GetProcessHeap();
                          HeapFree(v505, 0, (LPVOID)kk);
                        }
LABEL_648:
                        v392 = v468 | 0x10000000;
                        if ( v392 < 0 )
                        {
                          goto LABEL_605;
                        }
                        v1356 = 8;
                        v506 = RtlUIntAdd(8u, uAddend[0], &v1356);
                        v392 = v506 | 0x10000000;
                        if ( v506 < 0 )
                        {
                          goto LABEL_605;
                        }
                        v507 = ((unsigned __int64)v1356 + 7) >> 3;
                        if ( 8 * (int)v507 < v1356 )
                        {
                          v392 = -1073741675;
                          goto LABEL_605;
                        }
                        v1359 = 8 * v507;
                        v392 = RtlUIntAdd(8 * v507, 8u, &v1359);
                        if ( v392 < 0 )
                        {
                          goto LABEL_605;
                        }
                        v510 = *(_DWORD **)&uAugend[2];
                        v1341 = v14;
                        LODWORD(v1332) = v13;
                        *(_QWORD *)v1323 = v509;
                        v1322 = v508;
                        if ( !*(_QWORD *)&uAugend[2] )
                        {
                          goto LABEL_667;
                        }
                        v1322 = v508;
                        *(_QWORD *)v1323 = v509;
                        LODWORD(v1332) = v13;
                        v1341 = v14;
                        if ( uAugend[0] <= 1 )
                        {
                          v392 = -1073741811;
LABEL_656:
                          v1313 = 0;
                          goto LABEL_605;
                        }
                        v513 = 0;
                        v1318 = *(_QWORD *)&uAugend[2];
                        v514 = 4LL;
                        while ( 1 )
                        {
                          HIDWORD(ullAddend) = v513;
                          if ( v513 )
                          {
                            break;
                          }
                          v392 = RtlULongLongAdd((ULONGLONG)v510, v514, &v1318);
                          if ( v392 < 0 )
                          {
                            goto LABEL_656;
                          }
                          v392 = RtlULongLongAdd(v1318, v515, &v1318);
                          if ( v392 < 0 )
                          {
                            goto LABEL_656;
                          }
                          v510 = (_DWORD *)v1318;
                          v513 = HIDWORD(ullAddend) + 1;
                        }
                        HIDWORD(ullAddend) = *v510;
                        v392 = RtlULongLongAdd((ULONGLONG)v510, 4uLL, &v1318);
                        if ( v392 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v516 = *(_QWORD *)&uAugend[2];
                        if ( !*(_QWORD *)&uAugend[2] || uAugend[0] <= 2 )
                        {
LABEL_667:
                          v392 = -1073741811;
                          goto LABEL_656;
                        }
                        v1318 = *(_QWORD *)&uAugend[2];
                        for ( mm = 0; mm < 2; mm = v519 + 1 )
                        {
                          v392 = RtlULongLongAdd(v516, 4uLL, &v1318);
                          if ( v392 < 0 )
                          {
                            goto LABEL_656;
                          }
                          v392 = RtlULongLongAdd(v1318, v518, &v1318);
                          if ( v392 < 0 )
                          {
                            goto LABEL_656;
                          }
                          v516 = v1318;
                        }
                        v392 = RtlULongLongAdd(v516, 4uLL, &v1318);
                        if ( v392 < 0 )
                        {
                          goto LABEL_656;
                        }
                        v1315 = v520;
                        v392 = RtlUIntAdd(v520, v1359, &v1315);
                        if ( v392 < 0
                          || (v392 = RtlUIntAdd(v1315, v521, &v1315), v392 < 0)
                          || (v392 = RtlUIntAdd(v1315, HIDWORD(ullAddend), &v1315), v392 < 0)
                          || (v392 = RtlUIntAdd(v1315, v522, &v1315), v392 < 0)
                          || (v392 = RtlUIntAdd(v1315, v523, &v1315), v392 < 0) )
                        {
                          v1313 = 0;
                          goto LABEL_605;
                        }
                        v1313 = v1315;
                        if ( v1315 > 0x400000 )
                        {
                          v392 = -2147418113;
                          goto LABEL_605;
                        }
                        v511 = v1315;
                        v512 = GetProcessHeap();
                        v391 = (unsigned int *)HeapAlloc(v512, 8u, v511);
                        if ( !v391 )
                        {
                          v392 = -805306345;
                          v391 = 0LL;
                          goto LABEL_605;
                        }
                        hModule = 0LL;
                        v1371 = 0LL;
                        v1372 = 0LL;
                        if ( !v1321 )
                        {
                          v392 = -2147024809;
                          goto LABEL_605;
                        }
                        *(_QWORD *)&v1371 = v1321;
                        LODWORD(v1372) = puResult[0];
                        *(_QWORD *)((char *)&v1372 + 4) = v1313;
                        *((_QWORD *)&v1371 + 1) = v391;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v525 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v526 = v525(134LL, &v1371);
                          v392 = v526 | 0x10000000;
                          if ( v526 >= 0 )
                          {
                            v527 = DWORD1(v1372);
LABEL_696:
                            uAddend[0] = 0;
                            v1318 = (ULONGLONG)v391;
                            if ( v527 < 4 )
                            {
LABEL_697:
                              v392 = -805306306;
                              goto LABEL_605;
                            }
                            v529 = RtlULongLongAdd((ULONGLONG)v391, 4uLL, &v1318);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            v529 = RtlUIntAdd(0, v528, uAddend);
                            if ( v529 < 0 )
                            {
                              v560 = v530;
                              goto LABEL_738;
                            }
                            v532 = *v391;
                            HIDWORD(ullAddend) = v532;
                            if ( v531 - uAddend[0] < (unsigned int)v532 )
                            {
                              goto LABEL_697;
                            }
                            pcchLength = v1318;
                            kk = v532;
                            v529 = RtlULongLongAdd(v1318, (unsigned int)v532, &v1318);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            v529 = RtlUIntAdd(uAddend[0], v533, uAddend);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            if ( v534 - uAddend[0] < 4 )
                            {
                              goto LABEL_697;
                            }
                            v1313 = *(_DWORD *)v1318;
                            v529 = RtlULongLongAdd(v1318, 4uLL, &v1318);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            v529 = RtlUIntAdd(uAddend[0], v535, uAddend);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            if ( v536 - uAddend[0] < (unsigned int)v537 )
                            {
                              goto LABEL_697;
                            }
                            v1327 = (void *)v1318;
                            dwBytes = v537;
                            v529 = RtlULongLongAdd(v1318, (unsigned int)v537, &v1318);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            v529 = RtlUIntAdd(uAddend[0], v538, uAddend);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            if ( v539 - uAddend[0] < 4 )
                            {
                              goto LABEL_697;
                            }
                            LODWORD(ullAddend) = *(_DWORD *)v1318;
                            v529 = RtlULongLongAdd(v1318, 4uLL, &v1318);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            v529 = RtlUIntAdd(uAddend[0], v540, uAddend);
                            if ( v529 < 0 )
                            {
                              goto LABEL_739;
                            }
                            if ( v541 - uAddend[0] < v542 )
                            {
                              goto LABEL_697;
                            }
                            v529 = RtlUIntAdd(uAddend[0], v542, uAddend);
                            if ( v529 < 0 )
                            {
LABEL_739:
                              v1334 = v391;
                              v560 = *(unsigned int **)&v1314[4];
                              goto LABEL_740;
                            }
                            if ( v543 != uAddend[0] || HIDWORD(ullAddend) + v544 + v1313 + 12LL != v543 )
                            {
                              goto LABEL_697;
                            }
                            v545 = GetProcessHeap();
                            v546 = (unsigned int *)HeapAlloc(v545, 8u, 0x30uLL);
                            v1324 = (ULONGLONG)v546;
                            v547 = v546;
                            if ( !v546 )
                            {
                              goto LABEL_604;
                            }
                            *(_QWORD *)&v1314[4] = 0LL;
                            if ( pcchLength )
                            {
                              *v546 = HIDWORD(ullAddend);
                              v548 = GetProcessHeap();
                              v549 = HeapAlloc(v548, 8u, kk);
                              if ( !v549 )
                              {
                                goto LABEL_727;
                              }
                              *((_QWORD *)v547 + 1) = v549;
                              memcpy_0(v549, (const void *)pcchLength, kk);
                            }
                            else
                            {
                              *v546 = 0;
                              *((_QWORD *)v546 + 1) = 0LL;
                            }
                            if ( !v1327 )
                            {
                              v547[4] = 0;
                              *((_QWORD *)v547 + 3) = 0LL;
                              goto LABEL_725;
                            }
                            v547[4] = v1313;
                            v550 = GetProcessHeap();
                            v551 = HeapAlloc(v550, 8u, dwBytes);
                            if ( v551 )
                            {
                              *((_QWORD *)v547 + 3) = v551;
                              memcpy_0(v551, v1327, dwBytes);
LABEL_725:
                              if ( v1318 )
                              {
                                v552 = (unsigned int)ullAddend;
                                v547[8] = ullAddend;
                                kk = v552;
                                v553 = GetProcessHeap();
                                v554 = HeapAlloc(v553, 8u, kk);
                                if ( !v554 )
                                {
                                  goto LABEL_727;
                                }
                                *((_QWORD *)v547 + 5) = v554;
                                memcpy_0(v554, (const void *)v1318, kk);
                              }
                              else
                              {
                                v547[8] = 0;
                                *((_QWORD *)v547 + 5) = 0LL;
                              }
                              v560 = v547;
                              v529 = 0;
                              *(_QWORD *)&v1314[4] = v560;
LABEL_738:
                              v1334 = v391;
                              goto LABEL_740;
                            }
LABEL_727:
                            v529 = STATUS_NO_MEMORY;
                            v555 = v1324;
                            v1334 = v391;
                            v1341 = v14;
                            LODWORD(v1332) = v13;
                            v1329 = *(void **)(v1324 + 8);
                            if ( v1329 )
                            {
                              v556 = GetProcessHeap();
                              HeapFree(v556, 0, v1329);
                              v555 = v1324;
                              *(_QWORD *)(v1324 + 8) = 0LL;
                            }
                            v1329 = *(void **)(v555 + 24);
                            if ( v1329 )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, v1329);
                              v555 = v1324;
                              *(_QWORD *)(v1324 + 24) = 0LL;
                            }
                            v1329 = *(void **)(v555 + 40);
                            if ( v1329 )
                            {
                              v558 = GetProcessHeap();
                              HeapFree(v558, 0, v1329);
                              *(_QWORD *)(v1324 + 40) = 0LL;
                            }
                            v559 = GetProcessHeap();
                            HeapFree(v559, 0, (LPVOID)v1324);
                            v560 = 0LL;
                            *(_QWORD *)&v1314[4] = 0LL;
                            v1334 = v391;
                            LODWORD(v1332) = v13;
                            v1341 = v14;
LABEL_740:
                            v392 = v529 | 0x10000000;
                            if ( v392 < 0 )
                            {
                              goto LABEL_605;
                            }
                            if ( !v560 || (dwBytes = *((_QWORD *)v560 + 1)) == 0 || !*v560 )
                            {
                              v392 = -805306355;
LABEL_773:
                              v1330 = 0LL;
                              goto LABEL_605;
                            }
                            v1324 = *v560 - 8LL;
                            v561 = v1324;
                            v1330 = DirectUI::HAlloc((DirectUI *)v1324);
                            v562 = (DirectUI *)v1330;
                            if ( !v1330 )
                            {
LABEL_772:
                              v392 = -805306367;
                              goto LABEL_773;
                            }
                            v563 = 0;
                            v1320 = 0;
                            v1327 = (void *)0x7F1137FAB69605ELL;
                            kk = dwBytes;
                            pcchLength = (size_t)v1330;
                            v564 = v561 & 7;
                            if ( (v561 & 7) != 0 )
                            {
                              v565 = 0;
                              v566 = 0;
                              ullAddend = 0LL;
                              v567 = (unsigned __int8 *)kk;
                              do
                              {
                                v568 = *v567++;
                                HIDWORD(ullAddend) = 8 * v566;
                                if ( (unsigned int)v566 >= 4 )
                                {
                                  v569 = ullAddend;
                                  v565 |= v568 << (56 - BYTE4(ullAddend));
                                }
                                else
                                {
                                  v569 = (v568 << (24 - BYTE4(ullAddend))) | ullAddend;
                                  LODWORD(ullAddend) = v569;
                                }
                                ++v566;
                              }
                              while ( v566 < (int)v564 );
                              kk = (ULONGLONG)v567;
                              HIDWORD(ullAddend) = v565;
                              v1313 = 0;
                              v570 = v569 ^ 0x92F65A5;
                              v571 = v565 ^ 0x699A899C;
                              v572 = v569 ^ 0x92F65A5;
                              v573 = v571;
                              if ( (v561 & 7) != 0 )
                              {
                                v574 = v1330;
                                do
                                {
                                  v1329 = v574 + 1;
                                  if ( v1313 >= 4 )
                                  {
                                    v573 = __ROR4__(v573, 24);
                                    v575 = v573;
                                  }
                                  else
                                  {
                                    v572 = __ROR4__(v572, 24);
                                    v575 = v572;
                                  }
                                  *v574 = v575;
                                  ++v1313;
                                  v574 = v1329;
                                }
                                while ( (int)v1313 < (int)v564 );
                                pcchLength = (size_t)v1329;
                              }
                              if ( (unsigned int)v564 <= 4 )
                              {
                                v576 = 0;
                                if ( (unsigned int)v564 < 4 )
                                {
                                  v564 = (unsigned int)(32 - 8 * v564);
                                  v570 = v570 >> v564 << v564;
                                }
                              }
                              else
                              {
                                v564 = (unsigned int)(64 - 8 * v564);
                                v576 = v571 >> v564 << v564;
                              }
                            }
                            else
                            {
                              v576 = 0;
                              ullAddend = 0xFFFFFFFF00000000uLL;
                              v570 = 0;
                            }
                            v1329 = (void *)(v561 >> 3);
                            if ( v561 >> 3 )
                            {
                              v577 = (unsigned __int8 *)kk;
                              v578 = (_BYTE *)pcchLength;
                              v579 = HIDWORD(ullAddend);
                              v580 = ullAddend;
                              v1313 = WORD2(v1327);
                              puResult[0] = 24670;
                              v581 = (char *)v1329;
                              v1315 = HIDWORD(v1327) ^ 0xAB69605E;
                              do
                              {
                                v582 = v577[1];
                                v583 = *v577;
                                v584 = v577[4];
                                v577 += 8;
                                v585 = *(v577 - 5) | ((*(v577 - 6) | ((v582 | (v583 << 8)) << 8)) << 8);
                                v586 = *(v577 - 1) | ((*(v577 - 2) | ((*(v577 - 3) | (v584 << 8)) << 8)) << 8);
                                v587 = HIDWORD(v1327) ^ v570 ^ v585 ^ v576 ^ v586 ^ 0xAB69605E;
                                v588 = v570 ^ v585 ^ (__ROR4__(v587, 22) + v1313 * __ROR4__(v587 + 1419157410, 27));
                                v589 = v587 ^ (WORD1(v1327) * __ROR4__(v588 + HIDWORD(v1327), 9) - __ROR4__(v588, 30));
                                v590 = v588 ^ (puResult[0] * (v589 - v1313) - (v589 >> 13));
                                v591 = v589 ^ (HIWORD(v1327) * __ROR4__(WORD1(v1327) ^ v590, 26) - __ROR4__(v590, 30));
                                v592 = v590 ^ (HIDWORD(v1327) - (v591 ^ 0xAB69605E));
                                v593 = v591 ^ (WORD1(v1327) * (v592 ^ v1313)) ^ __ROR4__(v592, 6);
                                v594 = v592 ^ (__ROR4__(v593, 30) + puResult[0] * __ROR4__(v593 + HIDWORD(v1327), 15));
                                v595 = v593 ^ (HIWORD(v1327) * __ROR4__(v594 + 1419157410, 14) - __ROR4__(v594, 24));
                                v596 = v594 ^ __ROR4__(v595, 10) ^ (v1313 * __ROR4__(v595 ^ 0xAB69605E, 12));
                                v597 = v595 ^ (v596 >> 10) ^ (WORD1(v1327) * (HIWORD(v1327) ^ v596));
                                v598 = v596 ^ (HIWORD(v1327) * (puResult[0] + __ROR4__(~v597, 5)));
                                v599 = v597 ^ (v598 - HIWORD(v1327)) ^ 0xAB69605E;
                                v600 = v598 ^ ((v599 >> 2) + v1313 * __ROR4__(v599 ^ HIWORD(v1327), 30));
                                v601 = v599 ^ (__ROR4__(v600, 25) + WORD1(v1327) * __ROR4__(v600 - HIDWORD(v1327), 6));
                                v602 = v600 ^ (puResult[0] * (v1313 ^ v601) + __ROR4__(v601, 9));
                                v603 = v601 ^ (__ROR4__(v602, 25) + HIWORD(v1327) * __ROR4__(WORD1(v1327) ^ v602, 27));
                                v604 = v602 ^ v603 ^ v1315;
                                v605 = v603 ^ (v1313 * (__ROR4__(v604, 3) - WORD1(v1327)));
                                v606 = v604 ^ (puResult[0] * __ROR4__(v605 - HIDWORD(v1327), 1) - __ROR4__(v605, 6));
                                v564 = v605 ^ (__ROR4__(v606, 18) + HIWORD(v1327) * __ROR4__(v606 - 1419157410, 29));
                                v607 = v606 ^ (v1313 * __ROR4__(v564 - 1419157410, 17) - __ROR4__(v564, 14));
                                v608 = v564 ^ (v607 >> 3) ^ (WORD1(v1327) * (v607 ^ puResult[0]));
                                v609 = v608 ^ HIDWORD(v1327);
                                v576 = v579 ^ v608;
                                v579 = v586;
                                v570 = v580 ^ v607 ^ __ROR4__(
                                                       v564 ^ (v607 >> 3) ^ (WORD1(v1327) * (v607 ^ puResult[0])),
                                                       30) ^ (puResult[0] * __ROR4__(v609, 28));
                                v580 = v585;
                                v578[3] = v570;
                                v578[7] = v576;
                                v578[2] = __ROR4__(v570, 8);
                                v578[6] = __ROR4__(v576, 8);
                                v578[1] = __ROR4__(v570, 16);
                                v578[5] = __ROR4__(v576, 16);
                                *v578 = __ROR4__(v570, 24);
                                v578[4] = __ROR4__(v576, 24);
                                v578 += 8;
                                --v581;
                              }
                              while ( v581 );
                              v563 = v1320;
                              v14 = v1341;
                              v8 = -805306219;
                              v391 = (unsigned int *)v1334;
                              v13 = v1332;
                              v562 = (DirectUI *)v1330;
                              v561 = v1324;
                            }
                            for ( nn = 0LL; nn < v561; ++nn )
                            {
                              v563 ^= *((_BYTE *)v562 + nn);
                            }
                            if ( v563 != *(_QWORD *)(v561 + dwBytes) )
                            {
                              DirectUI::HFree(v562, (void *)v564);
                              goto LABEL_772;
                            }
                            LODWORD(v1332) = v13;
                            puResult[0] = 0;
                            v1318 = (ULONGLONG)v562;
                            if ( (unsigned int)v561 < 4 )
                            {
LABEL_775:
                              v611 = STATUS_DATA_ERROR;
LABEL_813:
                              v392 = v611 | 0x10000000;
                              goto LABEL_605;
                            }
                            v611 = RtlULongLongAdd((ULONGLONG)v562, 4uLL, &v1318);
                            if ( v611 >= 0 )
                            {
                              v611 = RtlUIntAdd(0, v612, puResult);
                              if ( v611 >= 0 )
                              {
                                if ( (int)v1324 - puResult[0] >= (unsigned int)v615 )
                                {
                                  v1313 = *(_DWORD *)v1318;
                                  v611 = RtlULongLongAdd(v1318, v615, &v1318);
                                  if ( v611 < 0 )
                                  {
                                    goto LABEL_812;
                                  }
                                  v611 = RtlUIntAdd(puResult[0], v616, puResult);
                                  if ( v611 < 0 )
                                  {
                                    goto LABEL_812;
                                  }
                                  if ( (int)v1324 - puResult[0] >= v1313 )
                                  {
                                    v611 = RtlUIntAdd(puResult[0], v1313, puResult);
                                    if ( v611 < 0 )
                                    {
                                      goto LABEL_812;
                                    }
                                    if ( (unsigned __int64)v1330 + (unsigned int)v1324 >= v617 + v1318 )
                                    {
                                      v618 = (const void *)v1318;
                                      if ( (unsigned __int64)v1330
                                         + (unsigned int)v1324
                                         - (unsigned __int64)v617
                                         - v1318 < 8 )
                                      {
                                        puResult[0] = *(_DWORD *)v1330;
                                        kk = 0LL;
                                        pcchLength = 0LL;
                                        dwBytes = 0LL;
                                        HIDWORD(ullAddend) = 0;
                                        if ( v1318 )
                                        {
                                          v611 = RtlULongLongAdd(v1318, v617, &kk);
                                          v1322 = v620;
                                          *(_QWORD *)v1323 = v621;
                                          LODWORD(v1332) = v13;
                                          if ( v611 < 0 )
                                          {
LABEL_802:
                                            v631 = v1326;
LABEL_803:
                                            if ( v611 < 0 || puResult[0] == v631 )
                                            {
                                              goto LABEL_813;
                                            }
                                            goto LABEL_775;
                                          }
                                          v622 = v619;
                                          v623 = kk;
                                          while ( v622 < v623 )
                                          {
                                            v611 = RtlULongLongAdd(v622, 4uLL, &pcchLength);
                                            if ( v611 < 0 )
                                            {
                                              goto LABEL_802;
                                            }
                                            if ( pcchLength > v625 )
                                            {
                                              goto LABEL_796;
                                            }
                                            v626 = *v624;
                                            LODWORD(ullAddend) = 0;
                                            v611 = RtlUIntAdd(4u, v626, (UINT *)&ullAddend);
                                            if ( v611 < 0 )
                                            {
                                              goto LABEL_813;
                                            }
                                            v611 = RtlULongLongAdd(v627, (unsigned int)ullAddend, &dwBytes);
                                            if ( v611 < 0 )
                                            {
                                              goto LABEL_802;
                                            }
                                            v622 = dwBytes;
                                            if ( dwBytes > v623 )
                                            {
                                              goto LABEL_796;
                                            }
                                            ++HIDWORD(ullAddend);
                                          }
                                          if ( v622 != v623 )
                                          {
LABEL_796:
                                            v611 = STATUS_INVALID_PARAMETER;
                                            goto LABEL_813;
                                          }
                                          v618 = (const void *)v1318;
                                        }
                                        else
                                        {
                                          v611 = 0;
                                          v1322 = v613;
                                          *(_QWORD *)v1323 = v614;
                                          LODWORD(v1332) = v13;
                                        }
                                        v628 = v1313;
                                        v629 = 0LL;
                                        kk = 0LL;
                                        if ( v1313 )
                                        {
                                          v630 = GetProcessHeap();
                                          kk = (ULONGLONG)HeapAlloc(v630, 8u, v1313);
                                          v629 = (void *)kk;
                                          if ( !kk )
                                          {
                                            v611 = STATUS_NO_MEMORY;
                                            goto LABEL_813;
                                          }
                                          v618 = (const void *)v1318;
                                          v611 = 0;
                                          v628 = v1313;
                                        }
                                        if ( v618 )
                                        {
                                          memcpy_0(v629, v618, v628);
                                        }
                                        pullResult = kk;
                                        v631 = HIDWORD(ullAddend);
                                        v1326 = HIDWORD(ullAddend);
                                        goto LABEL_803;
                                      }
                                    }
                                  }
                                }
                                v611 = STATUS_DATA_ERROR;
                              }
                            }
LABEL_812:
                            LODWORD(v1332) = v13;
                            *(_QWORD *)v1323 = v614;
                            v1322 = v613;
                            goto LABEL_813;
                          }
                        }
                        else
                        {
                          v524 = GetLastError();
                          v392 = v524;
                          if ( v524 > 0 )
                          {
                            v392 = (unsigned __int16)v524 | 0x80070000;
                          }
                          if ( v392 >= 0 )
                          {
                            v392 = -2147467259;
                            goto LABEL_605;
                          }
                        }
                        if ( v392 == -805306333 )
                        {
                          v392 = -2147024774;
                          goto LABEL_605;
                        }
                        if ( v392 < 0 )
                        {
                          goto LABEL_605;
                        }
                        v527 = v1313;
                        goto LABEL_696;
                      }
                    }
                  }
                  v447 = -1073741801;
                  v462 = v1324;
                  v1329 = *(void **)(v1324 + 8);
                  if ( v1329 )
                  {
                    v463 = GetProcessHeap();
                    HeapFree(v463, 0, v1329);
                    v462 = v1324;
                    *(_QWORD *)(v1324 + 8) = 0LL;
                  }
                  v1329 = *(void **)(v462 + 24);
                  if ( v1329 )
                  {
                    v464 = GetProcessHeap();
                    HeapFree(v464, 0, v1329);
                    v462 = v1324;
                    *(_QWORD *)(v1324 + 24) = 0LL;
                  }
                  v1329 = *(void **)(v462 + 40);
                  if ( v1329 )
                  {
                    v465 = GetProcessHeap();
                    HeapFree(v465, 0, v1329);
                    *(_QWORD *)(v1324 + 40) = 0LL;
                  }
                  v466 = GetProcessHeap();
                  HeapFree(v466, 0, (LPVOID)v1324);
                }
                else
                {
                  v447 = -1073741801;
                }
                v448 = v1322;
                goto LABEL_574;
              }
              v330 = v1336;
            }
          }
        }
      }
      LODWORD(v1332) = v13;
      goto LABEL_479;
    }
    if ( (unsigned int)(2 * pcchLength + 6) < 4 )
    {
      v7 = -1073741675;
      goto LABEL_459;
    }
    ullAugend = 0LL;
    v18 = 2 * pcchLength + 202;
    v1315 = 0;
    v19 = 0LL;
    v20 = -1;
    if ( v18 >= 0xC4 )
    {
      v20 = 2 * pcchLength + 202;
    }
    v7 = v18 < 0xC4 ? -805306219 : 0x10000000;
    if ( v18 < 0xC4 )
    {
      goto LABEL_450;
    }
    v21 = v20 + 8;
    if ( v20 + 8 < v20 )
    {
      v22 = -1;
      v23 = 7;
    }
    else
    {
      v22 = v20 + 8;
      v23 = v20 + 16;
    }
    v7 = v21 < v20 ? -805306219 : 0x10000000;
    if ( v21 < v20 )
    {
      goto LABEL_450;
    }
    v24 = -1;
    if ( v23 >= v22 )
    {
      v24 = v23;
    }
    HIDWORD(ullAddend) = v24;
    v7 = v23 < v22 ? -805306219 : 0x10000000;
    if ( v23 < v22 )
    {
LABEL_450:
      *(_QWORD *)&v1314[4] = v17;
      goto LABEL_451;
    }
    v25 = v24;
    v26 = GetProcessHeap();
    v27 = HeapAlloc(v26, 8u, (unsigned int)v25);
    v19 = v27;
    if ( !v27 )
    {
      v7 = -1073741801;
LABEL_27:
      v6 = v1321;
      goto LABEL_28;
    }
    if ( v27 + 1 < v27 )
    {
      v7 = -1073741675;
      goto LABEL_451;
    }
    if ( v27 + 2 > (_DWORD *)((char *)v27 + v25) )
    {
      v7 = -1073741789;
      goto LABEL_451;
    }
    *v27 = 4;
    v30 = (unsigned __int64)v27;
    v27[1] = 0;
    for ( i1 = 0; !i1; i1 = 1 )
    {
      v32 = *(_DWORD *)v30 + 4;
      if ( *(_DWORD *)v30 >= 0xFFFFFFFC || v30 + v32 < v30 )
      {
        goto LABEL_448;
      }
      v30 += v32;
    }
    if ( v30 + 4 < v30 )
    {
LABEL_448:
      v7 = -1073741675;
      goto LABEL_451;
    }
    v33 = HIDWORD(ullAddend);
    if ( v30 + 164 > (unsigned __int64)v19 + HIDWORD(ullAddend) )
    {
      goto LABEL_392;
    }
    v34 = v1321;
    *(_DWORD *)v30 = 160;
    *(_OWORD *)(v30 + 4) = *v34;
    *(_OWORD *)(v30 + 20) = v34[1];
    *(_OWORD *)(v30 + 36) = v34[2];
    *(_OWORD *)(v30 + 52) = v34[3];
    *(_OWORD *)(v30 + 68) = v34[4];
    *(_OWORD *)(v30 + 84) = v34[5];
    *(_OWORD *)(v30 + 100) = v34[6];
    *(_OWORD *)(v30 + 116) = v34[7];
    *(_OWORD *)(v30 + 132) = v34[8];
    *(_OWORD *)(v30 + 148) = v34[9];
    if ( v19 )
    {
      v36 = v19;
      for ( i2 = 0; i2 < 2; ++i2 )
      {
        v38 = *v36 + 4;
        if ( *v36 >= 0xFFFFFFFC || (_DWORD *)((char *)v36 + v38) < v36 )
        {
          goto LABEL_96;
        }
        v36 = (_DWORD *)((char *)v36 + v38);
      }
      v39 = v36 + 1;
      if ( v36 + 1 < v36 )
      {
        goto LABEL_96;
      }
      if ( v36 + 3 > (_DWORD *)((char *)v19 + v33) )
      {
        goto LABEL_50;
      }
      *v36 = 8;
      v40 = v33;
      v35 = *(_QWORD *)&v1314[4];
      *v39 = **(_QWORD **)&v1314[4];
      v41 = 0;
      v42 = v33;
      v43 = (unsigned __int64)v19;
      puResult[0] = v40;
      while ( v41 < 3 )
      {
        v44 = *(_DWORD *)v43 + 4;
        if ( *(_DWORD *)v43 >= 0xFFFFFFFC || v43 + v44 < v43 )
        {
          goto LABEL_446;
        }
        v43 += v44;
        ++v41;
      }
      if ( v43 + 4 >= v43 )
      {
        if ( v43 + 12 <= (unsigned __int64)v19 + v42 )
        {
          v45 = kk;
          *(_DWORD *)v43 = 8;
          *(_QWORD *)(v43 + 4) = v45;
          uAddend[0] = 4;
LABEL_62:
          pcchLength = 0LL;
          if ( StringCchLengthW(L"Kernel-MUI-Number-Allowed", v35, &pcchLength) < 0 )
          {
            v7 = -1073741762;
LABEL_445:
            v1321 = v34;
            goto LABEL_454;
          }
          if ( pcchLength + 1 < pcchLength )
          {
            v7 = -1073741675;
            goto LABEL_445;
          }
          v46 = uAddend[0];
          v47 = (unsigned int)(2 * (pcchLength + 1));
          if ( (_DWORD)v47 )
          {
            if ( v19 )
            {
              v49 = v19;
              for ( i3 = 0; i3 < uAddend[0]; ++i3 )
              {
                v51 = *v49 + 4;
                if ( *v49 >= 0xFFFFFFFC || (_DWORD *)((char *)v49 + v51) < v49 )
                {
                  goto LABEL_71;
                }
                v49 = (_DWORD *)((char *)v49 + v51);
              }
              v1329 = v49 + 1;
              if ( v49 + 1 >= v49 )
              {
                if ( (char *)v49 + v47 + 4 <= (char *)v19 + (unsigned int)v42 )
                {
                  v52 = v1329;
                  *v49 = v47;
                  v7 = 0;
                  memcpy_0(v52, L"Kernel-MUI-Number-Allowed", (unsigned int)v47);
                  v34 = v1321;
                  v46 = uAddend[0] + 1;
                }
                else
                {
                  v7 = -1073741789;
                }
                goto LABEL_82;
              }
            }
            else if ( (unsigned int)v47 < 0xFFFFFFFC )
            {
              v48 = (unsigned int)(v42 + v47 + 4);
              if ( (unsigned int)v48 < (unsigned int)v42 )
              {
                v48 = 0xFFFFFFFFLL;
                v7 = -1073741675;
              }
              else
              {
                v46 = uAddend[0] + 1;
                v7 = 0;
              }
              goto LABEL_83;
            }
LABEL_71:
            v7 = -1073741675;
          }
          else
          {
            v7 = -1073741811;
          }
LABEL_82:
          v48 = puResult[0];
LABEL_83:
          if ( v7 < 0 )
          {
            goto LABEL_445;
          }
          if ( !v19 )
          {
            if ( (int)v48 + 8 < (unsigned int)v48 )
            {
              goto LABEL_96;
            }
            v53 = v46 + 1;
            v60 = v48 + 16;
            if ( (int)v48 + 16 < (unsigned int)(v48 + 8) )
            {
              goto LABEL_96;
            }
LABEL_105:
            uAddend[0] = v53 + 1;
            Src = (void *)__rdtsc();
            v62 = v60 + 8;
            if ( v60 >= 0xFFFFFFF8
              || (v63 = 8 * (((unsigned __int64)v62 + 7) >> 3), HIDWORD(ullAddend) = v63, v63 < v62) )
            {
              v7 = -805306219;
              goto LABEL_445;
            }
            v64 = 8 * (((unsigned __int64)v62 + 7) >> 3);
            v1329 = (void *)v63;
            v65 = GetProcessHeap();
            v66 = HeapAlloc(v65, 8u, v64);
            v67 = (char *)v66;
            if ( !v66 )
            {
              v7 = -805306345;
LABEL_110:
              v13 = 0;
LABEL_443:
              v34 = v1321;
              goto LABEL_445;
            }
            *v66 = uAddend[0];
            v68 = v66 + 1;
            if ( v67 + 4 < v67 || (*v68 = v60, v67 + 8 < (char *)v68) )
            {
              v320 = GetProcessHeap();
              HeapFree(v320, 0, v67);
              v7 = -805306219;
              goto LABEL_110;
            }
            v1326 = 0;
            v1333 = 0LL;
            *(_QWORD *)v1323 = 0LL;
            v1322 = 0LL;
            v1334 = 0LL;
            v1336 = 0LL;
            *(_QWORD *)&v67[(_QWORD)v1329 - 8] = Src;
            memcpy_0(v67 + 8, v19, v60);
            *(_QWORD *)puResult = HIDWORD(ullAddend);
            dwBytes = HIDWORD(ullAddend) + 8LL;
            v69 = GetProcessHeap();
            pcchLength = (size_t)HeapAlloc(v69, 0, HIDWORD(ullAddend) + 8LL);
            if ( !pcchLength )
            {
              v7 = -805306367;
LABEL_179:
              v160 = GetProcessHeap();
              HeapFree(v160, 0, v67);
LABEL_180:
              v161 = (void **)v1333;
              if ( v1333 )
              {
                v1329 = (void *)*((_QWORD *)v1333 + 1);
                if ( v1329 )
                {
                  v162 = GetProcessHeap();
                  HeapFree(v162, 0, v1329);
                  *((_QWORD *)v1333 + 1) = 0LL;
                }
                v1329 = v161[3];
                if ( v1329 )
                {
                  v163 = GetProcessHeap();
                  HeapFree(v163, 0, v1329);
                  v161[3] = 0LL;
                }
                v1329 = v161[5];
                if ( v1329 )
                {
                  v164 = GetProcessHeap();
                  HeapFree(v164, 0, v1329);
                  v161[5] = 0LL;
                }
                v165 = GetProcessHeap();
                HeapFree(v165, 0, v161);
              }
              if ( *(_QWORD *)v1323 )
              {
                v166 = GetProcessHeap();
                HeapFree(v166, 0, *(LPVOID *)v1323);
              }
              if ( v1322 )
              {
                v167 = GetProcessHeap();
                HeapFree(v167, 0, v1322);
              }
              v168 = (void **)v1334;
              if ( v1334 )
              {
                v1329 = (void *)*((_QWORD *)v1334 + 1);
                if ( v1329 )
                {
                  v169 = GetProcessHeap();
                  HeapFree(v169, 0, v1329);
                  *((_QWORD *)v1334 + 1) = 0LL;
                }
                v1329 = v168[3];
                if ( v1329 )
                {
                  v170 = GetProcessHeap();
                  HeapFree(v170, 0, v1329);
                  v168[3] = 0LL;
                }
                v1329 = v168[5];
                if ( v1329 )
                {
                  v171 = GetProcessHeap();
                  HeapFree(v171, 0, v1329);
                  v168[5] = 0LL;
                }
                v172 = GetProcessHeap();
                HeapFree(v172, 0, v168);
              }
              v173 = v1336;
              if ( v1336 )
              {
                v174 = GetProcessHeap();
                HeapFree(v174, 0, v173);
              }
              if ( v7 < 0 )
              {
                v13 = v1332;
                goto LABEL_443;
              }
              if ( !v1326 )
              {
                v7 = -1073425151;
LABEL_205:
                v13 = v1332;
                goto LABEL_454;
              }
              if ( !ullAugend )
              {
                goto LABEL_406;
              }
              pcchLength = ullAugend;
              v283 = RtlULongLongAdd(ullAugend, 4uLL, &pcchLength);
              ullAugend = (ULONGLONG)v286;
              v7 = v283;
              if ( v283 < 0 )
              {
                goto LABEL_451;
              }
              v288 = (signed int *)pcchLength;
              if ( !*v286 )
              {
                v288 = 0LL;
              }
              if ( *v286 != v284 )
              {
                goto LABEL_392;
              }
              v7 = *v288;
              if ( v7 == -805306333 )
              {
                v1315 = -2147024774;
              }
              else
              {
                v1315 = v7;
                if ( v7 != -2147024774 && v7 < 0 )
                {
                  goto LABEL_205;
                }
              }
              ullAugend = (ULONGLONG)v286;
              if ( v287 != 6 )
              {
                v7 = -1073425151;
                goto LABEL_205;
              }
              pullResult = (ULONGLONG)v285;
              for ( i4 = 0; !i4; i4 = v291 + 1 )
              {
                v290 = *v285;
                v7 = RtlULongLongAdd((ULONGLONG)v285, 4uLL, &pullResult);
                if ( v7 < 0 )
                {
                  goto LABEL_451;
                }
                v7 = RtlULongLongAdd(pullResult, v290, &pullResult);
                if ( v7 < 0 )
                {
                  goto LABEL_451;
                }
                v285 = (unsigned int *)pullResult;
              }
              v7 = RtlULongLongAdd((ULONGLONG)v285, 4uLL, &pullResult);
              if ( v7 >= 0 )
              {
                v294 = (void **)pullResult;
                if ( !v293 )
                {
                  v294 = 0LL;
                }
                if ( v293 != 8 )
                {
LABEL_392:
                  v7 = -1073741789;
                  goto LABEL_451;
                }
                ullAugend = v292;
                if ( !v292 )
                {
LABEL_395:
                  v7 = -1073741811;
                  goto LABEL_205;
                }
                v295 = *v294;
                v296 = (unsigned int *)v292;
                v297 = 0;
                pullResult = v292;
                v1329 = v295;
                while ( v297 < 2 )
                {
                  v298 = *v296;
                  v7 = RtlULongLongAdd((ULONGLONG)v296, 4uLL, &pullResult);
                  if ( v7 < 0 )
                  {
                    goto LABEL_205;
                  }
                  v7 = RtlULongLongAdd(pullResult, v298, &pullResult);
                  if ( v7 < 0 )
                  {
                    goto LABEL_205;
                  }
                  v296 = (unsigned int *)pullResult;
                  v297 = v299 + 1;
                }
                v7 = RtlULongLongAdd((ULONGLONG)v296, 4uLL, &pullResult);
                if ( v7 < 0 )
                {
                  goto LABEL_205;
                }
                if ( v301 != 4 )
                {
LABEL_404:
                  v7 = -1073741789;
                  goto LABEL_205;
                }
                ullAugend = v300;
                if ( !v300 )
                {
LABEL_406:
                  v7 = -1073741811;
                  goto LABEL_451;
                }
                v302 = (unsigned int *)v300;
                pullResult = v300;
                for ( i5 = 0; i5 < 3; i5 = v305 + 1 )
                {
                  v304 = *v302;
                  v7 = RtlULongLongAdd((ULONGLONG)v302, 4uLL, &pullResult);
                  if ( v7 < 0 )
                  {
                    goto LABEL_451;
                  }
                  v7 = RtlULongLongAdd(pullResult, v304, &pullResult);
                  if ( v7 < 0 )
                  {
                    goto LABEL_451;
                  }
                  v302 = (unsigned int *)pullResult;
                }
                v7 = RtlULongLongAdd((ULONGLONG)v302, 4uLL, &pullResult);
                if ( v7 >= 0 )
                {
                  v307 = (unsigned int *)v306;
                  v308 = 0;
                  pullResult = v306;
                  while ( v308 < 4 )
                  {
                    v309 = *v307;
                    v7 = RtlULongLongAdd((ULONGLONG)v307, 4uLL, &pullResult);
                    if ( v7 < 0 )
                    {
                      goto LABEL_425;
                    }
                    v7 = RtlULongLongAdd(pullResult, v309, &pullResult);
                    if ( v7 < 0 )
                    {
                      goto LABEL_425;
                    }
                    v307 = (unsigned int *)pullResult;
                    v308 = v310 + 1;
                  }
                  v7 = RtlULongLongAdd((ULONGLONG)v307, 4uLL, &pullResult);
                  if ( v7 >= 0 )
                  {
                    v313 = (UINT *)pullResult;
                    if ( !v312 )
                    {
                      v313 = 0LL;
                    }
                    if ( v312 == 4 )
                    {
                      ullAugend = v311;
                      if ( !v311 )
                      {
                        goto LABEL_395;
                      }
                      v314 = v311;
                      v13 = *v313;
                      v315 = 0;
                      pullResult = v311;
                      while ( v315 < 5 )
                      {
                        v7 = RtlULongLongAdd(v314, 4uLL, &pullResult);
                        if ( v7 < 0 )
                        {
                          goto LABEL_205;
                        }
                        v7 = RtlULongLongAdd(pullResult, v316, &pullResult);
                        if ( v7 < 0 )
                        {
                          goto LABEL_205;
                        }
                        v314 = pullResult;
                        v315 = v317 + 1;
                      }
                      v7 = RtlULongLongAdd(v314, 4uLL, &pullResult);
                      if ( v7 < 0 )
                      {
                        goto LABEL_205;
                      }
                      v319 = (int *)pullResult;
                      if ( !v318 )
                      {
                        v319 = 0LL;
                      }
                      if ( v318 == 4 )
                      {
                        if ( (void *)kk == v1329 )
                        {
                          v14 = *v319;
                          LODWORD(v1332) = v13;
                          goto LABEL_452;
                        }
                        v7 = -1073425151;
                        goto LABEL_205;
                      }
                      goto LABEL_404;
                    }
                    v7 = -1073741789;
                  }
LABEL_425:
                  v13 = 0;
                  v14 = 0;
                  LODWORD(v1332) = 0;
                  goto LABEL_454;
                }
              }
LABEL_451:
              v13 = 0;
              v14 = 0;
              LODWORD(v1332) = 0;
              if ( v7 >= 0 )
              {
LABEL_452:
                if ( v1315 )
                {
                  v7 = v1315;
                }
              }
LABEL_454:
              if ( v19 )
              {
                v321 = GetProcessHeap();
                HeapFree(v321, 0, v19);
              }
              v322 = (void *)ullAugend;
              if ( ullAugend )
              {
                v323 = GetProcessHeap();
                HeapFree(v323, 0, v322);
              }
              goto LABEL_27;
            }
            v70 = 0;
            v71 = 0LL;
            v1318 = 0LL;
            v72 = (unsigned __int8 *)v67;
            v1324 = (ULONGLONG)v19;
            v73 = v67;
            do
            {
              v70 ^= v73[v71];
              v67 = (char *)v72;
              ++v71;
              v1330 = v72;
            }
            while ( v71 < *(_QWORD *)puResult );
            pullResult = pcchLength;
            v1320 = v70;
            v1327 = (void *)0xC81ECB17B1B54A58LL;
            v74 = puResult[0] & 7;
            if ( (puResult[0] & 7) != 0 )
            {
              v75 = 0;
              v76 = 0;
              v77 = 0;
              HIDWORD(ullAddend) = 0;
              v1313 = 0;
              do
              {
                v78 = *v72++;
                HIDWORD(ullAddend) = 8 * v77;
                if ( v77 >= 4 )
                {
                  v75 |= v78 << (56 - BYTE4(ullAddend));
                }
                else
                {
                  v76 |= v78 << (24 - BYTE4(ullAddend));
                }
                ++v77;
              }
              while ( (int)v77 < v74 );
              v1313 = v76;
              HIDWORD(ullAddend) = v75;
              v79 = v76 ^ 0xB17A307A;
              v80 = v75 ^ 0x42F6B18D;
              v81 = 0;
              v82 = v79;
              v83 = v75 ^ 0x42F6B18D;
              if ( (puResult[0] & 7) != 0 )
              {
                v84 = (_BYTE *)pullResult;
                do
                {
                  v1329 = v84 + 1;
                  if ( v81 >= 4 )
                  {
                    v83 = __ROR4__(v83, 24);
                    v85 = v83;
                  }
                  else
                  {
                    v82 = __ROR4__(v82, 24);
                    v85 = v82;
                  }
                  *v84 = v85;
                  ++v81;
                  v84 = v1329;
                }
                while ( (int)v81 < v74 );
                pullResult = (ULONGLONG)v1329;
              }
              if ( (unsigned int)v74 <= 4 )
              {
                v86 = 0;
                if ( (unsigned int)v74 < 4 )
                {
                  v79 = v79 >> (32 - 8 * v74) << (32 - 8 * v74);
                }
              }
              else
              {
                v86 = v80 >> (64 - 8 * v74) << (64 - 8 * v74);
              }
            }
            else
            {
              v79 = 0;
              v1330 = v72;
              v86 = -1;
              v1313 = 0;
              HIDWORD(ullAddend) = 0;
              v1324 = (ULONGLONG)v19;
            }
            v1329 = (void *)(*(_QWORD *)puResult >> 3);
            if ( *(_QWORD *)puResult >> 3 )
            {
              v87 = (_BYTE *)pullResult;
              v88 = (char *)v1329;
              v89 = HIDWORD(ullAddend);
              v90 = v1313;
              v91 = WORD2(v1327);
              LODWORD(ullAddend) = WORD1(v1327);
              do
              {
                v92 = v72[3] | ((v72[2] | ((v72[1] | (*v72 << 8)) << 8)) << 8);
                v93 = v72[7] | ((v72[6] | ((v72[5] | (v72[4] << 8)) << 8)) << 8);
                v1329 = v72 + 8;
                v94 = v86 ^ v93;
                v95 = (v86 ^ v93) - 19032;
                v96 = __ROR4__(v79 ^ v92 ^ v95, 15);
                v97 = v79 ^ v92 ^ HIDWORD(v1327) ^ v95;
                v98 = v94 ^ (__ROR4__(v97, 7) + WORD1(v1327) * v96);
                v99 = v97 ^ (v91 * __ROR4__(v98 - 1313519016, 9) - __ROR4__(v98, 10));
                v100 = v98 ^ (__ROR4__(v99, 27) + HIWORD(v1327) * __ROR4__(v99 ^ v91, 28));
                v101 = HIDWORD(v1327);
                v102 = v99 ^ (HIDWORD(v1327) - (v100 ^ 0xB1B54A58));
                v103 = v100 ^ (WORD1(v1327) * (v102 - 19032) - (v102 >> 6));
                v104 = v102 ^ (19032 * (v91 ^ __ROR4__(v103, 15)));
                v105 = v103 ^ (v91 * (HIWORD(v1327) + __ROR4__(~v104, 3)));
                v106 = v104 ^ (v105 - HIDWORD(v1327) - 19032);
                v107 = v105 ^ (ullAddend * (v106 ^ HIWORD(v1327))) ^ __ROR4__(v106, 10);
                v108 = v106 ^ __ROR4__(v107, 3) ^ (v91 * __ROR4__(v107 ^ 0x4A58, 26));
                v109 = v107 ^ (19032 * (__ROR4__(v108, 15) - HIWORD(v1327)));
                v110 = v108 ^ ((v109 ^ (v109 >> 14)) >> 1) ^ (19032 * (v109 ^ HIWORD(v1327))) ^ (19032
                                                                                               * __ROR4__(
                                                                                                   v109 - v91,
                                                                                                   29));
                v111 = v109 ^ (WORD1(v1327) * (v110 - v91) - (v110 >> 13));
                v112 = v110 ^ __ROR4__(v111, 11) ^ (v91 * __ROR4__(-1313519016 - v111, 9));
                v113 = v111 ^ (v112 - HIWORD(v1327) + 1313519016);
                v114 = v112 ^ (19032 * (ullAddend ^ v113) - __ROR4__(v113, 7));
                v115 = v113 ^ (WORD1(v1327) * __ROR4__(v114 ^ HIWORD(v1327), 28) - __ROR4__(v114, 16));
                v116 = v114 ^ (__ROR4__(v115, 4) + v91 * __ROR4__(-1313519016 - v115, 10));
                v117 = v115 ^ __ROR4__(v116, 9) ^ (HIWORD(v1327) * __ROR4__(v116 + 1313519016, 4));
                v118 = v116 ^ (19032 * __ROR4__(HIDWORD(v1327) ^ v117, 24) - __ROR4__(v117, 30));
                v119 = v117 ^ (WORD1(v1327) * __ROR4__(HIDWORD(v1327) - v118, 11) - __ROR4__(v118, 12));
                v120 = v118 ^ (v119 >> 8) ^ (v91 * (WORD1(v1327) ^ v119));
                v79 = v90 ^ v120;
                v87[3] = v90 ^ v120;
                v121 = v101 ^ v120 ^ v119 ^ 0xB1B54A58;
                v72 = (unsigned __int8 *)v1329;
                v86 = v89 ^ v121;
                v87[7] = v86;
                LOBYTE(v104) = __ROR4__(v90 ^ v120, 8);
                v90 = v92;
                v87[2] = v104;
                v89 = v93;
                v87[6] = __ROR4__(v86, 8);
                v87[1] = __ROR4__(v79, 16);
                v87[5] = __ROR4__(v86, 16);
                *v87 = __ROR4__(v79, 24);
                v87[4] = __ROR4__(v86, 24);
                v87 += 8;
                --v88;
              }
              while ( v88 );
              v70 = v1320;
              v14 = v1341;
              v8 = -805306219;
              v19 = (_DWORD *)v1324;
              v67 = (char *)v1330;
            }
            *(_QWORD *)(pcchLength + *(_QWORD *)puResult) = v70;
            v122 = GetProcessHeap();
            pullResult = (ULONGLONG)HeapAlloc(v122, 8u, 0x30uLL);
            v123 = pullResult;
            if ( pullResult )
            {
              *(_DWORD *)pullResult = dwBytes;
              v133 = GetProcessHeap();
              v134 = HeapAlloc(v133, 8u, (unsigned int)dwBytes);
              if ( v134 )
              {
                *(_QWORD *)(v123 + 8) = v134;
                memcpy_0(v134, (const void *)pcchLength, (unsigned int)dwBytes);
                *(_DWORD *)(v123 + 16) = 160;
                v135 = GetProcessHeap();
                v136 = HeapAlloc(v135, 8u, 0xA0uLL);
                if ( v136 )
                {
                  *(_QWORD *)(v123 + 24) = v136;
                  *v136 = xmmword_1807241B0;
                  v136[1] = xmmword_1807241C0;
                  v136[2] = xmmword_1807241D0;
                  v136[3] = xmmword_1807241E0;
                  v136[4] = xmmword_1807241F0;
                  v136[5] = xmmword_180724200;
                  v136[6] = xmmword_180724210;
                  v136[7] = xmmword_180724220;
                  v136[8] = xmmword_180724230;
                  v136[9] = xmmword_180724240;
                  *(_DWORD *)(v123 + 32) = 8;
                  v137 = GetProcessHeap();
                  v138 = HeapAlloc(v137, 8u, 8uLL);
                  if ( v138 )
                  {
                    *(_QWORD *)(v123 + 40) = v138;
                    *v138 = qword_180724250;
                    v144 = (void *)v123;
                    v124 = 0;
                    v125 = v144;
                    v1318 = 0LL;
LABEL_142:
                    v1333 = v125;
                    v126 = GetProcessHeap();
                    HeapFree(v126, 0, (LPVOID)pcchLength);
                    v127 = v1318;
                    if ( v1318 )
                    {
                      v1329 = *(void **)(v1318 + 8);
                      if ( v1329 )
                      {
                        v128 = GetProcessHeap();
                        HeapFree(v128, 0, v1329);
                        v127 = v1318;
                        *(_QWORD *)(v1318 + 8) = 0LL;
                      }
                      v1329 = *(void **)(v127 + 24);
                      if ( v1329 )
                      {
                        v129 = GetProcessHeap();
                        HeapFree(v129, 0, v1329);
                        v127 = v1318;
                        *(_QWORD *)(v1318 + 24) = 0LL;
                      }
                      v1329 = *(void **)(v127 + 40);
                      if ( v1329 )
                      {
                        v130 = GetProcessHeap();
                        HeapFree(v130, 0, v1329);
                        *(_QWORD *)(v1318 + 40) = 0LL;
                      }
                      v131 = GetProcessHeap();
                      HeapFree(v131, 0, (LPVOID)v1318);
                      v132 = (int *)v1333;
                    }
                    else
                    {
                      v132 = (int *)v1333;
                    }
                    v7 = v124 | 0x10000000;
                    if ( v7 < 0 )
                    {
LABEL_178:
                      if ( !v67 )
                      {
                        goto LABEL_180;
                      }
                      goto LABEL_179;
                    }
                    v145 = *v132;
                    if ( (unsigned int)*v132 >= 0xFFFFFFFC
                      || v145 + 8 < (unsigned int)(*v132 + 4)
                      || (dwBytes = (SIZE_T)(v132 + 4), v146 = v145 + v132[4], v146 + 8 < (unsigned int)(v145 + 8))
                      || v146 + 12 < (unsigned int)(v146 + 8)
                      || (v147 = v146 + *((_DWORD *)v1333 + 8) + 12, LODWORD(ullAddend) = v147, v147 < v146 + 12) )
                    {
                      v1330 = v67;
                      v7 = -805306219;
                      *(_QWORD *)v1323 = 0LL;
                      goto LABEL_368;
                    }
                    v148 = v147;
                    v149 = GetProcessHeap();
                    v150 = HeapAlloc(v149, 8u, v148);
                    pcchLength = (size_t)v150;
                    if ( !v150 )
                    {
                      v7 = -805306345;
LABEL_368:
                      v67 = (char *)v1330;
                      goto LABEL_178;
                    }
                    v151 = (const void **)v1333;
                    *v150 = *(_DWORD *)v1333;
                    if ( v150 + 1 < v150 )
                    {
                      goto LABEL_177;
                    }
                    memcpy_0(v150 + 1, v151[1], *(unsigned int *)v151);
                    v152 = pcchLength + *(unsigned int *)v151;
                    v1329 = (void *)v152;
                    v153 = (_DWORD *)(v152 + 4);
                    if ( v152 + 4 < pcchLength + 4 )
                    {
                      goto LABEL_177;
                    }
                    v154 = (unsigned int *)dwBytes;
                    *v153 = *(_DWORD *)dwBytes;
                    if ( v152 + 8 < (unsigned __int64)v153
                      || (memcpy_0((void *)(v152 + 8), v151[3], *v154),
                          v155 = (char *)v1329 + 8,
                          v156 = (char *)v1329 + *(unsigned int *)dwBytes,
                          v1329 = v156,
                          v157 = v156 + 8,
                          v156 + 8 < v155)
                      || (*(_DWORD *)v157 = *((_DWORD *)v151 + 8), v156 + 12 < v157)
                      || (memcpy_0(v156 + 12, v151[5], *((unsigned int *)v151 + 8)),
                          (char *)v1329 + *((unsigned int *)v151 + 8) + 12 < (char *)v1329 + 12) )
                    {
LABEL_177:
                      v159 = GetProcessHeap();
                      HeapFree(v159, 0, (LPVOID)pcchLength);
                      v7 = -805306219;
                      goto LABEL_178;
                    }
                    v158 = (void *)pcchLength;
                    *(_QWORD *)v1323 = pcchLength;
                    v1333 = v151;
                    v1330 = v67;
                    if ( !v19 || uAddend[0] <= 1 )
                    {
LABEL_216:
                      v7 = -1073741811;
                      goto LABEL_368;
                    }
                    v175 = v19;
                    for ( i6 = 0; ; i6 = 1 )
                    {
                      v177 = *v175;
                      v178 = v175 + 1;
                      if ( i6 )
                      {
                        break;
                      }
                      if ( v178 < v175 )
                      {
                        goto LABEL_367;
                      }
                      v175 = (unsigned int *)((char *)v175 + v177 + 4);
                      if ( v175 < v178 )
                      {
                        goto LABEL_367;
                      }
                    }
                    if ( v178 < v175 )
                    {
                      goto LABEL_367;
                    }
                    if ( uAddend[0] <= 2 )
                    {
                      goto LABEL_216;
                    }
                    v179 = v19;
                    for ( HIDWORD(ullAddend) = 0; ; ++HIDWORD(ullAddend) )
                    {
                      pcchLength = (size_t)(v179 + 1);
                      v1324 = (ULONGLONG)v19;
                      *(_QWORD *)uAddend = v67;
                      *(_QWORD *)puResult = v151;
                      v1327 = v158;
                      if ( HIDWORD(ullAddend) >= 2 )
                      {
                        break;
                      }
                      if ( pcchLength < (unsigned __int64)v179 )
                      {
                        goto LABEL_367;
                      }
                      v179 = (_DWORD *)((char *)v179 + (unsigned int)*v179 + 4);
                      if ( (unsigned __int64)v179 < pcchLength )
                      {
                        goto LABEL_367;
                      }
                    }
                    if ( pcchLength < (unsigned __int64)v179
                      || (unsigned int)v177 >= 0xFFFFFFB8
                      || (int)v177 + 76 < (unsigned int)(v177 + 72)
                      || (v180 = v177 + *v179 + 76, v1313 = v180, v180 < (int)v177 + 76) )
                    {
LABEL_367:
                      v7 = -1073741675;
                      goto LABEL_368;
                    }
                    *(_QWORD *)v1323 = v158;
                    v1333 = v151;
                    if ( v180 > 0x400000 )
                    {
                      v7 = -2147418113;
                      v1330 = v67;
                      goto LABEL_368;
                    }
                    v181 = v180;
                    v182 = GetProcessHeap();
                    v1322 = HeapAlloc(v182, 8u, v181);
                    *((_QWORD *)&v183 + 1) = v1322;
                    if ( !v1322 )
                    {
                      v7 = -805306345;
                      v1322 = 0LL;
                      goto LABEL_178;
                    }
                    *(_QWORD *)&v183 = v1327;
                    phModule = 0LL;
                    v1369 = 0LL;
                    v1370 = 0LL;
                    if ( !v1327 )
                    {
                      v7 = -2147024809;
LABEL_237:
                      v1322 = (LPVOID)*((_QWORD *)&v183 + 1);
                      goto LABEL_178;
                    }
                    v1369 = v183;
                    LODWORD(v1370) = ullAddend;
                    *(_QWORD *)((char *)&v1370 + 4) = v1313;
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v185 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v186 = v185(134LL, &v1369);
                      v7 = v186 | 0x10000000;
                      if ( v186 >= 0 )
                      {
                        v187 = DWORD1(v1370);
LABEL_244:
                        if ( v187 < 4 )
                        {
                          v7 = -805306306;
LABEL_246:
                          v1333 = *(LPVOID *)puResult;
                          *(_QWORD *)v1323 = v1327;
                          goto LABEL_178;
                        }
                        *((_QWORD *)&v183 + 1) = v1322;
                        Src = (char *)v1322 + 4;
                        if ( (char *)v1322 + 4 < v1322 )
                        {
                          goto LABEL_365;
                        }
                        v188 = *(unsigned int *)v1322;
                        HIDWORD(ullAddend) = v188;
                        if ( v187 - 4 < (unsigned int)v188 )
                        {
                          goto LABEL_249;
                        }
                        v189 = (char *)v1322 + v188;
                        Size = v188;
                        v190 = (char *)v1322 + v188 + 4;
                        if ( v190 < (char *)v1322 + 4 )
                        {
                          goto LABEL_365;
                        }
                        v191 = v188 + 4;
                        if ( (unsigned int)v188 >= 0xFFFFFFFC )
                        {
                          goto LABEL_365;
                        }
                        if ( v187 - v191 < 4 )
                        {
                          goto LABEL_249;
                        }
                        pcchLength = (size_t)(v189 + 8);
                        if ( v189 + 8 < v190 || (int)v188 + 8 < v191 )
                        {
                          goto LABEL_365;
                        }
                        v192 = *((unsigned int *)v189 + 1);
                        v1313 = v192;
                        if ( v187 - ((_DWORD)v188 + 8) < (unsigned int)v192 )
                        {
                          goto LABEL_249;
                        }
                        dwBytes = v192;
                        v1329 = &v189[v192 + 8];
                        if ( v1329 < v189 + 8 )
                        {
                          goto LABEL_365;
                        }
                        v193 = v192 + v188 + 8;
                        if ( v193 < (int)v188 + 8 )
                        {
                          goto LABEL_365;
                        }
                        if ( v187 - v193 < 4 )
                        {
                          goto LABEL_249;
                        }
                        v1318 = (ULONGLONG)&v189[v192 + 12];
                        if ( v1318 < (unsigned __int64)v1329 || (v194 = v192 + v188 + 12, v194 < v193) )
                        {
LABEL_365:
                          v7 = -805306219;
                          goto LABEL_237;
                        }
                        v195 = *(_DWORD *)v1329;
                        LODWORD(ullAddend) = v195;
                        if ( v187 - v194 < v195 )
                        {
                          goto LABEL_249;
                        }
                        v196 = v195 + v192 + v188 + 12;
                        if ( v196 < v194 )
                        {
                          v7 = -805306219;
                          goto LABEL_237;
                        }
                        if ( v187 != v196 || (unsigned int)v192 + v195 + (_DWORD)v188 + 12LL != v187 )
                        {
LABEL_249:
                          v7 = -805306306;
                          *(_QWORD *)v1323 = v1327;
                          v1333 = *(LPVOID *)puResult;
                          goto LABEL_178;
                        }
                        v197 = GetProcessHeap();
                        v198 = HeapAlloc(v197, 8u, 0x30uLL);
                        pullResult = (ULONGLONG)v198;
                        v199 = v198;
                        if ( !v198 )
                        {
                          v7 = -805306345;
                          goto LABEL_246;
                        }
                        v200 = Src;
                        if ( Src )
                        {
                          *(_DWORD *)v198 = HIDWORD(ullAddend);
                          v201 = GetProcessHeap();
                          v202 = Size;
                          v203 = HeapAlloc(v201, 8u, Size);
                          if ( !v203 )
                          {
                            goto LABEL_277;
                          }
                          v199[1] = v203;
                          memcpy_0(v203, v200, v202);
                        }
                        else
                        {
                          *(_DWORD *)v198 = 0;
                          v198[1] = 0LL;
                        }
                        v204 = (const void *)pcchLength;
                        if ( !pcchLength )
                        {
                          *((_DWORD *)v199 + 4) = 0;
                          v199[3] = 0LL;
LABEL_275:
                          v208 = (const void *)v1318;
                          if ( v1318 )
                          {
                            v209 = ullAddend;
                            *((_DWORD *)v199 + 8) = ullAddend;
                            v210 = v209;
                            v211 = GetProcessHeap();
                            v212 = HeapAlloc(v211, 8u, (unsigned int)v210);
                            if ( !v212 )
                            {
                              goto LABEL_277;
                            }
                            v199[5] = v212;
                            memcpy_0(v212, v208, v210);
                          }
                          else
                          {
                            *((_DWORD *)v199 + 8) = 0;
                            v199[5] = 0LL;
                          }
                          v67 = *(char **)uAddend;
                          v19 = (_DWORD *)v1324;
                          *(_QWORD *)v1323 = v1327;
                          v1334 = v199;
                          v213 = 0;
                          v1333 = *(LPVOID *)puResult;
                          goto LABEL_287;
                        }
                        *((_DWORD *)v199 + 4) = v1313;
                        v205 = GetProcessHeap();
                        v206 = dwBytes;
                        v207 = HeapAlloc(v205, 8u, dwBytes);
                        if ( v207 )
                        {
                          v199[3] = v207;
                          memcpy_0(v207, v204, v206);
                          goto LABEL_275;
                        }
LABEL_277:
                        v213 = -1073741801;
                        v67 = *(char **)uAddend;
                        v19 = (_DWORD *)v1324;
                        *(_QWORD *)v1323 = v1327;
                        v214 = pullResult;
                        v1333 = *(LPVOID *)puResult;
                        v1330 = *(LPVOID *)uAddend;
                        v1329 = *(void **)(pullResult + 8);
                        if ( v1329 )
                        {
                          v215 = GetProcessHeap();
                          HeapFree(v215, 0, v1329);
                          v214 = pullResult;
                          *(_QWORD *)(pullResult + 8) = 0LL;
                        }
                        v1329 = *(void **)(v214 + 24);
                        if ( v1329 )
                        {
                          v216 = GetProcessHeap();
                          HeapFree(v216, 0, v1329);
                          v214 = pullResult;
                          *(_QWORD *)(pullResult + 24) = 0LL;
                        }
                        v1329 = *(void **)(v214 + 40);
                        if ( v1329 )
                        {
                          v217 = GetProcessHeap();
                          HeapFree(v217, 0, v1329);
                          *(_QWORD *)(pullResult + 40) = 0LL;
                        }
                        v218 = GetProcessHeap();
                        HeapFree(v218, 0, (LPVOID)pullResult);
LABEL_287:
                        v1324 = (ULONGLONG)v19;
                        v1330 = v67;
                        v7 = v213 | 0x10000000;
                        if ( v7 < 0 )
                        {
                          goto LABEL_178;
                        }
                        if ( !v1334 || (v219 = *((_QWORD *)v1334 + 1), (dwBytes = v219) == 0) || !*(_DWORD *)v1334 )
                        {
                          v7 = -805306355;
LABEL_318:
                          v1336 = 0LL;
                          goto LABEL_368;
                        }
                        Size = *(unsigned int *)v1334 - 8LL;
                        v220 = Size;
                        v221 = GetProcessHeap();
                        Src = HeapAlloc(v221, 0, v220);
                        v222 = (char *)Src;
                        if ( !Src )
                        {
LABEL_317:
                          v7 = -805306367;
                          goto LABEL_318;
                        }
                        v223 = 0;
                        v1318 = 0x7F1137FAB69605ELL;
                        v1320 = 0;
                        pullResult = v219;
                        v224 = (unsigned __int8 *)v219;
                        pcchLength = (size_t)Src;
                        v225 = v220 & 7;
                        if ( (v220 & 7) != 0 )
                        {
                          v226 = 0;
                          v227 = 0;
                          ullAddend = 0LL;
                          do
                          {
                            v228 = *v224++;
                            HIDWORD(ullAddend) = 8 * v227;
                            if ( (unsigned int)v227 >= 4 )
                            {
                              v229 = ullAddend;
                              v226 |= v228 << (56 - BYTE4(ullAddend));
                            }
                            else
                            {
                              v229 = (v228 << (24 - BYTE4(ullAddend))) | ullAddend;
                              LODWORD(ullAddend) = v229;
                            }
                            ++v227;
                          }
                          while ( v227 < (int)v225 );
                          HIDWORD(ullAddend) = v226;
                          pullResult = (ULONGLONG)v224;
                          v230 = v229 ^ 0x92F65A5;
                          v231 = v226 ^ 0x699A899C;
                          v232 = 0;
                          v233 = v229 ^ 0x92F65A5;
                          v234 = v231;
                          if ( (v220 & 7) != 0 )
                          {
                            v235 = Src;
                            do
                            {
                              v1329 = v235 + 1;
                              if ( (unsigned int)v232 >= 4 )
                              {
                                v234 = __ROR4__(v234, 24);
                                v236 = v234;
                              }
                              else
                              {
                                v233 = __ROR4__(v233, 24);
                                v236 = v233;
                              }
                              *v235 = v236;
                              ++v232;
                              v235 = v1329;
                            }
                            while ( v232 < (int)v225 );
                            pcchLength = (size_t)v1329;
                          }
                          if ( (unsigned int)v225 <= 4 )
                          {
                            v237 = 0;
                            if ( (unsigned int)v225 < 4 )
                            {
                              v225 = (unsigned int)(32 - 8 * v225);
                              v230 = v230 >> v225 << v225;
                            }
                          }
                          else
                          {
                            v225 = (unsigned int)(64 - 8 * v225);
                            v237 = v231 >> v225 << v225;
                          }
                          v224 = (unsigned __int8 *)pullResult;
                        }
                        else
                        {
                          v237 = 0;
                          ullAddend = 0xFFFFFFFF00000000uLL;
                          v230 = 0;
                        }
                        if ( v220 >> 3 )
                        {
                          v238 = HIDWORD(v1318);
                          v239 = v220 >> 3;
                          v240 = (_BYTE *)pcchLength;
                          v241 = HIDWORD(ullAddend);
                          v242 = WORD2(v1318);
                          puResult[0] = 24670;
                          v243 = ullAddend;
                          uAddend[0] = WORD2(v1318);
                          do
                          {
                            v244 = v224[3] | ((v224[2] | (((*v224 << 8) | v224[1]) << 8)) << 8);
                            v245 = v230 ^ v244;
                            v246 = v224[7] | ((v224[6] | ((v224[5] | (v224[4] << 8)) << 8)) << 8);
                            pullResult = (ULONGLONG)(v224 + 8);
                            v247 = v237 ^ v246 ^ v238 ^ v230 ^ v244 ^ 0xAB69605E;
                            v248 = v245 ^ (__ROR4__(v247, 22) + v242 * __ROR4__(v247 + 1419157410, 27));
                            v249 = v247 ^ (WORD1(v1318) * __ROR4__(v248 + v238, 9) - __ROR4__(v248, 30));
                            v250 = v248 ^ (puResult[0] * (v249 - v242) - (v249 >> 13));
                            v251 = v249 ^ (HIWORD(v1318) * __ROR4__(WORD1(v1318) ^ v250, 26) - __ROR4__(v250, 30));
                            v252 = v250 ^ (v238 - (v251 ^ 0xAB69605E));
                            v253 = v251 ^ (WORD1(v1318) * (v252 ^ v242)) ^ __ROR4__(v252, 6);
                            v254 = v252 ^ (__ROR4__(v253, 30) + puResult[0] * __ROR4__(v253 + v238, 15));
                            v255 = v253 ^ (HIWORD(v1318) * __ROR4__(v254 + 1419157410, 14) - __ROR4__(v254, 24));
                            v256 = v254 ^ __ROR4__(v255, 10) ^ (uAddend[0] * __ROR4__(v255 ^ 0xAB69605E, 12));
                            v257 = v256 ^ (HIWORD(v1318)
                                         * (puResult[0]
                                          + __ROR4__(
                                              ~(v255 ^ (v256 >> 10) ^ (WORD1(v1318) * (HIWORD(v1318) ^ v256))),
                                              5)));
                            v258 = v255 ^ (v256 >> 10) ^ (WORD1(v1318) * (HIWORD(v1318) ^ v256)) ^ (v257 - HIWORD(v1318)) ^ 0xAB69605E;
                            v259 = v257 ^ ((v258 >> 2) + uAddend[0] * __ROR4__(v258 ^ HIWORD(v1318), 30));
                            v260 = v258 ^ (__ROR4__(v259, 25) + WORD1(v1318) * __ROR4__(v259 - v238, 6));
                            v261 = v259 ^ (puResult[0] * (uAddend[0] ^ v260) + __ROR4__(v260, 9));
                            v262 = v260 ^ (__ROR4__(v261, 25) + HIWORD(v1318) * __ROR4__(WORD1(v1318) ^ v261, 27));
                            v263 = v238 ^ v261 ^ v262 ^ 0xAB69605E;
                            v264 = v262 ^ (uAddend[0] * (__ROR4__(v263, 3) - WORD1(v1318)));
                            v265 = v263 ^ (puResult[0] * __ROR4__(v264 - v238, 1) - __ROR4__(v264, 6));
                            v266 = v264 ^ (__ROR4__(v265, 18) + HIWORD(v1318) * __ROR4__(v265 - 1419157410, 29));
                            v224 = (unsigned __int8 *)pullResult;
                            v225 = v265 ^ (uAddend[0] * __ROR4__(v266 - 1419157410, 17) - __ROR4__(v266, 14));
                            v267 = v266 ^ ((unsigned int)v225 >> 3) ^ (WORD1(v1318) * (v225 ^ puResult[0]));
                            v268 = v267 ^ v238;
                            v269 = __ROR4__(v267, 30);
                            v237 = v241 ^ v267;
                            v241 = v246;
                            v242 = uAddend[0];
                            v230 = v243 ^ v225 ^ v269 ^ (puResult[0] * __ROR4__(v268, 28));
                            v243 = v244;
                            v240[3] = v230;
                            v240[7] = v237;
                            v240[2] = __ROR4__(v230, 8);
                            v240[6] = __ROR4__(v237, 8);
                            v240[1] = __ROR4__(v230, 16);
                            v240[5] = __ROR4__(v237, 16);
                            *v240 = __ROR4__(v230, 24);
                            v240[4] = __ROR4__(v237, 24);
                            v240 += 8;
                            --v239;
                          }
                          while ( v239 );
                          v223 = v1320;
                          v14 = v1341;
                          v8 = -805306219;
                          v19 = (_DWORD *)v1324;
                          v222 = (char *)Src;
                          v220 = Size;
                        }
                        for ( i7 = 0LL; i7 < v220; ++i7 )
                        {
                          v223 ^= v222[i7];
                        }
                        if ( v223 != *(_QWORD *)(v220 + dwBytes) )
                        {
                          DirectUI::HFree((DirectUI *)v222, (void *)v225);
                          goto LABEL_317;
                        }
                        v271 = v1333;
                        v272 = *(LPVOID *)v1323;
                        v273 = v1322;
                        v274 = v1334;
                        v67 = (char *)v1330;
                        v1336 = v222;
                        if ( (unsigned int)v220 < 4 )
                        {
                          v275 = -1073741762;
LABEL_363:
                          v7 = v275 | 0x10000000;
                          goto LABEL_178;
                        }
                        v276 = v222;
                        Src = v222 + 4;
                        if ( v222 + 4 >= v222 )
                        {
                          if ( (unsigned int)(v220 - 4) < 4 )
                          {
LABEL_326:
                            v271 = v1333;
                            v275 = -1073741762;
                            goto LABEL_360;
                          }
                          Size = (SIZE_T)(v222 + 8);
                          if ( v222 + 8 >= v222 + 4 )
                          {
                            v277 = *((unsigned int *)v222 + 1);
                            if ( (int)v220 - 8 < (unsigned int)v277 )
                            {
                              goto LABEL_326;
                            }
                            if ( (unsigned int)v277 < 0xFFFFFFF8 )
                            {
                              dwBytes = *((unsigned int *)v222 + 1);
                              v278 = (size_t)&v222[v277 + 8];
                              pcchLength = v278;
                              if ( (unsigned __int64)&v222[(unsigned int)v220] >= v278
                                && (unsigned int)v220 + -8LL - dwBytes < 8 )
                              {
                                v1313 = 0;
                                if ( v222 == (char *)-8LL )
                                {
                                  v271 = v1333;
                                  v275 = 0;
                                  v1336 = (LPVOID)-8LL;
LABEL_348:
                                  HIDWORD(ullAddend) = *(_DWORD *)v222;
                                  v281 = 0LL;
                                  pullResult = 0LL;
                                  if ( *(_DWORD *)Src )
                                  {
                                    v282 = GetProcessHeap();
                                    pullResult = (ULONGLONG)HeapAlloc(v282, 8u, dwBytes);
                                    v281 = (void *)pullResult;
                                    if ( !pullResult )
                                    {
                                      v275 = -1073741801;
                                      goto LABEL_363;
                                    }
                                    v271 = v1333;
                                    v275 = 0;
                                    v273 = v1322;
                                    v272 = *(LPVOID *)v1323;
                                    v274 = v1334;
                                    v276 = v1336;
                                  }
                                  v1333 = v271;
                                  *(_QWORD *)v1323 = v272;
                                  v1322 = v273;
                                  v1334 = v274;
                                  v1336 = v276;
                                  if ( Size )
                                  {
                                    memcpy_0(v281, (const void *)Size, dwBytes);
                                    v271 = v1333;
                                    v273 = v1322;
                                    v272 = *(LPVOID *)v1323;
                                    v274 = v1334;
                                    v276 = v1336;
                                  }
                                  v1326 = v1313;
                                  if ( HIDWORD(ullAddend) == v1313 )
                                  {
                                    v1336 = v276;
                                    v1334 = v274;
                                    v1322 = v273;
                                    *(_QWORD *)v1323 = v272;
                                    v1333 = v271;
                                  }
                                  else
                                  {
                                    v275 = -1073741762;
                                  }
                                  ullAugend = pullResult;
                                  goto LABEL_363;
                                }
                                if ( v278 >= (unsigned __int64)(v222 + 8) )
                                {
                                  v279 = v222 + 8;
                                  v1336 = v222;
                                  v271 = v1333;
                                  while ( 1 )
                                  {
                                    v275 = 0;
                                    if ( (unsigned __int64)v279 >= pcchLength )
                                    {
                                      break;
                                    }
                                    if ( v279 + 1 < v279 )
                                    {
                                      goto LABEL_343;
                                    }
                                    if ( (unsigned __int64)(v279 + 1) > pcchLength )
                                    {
                                      goto LABEL_345;
                                    }
                                    v280 = (unsigned int)(*v279 + 4);
                                    if ( *v279 >= 0xFFFFFFFC
                                      || (v1329 = (char *)v279 + v280, (_DWORD *)((char *)v279 + v280) < v279) )
                                    {
LABEL_343:
                                      v275 = -1073741675;
                                      goto LABEL_363;
                                    }
                                    v279 = v1329;
                                    v271 = v1333;
                                    *(_QWORD *)v1323 = v272;
                                    v1322 = v273;
                                    v1334 = v274;
                                    v1336 = v222;
                                    if ( (unsigned __int64)v1329 > pcchLength )
                                    {
                                      v275 = -1073741811;
                                      v1336 = v222;
                                      goto LABEL_361;
                                    }
                                    ++v1313;
                                  }
                                  if ( v279 == (_DWORD *)pcchLength )
                                  {
                                    goto LABEL_348;
                                  }
LABEL_345:
                                  v275 = -1073741811;
                                  goto LABEL_363;
                                }
                                v271 = v1333;
                                v275 = -1073741675;
LABEL_362:
                                v1333 = v271;
                                goto LABEL_363;
                              }
                              goto LABEL_326;
                            }
                          }
                          v271 = v1333;
                        }
                        v275 = -1073741675;
LABEL_360:
                        v1336 = v222;
LABEL_361:
                        v1334 = v274;
                        v1322 = v273;
                        *(_QWORD *)v1323 = v272;
                        goto LABEL_362;
                      }
                    }
                    else
                    {
                      v184 = GetLastError();
                      v7 = v184;
                      if ( v184 > 0 )
                      {
                        v7 = (unsigned __int16)v184 | 0x80070000;
                      }
                      if ( v7 >= 0 )
                      {
                        v7 = -2147467259;
                        goto LABEL_236;
                      }
                    }
                    v187 = v1313;
                    if ( v7 == -805306333 )
                    {
                      v7 = -2147024774;
                      *(_QWORD *)v1323 = v1327;
                      v1333 = *(LPVOID *)puResult;
                      goto LABEL_178;
                    }
                    if ( v7 >= 0 )
                    {
                      goto LABEL_244;
                    }
LABEL_236:
                    *((_QWORD *)&v183 + 1) = v1322;
                    goto LABEL_237;
                  }
                }
              }
              v124 = -1073741801;
              v139 = pullResult;
              v1330 = v67;
              v1329 = *(void **)(pullResult + 8);
              if ( v1329 )
              {
                v140 = GetProcessHeap();
                HeapFree(v140, 0, v1329);
                v139 = pullResult;
                *(_QWORD *)(pullResult + 8) = 0LL;
              }
              v1329 = *(void **)(v139 + 24);
              if ( v1329 )
              {
                v141 = GetProcessHeap();
                HeapFree(v141, 0, v1329);
                v139 = pullResult;
                *(_QWORD *)(pullResult + 24) = 0LL;
              }
              v1329 = *(void **)(v139 + 40);
              if ( v1329 )
              {
                v142 = GetProcessHeap();
                HeapFree(v142, 0, v1329);
                *(_QWORD *)(pullResult + 40) = 0LL;
              }
              v143 = GetProcessHeap();
              HeapFree(v143, 0, (LPVOID)pullResult);
            }
            else
            {
              v124 = -1073741801;
            }
            v125 = v1333;
            goto LABEL_142;
          }
          v54 = v19;
          for ( i8 = 0; ; ++i8 )
          {
            v56 = (unsigned int)v48;
            if ( i8 >= v46 )
            {
              break;
            }
            v57 = *v54 + 4;
            if ( *v54 >= 0xFFFFFFFC || (_DWORD *)((char *)v54 + v57) < v54 )
            {
              goto LABEL_96;
            }
            v54 = (_DWORD *)((char *)v54 + v57);
          }
          if ( v54 + 1 < v54 )
          {
            goto LABEL_96;
          }
          if ( v54 + 2 <= (_DWORD *)((char *)v19 + v48) )
          {
            v53 = v46 + 1;
            *v54 = 4;
            v54[1] = 0;
            v58 = v19;
            v59 = 0;
            v60 = v56;
            while ( v59 < v53 )
            {
              v61 = *v58 + 4;
              if ( *v58 >= 0xFFFFFFFC || (_DWORD *)((char *)v58 + v61) < v58 )
              {
                goto LABEL_96;
              }
              v58 = (_DWORD *)((char *)v58 + v61);
              ++v59;
            }
            if ( v58 + 1 < v58 )
            {
              goto LABEL_96;
            }
            if ( v58 + 2 <= (_DWORD *)((char *)v19 + v56) )
            {
              *v58 = 4;
              v58[1] = 0;
              goto LABEL_105;
            }
          }
LABEL_50:
          v7 = -1073741789;
LABEL_97:
          v1321 = v34;
          goto LABEL_451;
        }
        v7 = -1073741789;
LABEL_447:
        *(_QWORD *)&v1314[4] = v35;
        goto LABEL_97;
      }
    }
    else
    {
      if ( (int)v33 + 12 < (unsigned int)v33 )
      {
LABEL_96:
        v7 = -1073741675;
        goto LABEL_97;
      }
      v35 = *(_QWORD *)&v1314[4];
      LODWORD(v42) = v33 + 24;
      puResult[0] = v33 + 24;
      if ( (int)v33 + 24 >= (unsigned int)(v33 + 12) )
      {
        uAddend[0] = 4;
        goto LABEL_62;
      }
    }
LABEL_446:
    v7 = -1073741675;
    goto LABEL_447;
  }
  return 0LL;
}
