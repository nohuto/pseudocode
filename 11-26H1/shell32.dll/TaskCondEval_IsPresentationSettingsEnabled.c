/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsLaptop@@YAHXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  signed int v3; // r14d
  BOOL v4; // edi
  _DWORD *v5; // rsi
  int v6; // ebx
  HLOCAL v7; // rax
  _QWORD *v8; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v10; // rax
  _OWORD *v11; // r13
  HANDLE v12; // rax
  _QWORD *v13; // rax
  NTSTATUS v14; // eax
  UINT v15; // ecx
  UINT v16; // r10d
  NTSTATUS v17; // eax
  UINT v18; // r10d
  NTSTATUS v19; // eax
  UINT v20; // r10d
  NTSTATUS v21; // eax
  size_t v22; // rdx
  NTSTATUS v23; // eax
  UINT v24; // r10d
  NTSTATUS v25; // eax
  UINT v26; // r10d
  NTSTATUS v27; // eax
  UINT v28; // esi
  HANDLE v29; // rax
  _DWORD *v30; // r15
  _DWORD *v31; // rax
  UINT v32; // r15d
  UINT *v33; // r11
  UINT v34; // r10d
  UINT i; // esi
  UINT v36; // edx
  ULONGLONG v37; // r11
  _DWORD *v38; // r11
  _OWORD *v39; // rax
  UINT *v40; // r10
  UINT v41; // r11d
  UINT j; // esi
  UINT v43; // edx
  ULONGLONG v44; // r10
  _DWORD *v45; // r10
  _QWORD *v46; // rax
  UINT *v47; // r10
  UINT v48; // r11d
  size_t v49; // rdx
  UINT k; // esi
  UINT v51; // edx
  ULONGLONG v52; // r10
  _DWORD *v53; // r10
  _QWORD *v54; // rax
  ULONGLONG v55; // rcx
  UINT v56; // r11d
  __int64 v57; // rsi
  UINT *v58; // r10
  NTSTATUS v59; // eax
  UINT v60; // edx
  ULONGLONG v61; // r10
  _DWORD *v62; // r10
  void *v63; // rcx
  UINT *v64; // r10
  UINT m; // esi
  UINT v66; // edx
  ULONGLONG v67; // r10
  _DWORD *v68; // r10
  _DWORD *v69; // rax
  UINT *v70; // r10
  UINT v71; // r11d
  UINT kk; // esi
  UINT v73; // edx
  ULONGLONG v74; // r10
  _DWORD *v75; // r10
  _DWORD *v76; // rax
  UINT v77; // ecx
  UINT v78; // r10d
  UINT v79; // r15d
  unsigned __int8 *v80; // r12
  UINT v81; // esi
  NTSTATUS v82; // r14d
  UINT v83; // eax
  UINT v84; // esi
  HANDLE v85; // rax
  _DWORD *v86; // rsi
  ULONGLONG v87; // rdx
  size_t v88; // rcx
  HANDLE v89; // rax
  UINT *v90; // r15
  char *v91; // r11
  unsigned __int8 v92; // al
  unsigned __int64 v93; // rcx
  unsigned __int8 *v94; // r10
  int v95; // edx
  int v96; // esi
  UINT v97; // r14d
  unsigned int v98; // r9d
  int v99; // r8d
  unsigned int v100; // r14d
  unsigned int v101; // r9d
  unsigned int v102; // esi
  unsigned int v103; // ecx
  unsigned int v104; // r8d
  _BYTE *v105; // rdi
  char v106; // bl
  int v107; // r9d
  _BYTE *v108; // rdi
  __int64 v109; // r13
  int v110; // r15d
  UINT v111; // r12d
  UINT v112; // r8d
  unsigned int v113; // eax
  int v114; // esi
  int v115; // r11d
  int v116; // edx
  UINT v117; // r9d
  int v118; // r10d
  int v119; // r9d
  int v120; // r10d
  int v121; // r8d
  int v122; // r9d
  unsigned int v123; // edx
  UINT v124; // r8d
  UINT v125; // ecx
  UINT v126; // edx
  UINT v127; // r8d
  UINT v128; // r9d
  int v129; // edx
  UINT v130; // r8d
  unsigned int v131; // r9d
  int v132; // edx
  int v133; // r8d
  int v134; // r9d
  UINT v135; // edx
  int v136; // r8d
  int v137; // r10d
  int v138; // edx
  UINT v139; // r9d
  unsigned int v140; // r8d
  UINT v141; // r14d
  int v142; // edx
  int v143; // r9d
  HANDLE v144; // rax
  _DWORD *v145; // rax
  size_t v146; // rsi
  int v147; // r14d
  SIZE_T *v148; // rsi
  HANDLE v149; // rax
  HANDLE v150; // rax
  HANDLE v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  UINT v154; // edx
  NTSTATUS v155; // r14d
  UINT v156; // esi
  HANDLE v157; // rax
  SIZE_T v158; // rcx
  unsigned int v159; // r14d
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  _QWORD *v166; // rsi
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  UINT v171; // eax
  ULONGLONG v172; // rcx
  ULONGLONG v173; // rcx
  HANDLE v174; // rax
  NTSTATUS v175; // eax
  unsigned __int64 v176; // rax
  ULONGLONG v177; // r10
  UINT *v178; // rcx
  int v179; // esi
  unsigned int *v180; // rcx
  size_t v181; // r11
  UINT v182; // eax
  UINT v183; // esi
  HANDLE v184; // rax
  ULONGLONG v185; // rsi
  unsigned int ii; // esi
  unsigned int *v187; // r11
  UINT *v188; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v191; // eax
  unsigned int v192; // r11d
  unsigned int *v193; // r10
  UINT v194; // edx
  NTSTATUS v195; // r14d
  unsigned int *v196; // rcx
  int v197; // r11d
  SIZE_T v198; // rcx
  UINT v199; // edx
  int v200; // r11d
  UINT v201; // edx
  int v202; // r11d
  int v203; // r11d
  UINT v204; // edx
  int v205; // r11d
  int v206; // edx
  int v207; // r11d
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // r14
  HANDLE v211; // rax
  void *v212; // rax
  HANDLE v213; // rax
  void *v214; // rax
  SIZE_T v215; // rax
  HANDLE v216; // rax
  void *v217; // rax
  size_t v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  HANDLE v221; // rax
  HANDLE v222; // rax
  unsigned __int64 v223; // r14
  DirectUI *v224; // r9
  unsigned __int8 *v225; // r11
  unsigned __int8 v226; // al
  unsigned __int64 v227; // rdx
  int v228; // r10d
  UINT v229; // ebx
  int v230; // r8d
  UINT v231; // ecx
  unsigned int v232; // r10d
  unsigned int v233; // r8d
  int v234; // ecx
  unsigned int v235; // r11d
  _BYTE *v236; // rbx
  char v237; // di
  int v238; // r10d
  int v239; // r12d
  unsigned __int64 v240; // r13
  _BYTE *v241; // rbx
  UINT v242; // r15d
  UINT v243; // eax
  int v244; // r14d
  int v245; // edx
  int v246; // esi
  unsigned int v247; // r8d
  int v248; // r9d
  unsigned int v249; // edx
  int v250; // r8d
  int v251; // r9d
  unsigned int v252; // edx
  int v253; // r8d
  UINT v254; // r10d
  int v255; // r11d
  unsigned int v256; // r9d
  UINT v257; // r8d
  unsigned int v258; // r9d
  int v259; // r10d
  int v260; // r11d
  int v261; // edx
  int v262; // r8d
  unsigned int v263; // r9d
  int v264; // edx
  UINT v265; // r10d
  int v266; // r8d
  unsigned int v267; // r10d
  int v268; // ecx
  int v269; // r8d
  unsigned __int64 jj; // rcx
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  HANDLE v278; // rax
  void *v279; // rsi
  HANDLE v280; // rax
  void *v281; // rsi
  HANDLE v282; // rax
  _QWORD *v283; // rsi
  void *v284; // r15
  HANDLE v285; // rax
  void *v286; // r15
  HANDLE v287; // rax
  void *v288; // r15
  HANDLE v289; // rax
  HANDLE v290; // rax
  void *v291; // rsi
  HANDLE v292; // rax
  NTSTATUS v293; // r14d
  UINT v294; // edx
  ULONGLONG v295; // r10
  void *v296; // r11
  ULONGLONG v297; // rdx
  UINT v298; // edx
  char *v299; // rdx
  const void *v300; // rcx
  size_t v301; // rcx
  void *v302; // r11
  ULONGLONG v303; // r10
  size_t v304; // r11
  size_t v305; // r10
  UINT *v306; // r10
  SIZE_T v307; // r11
  UINT v308; // edx
  ULONGLONG v309; // r10
  void *v310; // rsi
  HANDLE v311; // rax
  int v312; // eax
  size_t v313; // rcx
  int v314; // r10d
  signed int *v315; // r14
  UINT v316; // r12d
  int n; // r10d
  unsigned int v318; // r11d
  int v319; // r10d
  int v320; // r10d
  SIZE_T *v321; // rdx
  SIZE_T v322; // rax
  size_t v323; // rcx
  unsigned int v324; // r10d
  unsigned int v325; // r11d
  int v326; // r10d
  int v327; // r10d
  int *v328; // rdx
  int v329; // r15d
  size_t v330; // rcx
  NTSTATUS v331; // eax
  ULONGLONG v332; // rdx
  unsigned int v333; // r11d
  unsigned int v334; // r10d
  const void *v335; // r12
  size_t v336; // rcx
  unsigned int v337; // r10d
  unsigned int *v338; // rcx
  int v339; // r10d
  int v340; // r10d
  UINT *v341; // rdx
  size_t v342; // rcx
  unsigned int v343; // r10d
  unsigned int *v344; // rcx
  size_t v345; // r11
  int v346; // r10d
  int v347; // r10d
  int *v348; // rcx
  void *v349; // r15
  HANDLE v350; // rax
  HANDLE v351; // rax
  HANDLE v352; // rax
  HANDLE v353; // rax
  void *v354; // r15
  _DWORD *v355; // r13
  HANDLE v356; // rax
  _OWORD *v357; // rax
  _OWORD *v358; // r12
  void *v359; // rsi
  HANDLE v360; // rax
  _QWORD *v361; // rax
  _QWORD *v362; // r13
  UINT v363; // r11d
  NTSTATUS v364; // eax
  UINT v365; // r11d
  int v366; // r10d
  NTSTATUS v367; // eax
  UINT v368; // r11d
  int v369; // r10d
  NTSTATUS v370; // eax
  int v371; // r10d
  UINT v372; // esi
  HANDLE v373; // rax
  LPVOID v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  HANDLE v377; // rax
  HANDLE v378; // rax
  HANDLE v379; // rax
  _DWORD *v380; // r10
  _DWORD *v381; // rax
  UINT *v382; // r11
  UINT v383; // r10d
  UINT mm; // eax
  UINT v385; // edx
  ULONGLONG v386; // r11
  _DWORD *v387; // r11
  _OWORD *v388; // rax
  UINT *v389; // r10
  UINT v390; // r11d
  UINT nn; // eax
  UINT v392; // edx
  ULONGLONG v393; // r10
  _DWORD *v394; // r10
  _QWORD *v395; // rax
  UINT *v396; // r10
  UINT v397; // r11d
  UINT i1; // eax
  UINT v399; // edx
  ULONGLONG v400; // r10
  _DWORD *v401; // r10
  SIZE_T *v402; // rax
  SIZE_T v403; // rcx
  UINT v404; // ecx
  UINT v405; // r10d
  UINT v406; // r15d
  unsigned __int8 *v407; // rsi
  int v408; // ecx
  UINT v409; // r10d
  UINT v410; // eax
  UINT v411; // esi
  HANDLE v412; // rax
  _DWORD *v413; // rax
  ULONGLONG v414; // rdx
  size_t v415; // rcx
  __int64 v416; // r10
  HANDLE v417; // rax
  unsigned int *v418; // r13
  unsigned int *v419; // r15
  int v420; // ecx
  size_t v421; // r11
  unsigned __int8 v422; // al
  unsigned __int64 v423; // rcx
  int v424; // edx
  UINT v425; // r10d
  unsigned int v426; // r9d
  unsigned __int8 *v427; // rdi
  int v428; // r8d
  UINT v429; // ecx
  unsigned int v430; // r9d
  unsigned int v431; // r10d
  unsigned int v432; // ecx
  unsigned int v433; // r8d
  _BYTE *v434; // rbx
  char v435; // di
  int v436; // r10d
  unsigned __int64 v437; // r15
  unsigned __int8 *v438; // rdi
  _BYTE *v439; // r12
  UINT v440; // r13d
  unsigned int v441; // r14d
  UINT v442; // eax
  UINT v443; // r8d
  int v444; // ecx
  int v445; // esi
  int v446; // r11d
  int v447; // esi
  int v448; // r11d
  int v449; // edx
  int v450; // r8d
  int v451; // r10d
  int v452; // r8d
  int v453; // r10d
  int v454; // r9d
  int v455; // r8d
  unsigned int v456; // edx
  UINT v457; // r9d
  UINT v458; // ecx
  UINT v459; // edx
  UINT v460; // r8d
  UINT v461; // r9d
  int v462; // edx
  UINT v463; // r8d
  UINT v464; // r9d
  int v465; // edx
  int v466; // r8d
  int v467; // r9d
  UINT v468; // edx
  int v469; // r8d
  int v470; // r10d
  int v471; // edx
  UINT v472; // r9d
  int v473; // r8d
  int v474; // edx
  int v475; // r10d
  unsigned int v476; // ecx
  int v477; // edx
  HANDLE v478; // rax
  _QWORD *v479; // rbx
  SIZE_T *v480; // rbx
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  HANDLE v484; // rax
  HANDLE v485; // rax
  int v486; // eax
  UINT v487; // edx
  NTSTATUS v488; // ebx
  UINT v489; // r10d
  UINT v490; // r10d
  UINT v491; // ebx
  HANDLE v492; // rax
  ULONGLONG v493; // rcx
  signed int v494; // edi
  HANDLE v495; // rax
  void *v496; // rax
  HANDLE v497; // rax
  _OWORD *v498; // rax
  HANDLE v499; // rax
  _QWORD *v500; // rax
  SIZE_T v501; // rax
  HANDLE v502; // rax
  HANDLE v503; // rax
  HANDLE v504; // rax
  HANDLE v505; // rax
  ULONGLONG v506; // rax
  ULONGLONG v507; // rcx
  ULONGLONG v508; // rcx
  UINT v509; // eax
  HANDLE v510; // rax
  int v511; // ebx
  NTSTATUS v512; // eax
  unsigned __int64 v513; // rax
  HANDLE v514; // rax
  void *v515; // rbx
  HANDLE v516; // rax
  void *v517; // rbx
  HANDLE v518; // rax
  void *v519; // rbx
  HANDLE v520; // rax
  HANDLE v521; // rax
  void *v522; // rbx
  HANDLE v523; // rax
  HANDLE v524; // rax
  _QWORD *v525; // rbx
  void *v526; // rsi
  HANDLE v527; // rax
  void *v528; // rsi
  HANDLE v529; // rax
  void *v530; // rsi
  HANDLE v531; // rax
  HANDLE v532; // rax
  void *v533; // rbx
  HANDLE v534; // rax
  ULONGLONG v535; // rdx
  unsigned int v536; // r10d
  int v537; // r11d
  int *v538; // rcx
  void *v539; // r10
  UINT v540; // r11d
  UINT *v541; // rcx
  NTSTATUS v542; // eax
  UINT v543; // ebx
  HANDLE v544; // rax
  int v545; // ebx
  ULONGLONG v546; // r11
  unsigned int v547; // r10d
  UINT v548; // ebx
  ULONGLONG v549; // rcx
  unsigned int i2; // r10d
  unsigned int v551; // r11d
  int v552; // r10d
  UINT v553; // r11d
  UINT v554; // r11d
  UINT v555; // r11d
  UINT v556; // r10d
  signed int v557; // eax
  bool v558; // sf
  FARPROC v559; // rax
  UINT v560; // r10d
  int v561; // eax
  UINT v562; // edx
  unsigned int *v563; // rcx
  int v564; // r10d
  ULONGLONG v565; // rbx
  UINT v566; // edx
  int v567; // r10d
  UINT v568; // edx
  int v569; // r10d
  SIZE_T v570; // r11
  UINT v571; // edx
  int v572; // r10d
  UINT v573; // edx
  int v574; // r10d
  UINT v575; // r11d
  int v576; // r10d
  int v577; // r11d
  HANDLE v578; // rax
  _DWORD *v579; // rax
  unsigned int *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rcx
  HANDLE v583; // rax
  void *v584; // rcx
  ULONGLONG v585; // rcx
  HANDLE v586; // rax
  void *v587; // rcx
  _QWORD *v588; // rax
  HANDLE v589; // rax
  HANDLE v590; // rax
  HANDLE v591; // rax
  HANDLE v592; // rax
  DirectUI *v593; // r11
  size_t v594; // r10
  unsigned __int8 v595; // al
  unsigned __int8 *v596; // r8
  size_t v597; // rdx
  UINT v598; // ecx
  UINT v599; // edi
  UINT v600; // r10d
  int v601; // r9d
  char v602; // r12
  _BYTE *v603; // rcx
  unsigned int v604; // r8d
  UINT v605; // r9d
  int v606; // ebx
  int v607; // edi
  UINT v608; // r12d
  char v609; // al
  UINT v610; // r9d
  int v611; // r14d
  size_t v612; // r15
  int v613; // r10d
  unsigned __int8 *v614; // r12
  UINT v615; // r13d
  UINT v616; // r11d
  _BYTE *v617; // rax
  int v618; // ecx
  int v619; // esi
  int v620; // ebx
  int v621; // esi
  int v622; // edx
  UINT v623; // ebx
  unsigned int v624; // r8d
  int v625; // r9d
  unsigned int v626; // edx
  UINT v627; // r8d
  int v628; // r9d
  unsigned int v629; // edx
  int v630; // r8d
  UINT v631; // r10d
  int v632; // r11d
  UINT v633; // r9d
  UINT v634; // r8d
  unsigned int v635; // r9d
  UINT v636; // r10d
  int v637; // r11d
  UINT v638; // edx
  int v639; // r8d
  unsigned int v640; // r9d
  UINT v641; // edx
  UINT v642; // r10d
  int v643; // r8d
  int v644; // ecx
  unsigned int v645; // edi
  size_t i3; // rcx
  signed int v647; // eax
  UINT v648; // edx
  void *v649; // r10
  UINT *v650; // r11
  ULONGLONG v651; // rdx
  UINT v652; // edx
  size_t v653; // rdx
  __int64 v654; // r8
  UINT *v655; // rdi
  void *v656; // r11
  void *v657; // r10
  SIZE_T v658; // r11
  ULONGLONG v659; // r10
  UINT v660; // r10d
  ULONGLONG v661; // r11
  UINT v662; // edx
  void *v663; // rbx
  HANDLE v664; // rax
  int v665; // ecx
  size_t v666; // rcx
  int v667; // r10d
  ULONGLONG v668; // rbx
  unsigned int v669; // r11d
  int v670; // r10d
  UINT v672; // [rsp+30h] [rbp-D0h] BYREF
  UINT puResult; // [rsp+34h] [rbp-CCh] BYREF
  UINT uAugend; // [rsp+38h] [rbp-C8h] BYREF
  UINT v675; // [rsp+3Ch] [rbp-C4h] BYREF
  UINT v676; // [rsp+40h] [rbp-C0h] BYREF
  UINT v677; // [rsp+44h] [rbp-BCh] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v679; // [rsp+50h] [rbp-B0h]
  ULONGLONG v680; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 v681; // [rsp+60h] [rbp-A0h]
  ULONGLONG v682; // [rsp+68h] [rbp-98h]
  ULONGLONG ullAddend; // [rsp+70h] [rbp-90h]
  LPVOID v684; // [rsp+78h] [rbp-88h]
  ULONGLONG v685; // [rsp+80h] [rbp-80h] BYREF
  size_t pcchLength; // [rsp+88h] [rbp-78h] BYREF
  SIZE_T dwBytes; // [rsp+90h] [rbp-70h]
  ULONGLONG pullResult; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v689; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+A8h] [rbp-58h]
  UINT uAddend[4]; // [rsp+B0h] [rbp-50h] BYREF
  ULONGLONG v692; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v693; // [rsp+C8h] [rbp-38h]
  LPVOID v694; // [rsp+D0h] [rbp-30h]
  SIZE_T Size; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v696; // [rsp+E0h] [rbp-20h]
  UINT v697; // [rsp+E8h] [rbp-18h] BYREF
  UINT v698; // [rsp+ECh] [rbp-14h] BYREF
  UINT v699[4]; // [rsp+F0h] [rbp-10h] BYREF
  UINT v700[2]; // [rsp+100h] [rbp+0h]
  ULONGLONG v701; // [rsp+108h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+10h]
  UINT v703; // [rsp+118h] [rbp+18h] BYREF
  UINT v704; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v705; // [rsp+120h] [rbp+20h]
  __int128 v706; // [rsp+128h] [rbp+28h] BYREF
  void *v707; // [rsp+138h] [rbp+38h] BYREF
  int v708; // [rsp+140h] [rbp+40h]
  UINT v709; // [rsp+144h] [rbp+44h] BYREF
  UINT v710; // [rsp+148h] [rbp+48h] BYREF
  UINT v711; // [rsp+14Ch] [rbp+4Ch] BYREF
  int v712; // [rsp+150h] [rbp+50h]
  int v713; // [rsp+154h] [rbp+54h]
  UINT v714; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v715; // [rsp+160h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  HMODULE hModule; // [rsp+170h] [rbp+70h] BYREF
  void *v718; // [rsp+178h] [rbp+78h]
  int *v719; // [rsp+180h] [rbp+80h]
  __int128 v720; // [rsp+188h] [rbp+88h] BYREF
  __int128 v721; // [rsp+198h] [rbp+98h]
  __int128 v722; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v723; // [rsp+1B8h] [rbp+B8h]

  v2 = a2;
  v719 = a2;
  v3 = 0;
  v713 = IsLaptop();
  v4 = v713;
  if ( !v713 )
  {
    goto LABEL_870;
  }
  v5 = 0LL;
  v6 = 0;
  v712 = 0;
  LODWORD(v696) = 0;
  v707 = 0LL;
  v715 = 0LL;
  v7 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v707, v7);
  v718 = v707;
  if ( !v707 )
  {
    v3 = -2147024882;
    goto LABEL_855;
  }
  v705 = 0;
  *(_OWORD *)uAddend = 0LL;
  v708 = 0;
  v8 = 0LL;
  v685 = 0LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v698 = -1;
  v701 = (ULONGLONG)v10;
  v11 = v10;
  v3 = -1073741801;
  if ( !v10 )
  {
    goto LABEL_4;
  }
  *v10 = xmmword_180724110;
  v10[1] = xmmword_180724120;
  v10[2] = xmmword_180724130;
  v10[3] = xmmword_180724140;
  v10[4] = xmmword_180724150;
  v10[5] = xmmword_180724160;
  v10[6] = xmmword_180724170;
  v10[7] = xmmword_180724180;
  v10[8] = xmmword_180724190;
  v10[9] = xmmword_1807241A0;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  if ( !v13 )
  {
    goto LABEL_4;
  }
  v8 = v13;
  *v13 = qword_180724108;
  v694 = v13;
  v692 = __rdtsc();
  uAugend = 0;
  puResult = 0;
  v672 = RtlUIntAdd(4u, 4u, &puResult);
  v3 = v672;
  if ( (v672 & 0x80000000) == 0 )
  {
    v14 = RtlUIntAdd(0, puResult, &uAugend);
    v3 = v14 | 0x10000000;
    v672 = v14 | 0x10000000;
    if ( v14 >= 0 )
    {
      puResult = v15;
      v672 = RtlUIntAdd(v16, 0xA0u, &puResult);
      v3 = v672;
      if ( (v672 & 0x80000000) == 0 )
      {
        v17 = RtlUIntAdd(uAugend, puResult, &uAugend);
        v3 = v17 | 0x10000000;
        v672 = v17 | 0x10000000;
        if ( v17 >= 0 )
        {
          puResult = 0;
          v672 = RtlUIntAdd(v18, 8u, &puResult);
          v3 = v672;
          if ( (v672 & 0x80000000) == 0 )
          {
            v19 = RtlUIntAdd(uAugend, puResult, &uAugend);
            v3 = v19 | 0x10000000;
            v672 = v19 | 0x10000000;
            if ( v19 >= 0 )
            {
              puResult = 0;
              v672 = RtlUIntAdd(v20, 8u, &puResult);
              v3 = v672;
              if ( (v672 & 0x80000000) == 0 )
              {
                v21 = RtlUIntAdd(uAugend, puResult, &uAugend);
                v3 = v21 | 0x10000000;
                v672 = v21 | 0x10000000;
                if ( v21 >= 0 )
                {
                  pcchLength = 0LL;
                  if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v22, &pcchLength) < 0 )
                  {
                    v3 = -1073741762;
LABEL_4:
                    v672 = v3;
                    goto LABEL_483;
                  }
                  puResult = 0;
                  v672 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
                  v3 = v672;
                  if ( (v672 & 0x80000000) == 0 )
                  {
                    v23 = RtlUIntAdd(uAugend, puResult, &uAugend);
                    v3 = v23 | 0x10000000;
                    v672 = v23 | 0x10000000;
                    if ( v23 >= 0 )
                    {
                      puResult = 0;
                      v672 = RtlUIntAdd(v24, v24, &puResult);
                      v3 = v672;
                      if ( (v672 & 0x80000000) == 0 )
                      {
                        v25 = RtlUIntAdd(uAugend, puResult, &uAugend);
                        v3 = v25 | 0x10000000;
                        v672 = v25 | 0x10000000;
                        if ( v25 >= 0 )
                        {
                          puResult = 0;
                          v672 = RtlUIntAdd(v26, v26, &puResult);
                          v3 = v672;
                          if ( (v672 & 0x80000000) == 0 )
                          {
                            v27 = RtlUIntAdd(uAugend, puResult, &uAugend);
                            v3 = v27 | 0x10000000;
                            v672 = v27 | 0x10000000;
                            if ( v27 >= 0 )
                            {
                              uAddend[1] = uAugend;
                              v28 = uAugend;
                              v29 = GetProcessHeap();
                              v30 = HeapAlloc(v29, 8u, v28);
                              if ( !v30 )
                              {
                                v3 = -1073741801;
                                v672 = -1073741801;
LABEL_24:
                                v5 = (_DWORD *)v685;
                                goto LABEL_483;
                              }
                              *(_QWORD *)&uAddend[2] = v30;
                              v675 = 0;
                              LODWORD(pullResult) = 0;
                              uAddend[0] = 0;
                              dwBytes = 0LL;
                              pcchLength = (size_t)v30;
                              v672 = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &pullResult);
                              v3 = v672;
                              if ( (v672 & 0x80000000) != 0 )
                              {
                                goto LABEL_479;
                              }
                              if ( (unsigned __int64)(v30 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                              {
                                goto LABEL_78;
                              }
                              v31 = (_DWORD *)pullResult;
                              *v30 = 4;
                              v32 = 0;
                              *v31 = 0;
                              v33 = *(UINT **)&uAddend[2];
                              v34 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                pcchLength = *(_QWORD *)&uAddend[2];
                                for ( i = 0; i < v34; ++i )
                                {
                                  v36 = *v33;
                                  puResult = 0;
                                  v672 = RtlUIntAdd(4u, v36, &puResult);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v672 = RtlULongLongAdd(v37, puResult, &pcchLength);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v33 = (UINT *)pcchLength;
                                }
                                v672 = RtlULongLongAdd((ULONGLONG)v33, 4uLL, &pullResult);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                                if ( (unsigned __int64)(v38 + 41) > *(_QWORD *)&uAddend[2]
                                                                  + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_78;
                                }
                                v39 = (_OWORD *)pullResult;
                                *v38 = 160;
                                *v39 = *v11;
                                v39[1] = v11[1];
                                v39[2] = v11[2];
                                v39[3] = v11[3];
                                v39[4] = v11[4];
                                v39[5] = v11[5];
                                v39[6] = v11[6];
                                v39[7] = v11[7];
                                v39[8] = v11[8];
                                v39[9] = v11[9];
                              }
                              else
                              {
                                puResult = 0;
                                v672 = RtlUIntAdd(4u, 0xA0u, &puResult);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                                v672 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                              }
                              v40 = *(UINT **)&uAddend[2];
                              v41 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                pcchLength = *(_QWORD *)&uAddend[2];
                                for ( j = 0; j < v41; ++j )
                                {
                                  v43 = *v40;
                                  puResult = 0;
                                  v672 = RtlUIntAdd(4u, v43, &puResult);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v672 = RtlULongLongAdd(v44, puResult, &pcchLength);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v40 = (UINT *)pcchLength;
                                }
                                v672 = RtlULongLongAdd((ULONGLONG)v40, 4uLL, &pullResult);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                                if ( (unsigned __int64)(v45 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_78;
                                }
                                v46 = (_QWORD *)pullResult;
                                *v45 = 8;
                                *v46 = *v8;
                              }
                              else
                              {
                                puResult = 0;
                                v672 = RtlUIntAdd(4u, 8u, &puResult);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                                v672 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                              }
                              v47 = *(UINT **)&uAddend[2];
                              v48 = uAddend[0] + 1;
                              LODWORD(pullResult) = 0;
                              ++uAddend[0];
                              dwBytes = 0LL;
                              if ( *(_QWORD *)&uAddend[2] )
                              {
                                pcchLength = *(_QWORD *)&uAddend[2];
                                for ( k = 0; k < v48; ++k )
                                {
                                  v51 = *v47;
                                  puResult = 0;
                                  v672 = RtlUIntAdd(4u, v51, &puResult);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v672 = RtlULongLongAdd(v52, puResult, &pcchLength);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v47 = (UINT *)pcchLength;
                                }
                                v672 = RtlULongLongAdd((ULONGLONG)v47, 4uLL, &pullResult);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                                if ( (unsigned __int64)(v53 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
                                {
                                  goto LABEL_78;
                                }
                                v54 = (_QWORD *)pullResult;
                                v55 = v692;
                                *v53 = 8;
                                *v54 = v55;
                              }
                              else
                              {
                                puResult = 0;
                                v672 = RtlUIntAdd(4u, 8u, &puResult);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                                v672 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                v3 = v672;
                                if ( (v672 & 0x80000000) != 0 )
                                {
                                  goto LABEL_479;
                                }
                              }
                              ullAugend = 0LL;
                              ++uAddend[0];
                              if ( StringCchLengthW(
                                     L"MobilePCPresentationSettings-EnablePresentationSettings",
                                     v49,
                                     &ullAugend) < 0 )
                              {
                                v3 = -1073741762;
LABEL_478:
                                v672 = v3;
                                goto LABEL_479;
                              }
                              v672 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
                              v3 = v672;
                              if ( (v672 & 0x80000000) == 0 )
                              {
                                LODWORD(pullResult) = 0;
                                dwBytes = 0LL;
                                v57 = (unsigned int)(2 * ullAugend);
                                if ( !(_DWORD)v57 )
                                {
                                  v3 = -1073741811;
                                  goto LABEL_478;
                                }
                                v58 = *(UINT **)&uAddend[2];
                                if ( *(_QWORD *)&uAddend[2] )
                                {
                                  pcchLength = *(_QWORD *)&uAddend[2];
                                  while ( v32 < v56 )
                                  {
                                    v60 = *v58;
                                    puResult = 0;
                                    v672 = RtlUIntAdd(4u, v60, &puResult);
                                    v3 = v672;
                                    if ( (v672 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_479;
                                    }
                                    v672 = RtlULongLongAdd(v61, puResult, &pcchLength);
                                    v3 = v672;
                                    if ( (v672 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_80;
                                    }
                                    v58 = (UINT *)pcchLength;
                                    ++v32;
                                  }
                                  v672 = RtlULongLongAdd((ULONGLONG)v58, 4uLL, &pullResult);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) == 0 )
                                  {
                                    if ( (unsigned __int64)v62 + v57 + 4 > *(_QWORD *)&uAddend[2]
                                                                         + (unsigned __int64)uAddend[1] )
                                    {
                                      goto LABEL_78;
                                    }
                                    v63 = (void *)pullResult;
                                    *v62 = v57;
                                    memcpy_0(
                                      v63,
                                      L"MobilePCPresentationSettings-EnablePresentationSettings",
                                      (unsigned int)v57);
                                    v56 = uAddend[0];
                                    goto LABEL_70;
                                  }
                                }
                                else
                                {
                                  puResult = 0;
                                  v672 = RtlUIntAdd(4u, v57, &puResult);
                                  v3 = v672;
                                  if ( (v672 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_479;
                                  }
                                  v59 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                  v56 = uAddend[0];
                                  v3 = v59;
                                  v672 = v59;
                                  if ( v59 >= 0 )
                                  {
LABEL_70:
                                    uAddend[0] = ++v56;
LABEL_81:
                                    v64 = *(UINT **)&uAddend[2];
                                    LODWORD(pullResult) = 0;
                                    dwBytes = 0LL;
                                    if ( *(_QWORD *)&uAddend[2] )
                                    {
                                      pcchLength = *(_QWORD *)&uAddend[2];
                                      for ( m = 0; m < v56; ++m )
                                      {
                                        v66 = *v64;
                                        puResult = 0;
                                        v672 = RtlUIntAdd(4u, v66, &puResult);
                                        v3 = v672;
                                        if ( (v672 & 0x80000000) != 0 )
                                        {
                                          goto LABEL_479;
                                        }
                                        v672 = RtlULongLongAdd(v67, puResult, &pcchLength);
                                        v3 = v672;
                                        if ( (v672 & 0x80000000) != 0 )
                                        {
                                          goto LABEL_479;
                                        }
                                        v64 = (UINT *)pcchLength;
                                      }
                                      v672 = RtlULongLongAdd((ULONGLONG)v64, 4uLL, &pullResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      if ( (unsigned __int64)(v68 + 2) > *(_QWORD *)&uAddend[2]
                                                                       + (unsigned __int64)uAddend[1] )
                                      {
                                        goto LABEL_78;
                                      }
                                      v69 = (_DWORD *)pullResult;
                                      *v68 = 4;
                                      *v69 = 0;
                                    }
                                    else
                                    {
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                    }
                                    v70 = *(UINT **)&uAddend[2];
                                    v71 = uAddend[0] + 1;
                                    LODWORD(pullResult) = 0;
                                    ++uAddend[0];
                                    dwBytes = 0LL;
                                    if ( !*(_QWORD *)&uAddend[2] )
                                    {
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
LABEL_105:
                                      ++uAddend[0];
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v677 = puResult;
                                      puResult = 0;
                                      v672 = RtlUIntAdd(v77, 8u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(v78, puResult, &v677);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(v677, puResult, &v677);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(v677, puResult, &v677);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(v677, puResult, &v677);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, 4u, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlUIntAdd(v677, puResult, &v677);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v79 = v677;
                                      v80 = 0LL;
                                      Src = 0LL;
                                      uAugend = v677;
                                      Size = __rdtsc();
                                      v81 = 0;
                                      v704 = 8;
                                      v82 = RtlUIntAdd(8u, uAddend[1], &v704);
                                      if ( v82 < 0 )
                                      {
                                        uAugend = v79;
                                      }
                                      else
                                      {
                                        v83 = (v704 + 7) & 0xFFFFFFF8;
                                        if ( v83 < v704 )
                                        {
                                          v3 = -805306219;
LABEL_121:
                                          v672 = v3;
LABEL_122:
                                          v8 = v694;
                                          goto LABEL_24;
                                        }
                                        v704 = (v704 + 7) & 0xFFFFFFF8;
                                        v84 = v83;
                                        v85 = GetProcessHeap();
                                        v86 = HeapAlloc(v85, 8u, v84);
                                        if ( !v86 )
                                        {
                                          v3 = -805306345;
                                          goto LABEL_121;
                                        }
                                        *v86 = uAddend[0];
                                        ullAugend = (size_t)v86;
                                        v82 = RtlULongLongAdd((ULONGLONG)v86, 4uLL, &ullAugend);
                                        if ( v82 < 0
                                          || (v88 = ullAugend,
                                              *(_DWORD *)ullAugend = uAddend[1],
                                              v82 = RtlULongLongAdd(v88, v87, &ullAugend),
                                              v82 < 0) )
                                        {
                                          uAugend = v79;
                                          v89 = GetProcessHeap();
                                          HeapFree(v89, 0, v86);
                                          v81 = 0;
                                        }
                                        else
                                        {
                                          *(_QWORD *)((char *)v86 + v704 - 8) = Size;
                                          memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
                                          v80 = (unsigned __int8 *)v86;
                                          Src = v86;
                                          v81 = v704;
                                        }
                                      }
                                      v90 = 0LL;
                                      puResult = 0;
                                      v680 = 0LL;
                                      v3 = v82 | 0x10000000;
                                      v679 = 0LL;
                                      v672 = v3;
                                      v682 = 0LL;
                                      v684 = 0LL;
                                      v693 = 0LL;
                                      if ( v3 < 0 )
                                      {
LABEL_322:
                                        if ( !v80 )
                                        {
LABEL_324:
                                          if ( v90 )
                                          {
                                            v272 = (void *)*((_QWORD *)v90 + 1);
                                            if ( v272 )
                                            {
                                              v273 = GetProcessHeap();
                                              HeapFree(v273, 0, v272);
                                              *((_QWORD *)v90 + 1) = 0LL;
                                            }
                                            v274 = (void *)*((_QWORD *)v90 + 3);
                                            if ( v274 )
                                            {
                                              v275 = GetProcessHeap();
                                              HeapFree(v275, 0, v274);
                                              *((_QWORD *)v90 + 3) = 0LL;
                                            }
                                            v276 = (void *)*((_QWORD *)v90 + 5);
                                            if ( v276 )
                                            {
                                              v277 = GetProcessHeap();
                                              HeapFree(v277, 0, v276);
                                              *((_QWORD *)v90 + 5) = 0LL;
                                            }
                                            v278 = GetProcessHeap();
                                            HeapFree(v278, 0, v90);
                                          }
                                          v279 = (void *)v679;
                                          if ( v679 )
                                          {
                                            v280 = GetProcessHeap();
                                            HeapFree(v280, 0, v279);
                                          }
                                          v281 = (void *)v682;
                                          if ( v682 )
                                          {
                                            v282 = GetProcessHeap();
                                            HeapFree(v282, 0, v281);
                                          }
                                          v283 = v684;
                                          if ( v684 )
                                          {
                                            v284 = (void *)*((_QWORD *)v684 + 1);
                                            if ( v284 )
                                            {
                                              v285 = GetProcessHeap();
                                              HeapFree(v285, 0, v284);
                                              v283[1] = 0LL;
                                            }
                                            v286 = (void *)v283[3];
                                            if ( v286 )
                                            {
                                              v287 = GetProcessHeap();
                                              HeapFree(v287, 0, v286);
                                              v283[3] = 0LL;
                                            }
                                            v288 = (void *)v283[5];
                                            if ( v288 )
                                            {
                                              v289 = GetProcessHeap();
                                              HeapFree(v289, 0, v288);
                                              v283[5] = 0LL;
                                            }
                                            v290 = GetProcessHeap();
                                            HeapFree(v290, 0, v283);
                                          }
                                          v291 = v693;
                                          if ( v693 )
                                          {
                                            v292 = GetProcessHeap();
                                            HeapFree(v292, 0, v291);
                                          }
                                          if ( v3 < 0 )
                                          {
                                            goto LABEL_122;
                                          }
                                          v5 = (_DWORD *)v685;
                                          if ( !puResult )
                                          {
                                            goto LABEL_348;
                                          }
                                          if ( !v685 )
                                          {
                                            goto LABEL_398;
                                          }
                                          v701 = v685;
                                          v672 = RtlULongLongAdd(v685, 4uLL, &v701);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0 )
                                          {
LABEL_405:
                                            v8 = v694;
                                            goto LABEL_480;
                                          }
                                          v315 = (signed int *)v701;
                                          if ( !*v5 )
                                          {
                                            v315 = 0LL;
                                          }
                                          if ( *v5 != 4 )
                                          {
                                            goto LABEL_403;
                                          }
                                          v3 = *v315;
                                          v672 = v3;
                                          if ( v3 == -805306333 )
                                          {
                                            v316 = -2147024774;
                                            v675 = -2147024774;
                                          }
                                          else
                                          {
                                            v675 = v3;
                                            v316 = v3;
                                            if ( v3 != -2147024774 && v3 < 0 )
                                            {
                                              goto LABEL_350;
                                            }
                                          }
                                          if ( v314 != 6 )
                                          {
                                            goto LABEL_348;
                                          }
                                          ullAugend = v313;
                                          for ( n = 0; !n; n = v319 + 1 )
                                          {
                                            v672 = RtlULongLongAdd(v313, 4uLL, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_420;
                                            }
                                            v672 = RtlULongLongAdd(ullAugend, v318, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_420;
                                            }
                                            v313 = ullAugend;
                                          }
                                          v672 = RtlULongLongAdd(v313, 4uLL, &ullAugend);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0 )
                                          {
LABEL_420:
                                            if ( v3 < 0 )
                                            {
                                              goto LABEL_405;
                                            }
                                            v321 = 0LL;
                                            v320 = 0;
                                          }
                                          else
                                          {
                                            v321 = (SIZE_T *)ullAugend;
                                            if ( !v320 )
                                            {
                                              v321 = 0LL;
                                            }
                                          }
                                          if ( v320 != 8 )
                                          {
                                            goto LABEL_403;
                                          }
                                          v675 = v316;
                                          if ( !v5 )
                                          {
LABEL_398:
                                            v3 = -1073741811;
LABEL_404:
                                            v672 = v3;
                                            goto LABEL_405;
                                          }
                                          v322 = *v321;
                                          v323 = (size_t)v5;
                                          ullAugend = (size_t)v5;
                                          v324 = 0;
                                          dwBytes = v322;
                                          while ( v324 < 2 )
                                          {
                                            v672 = RtlULongLongAdd(v323, 4uLL, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_433;
                                            }
                                            v672 = RtlULongLongAdd(ullAugend, v325, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_433;
                                            }
                                            v323 = ullAugend;
                                            v324 = v326 + 1;
                                          }
                                          v672 = RtlULongLongAdd(v323, 4uLL, &ullAugend);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0 )
                                          {
LABEL_433:
                                            if ( v3 < 0 )
                                            {
                                              goto LABEL_405;
                                            }
                                            v328 = 0LL;
                                            v327 = 0;
                                          }
                                          else
                                          {
                                            v328 = (int *)ullAugend;
                                            if ( !v327 )
                                            {
                                              v328 = 0LL;
                                            }
                                          }
                                          if ( v327 != 4 )
                                          {
LABEL_403:
                                            v3 = -1073741789;
                                            goto LABEL_404;
                                          }
                                          v675 = v316;
                                          v329 = *v328;
                                          v330 = (size_t)v5;
                                          for ( ullAugend = (size_t)v5; ; v330 = ullAugend )
                                          {
                                            v331 = RtlULongLongAdd(v330, 4uLL, &ullAugend);
                                            v672 = v331;
                                            v3 = v331;
                                            if ( v334 >= 3 )
                                            {
                                              break;
                                            }
                                            if ( v331 < 0 )
                                            {
                                              goto LABEL_405;
                                            }
                                            v672 = RtlULongLongAdd(ullAugend, v333, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_405;
                                            }
                                          }
                                          if ( v331 < 0 )
                                          {
                                            goto LABEL_405;
                                          }
                                          if ( v333 )
                                          {
                                            v335 = (const void *)ullAugend;
                                          }
                                          else
                                          {
                                            v335 = 0LL;
                                          }
                                          v336 = (size_t)v5;
                                          v337 = 0;
                                          ullAugend = (size_t)v5;
                                          while ( v337 < (unsigned int)v332 )
                                          {
                                            v672 = RtlULongLongAdd(v336, v332, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_454;
                                            }
                                            v672 = RtlULongLongAdd(ullAugend, *v338, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) != 0 )
                                            {
                                              goto LABEL_454;
                                            }
                                            v336 = ullAugend;
                                            v337 = v339 + 1;
                                            v332 = 4LL;
                                          }
                                          v672 = RtlULongLongAdd(v336, v332, &ullAugend);
                                          v3 = v672;
                                          if ( (v672 & 0x80000000) != 0 )
                                          {
LABEL_454:
                                            if ( v3 < 0 )
                                            {
                                              goto LABEL_458;
                                            }
                                            v341 = 0LL;
                                            v340 = 0;
                                          }
                                          else
                                          {
                                            v341 = (UINT *)ullAugend;
                                            if ( !v340 )
                                            {
                                              v341 = 0LL;
                                            }
                                          }
                                          if ( v340 == 4 )
                                          {
                                            v342 = (size_t)v5;
                                            v697 = *v341;
                                            v343 = 0;
                                            ullAugend = (size_t)v5;
                                            while ( v343 < 5 )
                                            {
                                              v3 = RtlULongLongAdd(v342, 4uLL, &ullAugend);
                                              if ( v3 < 0 )
                                              {
                                                goto LABEL_468;
                                              }
                                              v3 = RtlULongLongAdd(ullAugend, *v344, &ullAugend);
                                              if ( v3 < 0 )
                                              {
                                                goto LABEL_468;
                                              }
                                              v342 = ullAugend;
                                              v343 = v346 + 1;
                                            }
                                            v672 = RtlULongLongAdd(v342, 4uLL, &ullAugend);
                                            v3 = v672;
                                            if ( (v672 & 0x80000000) == 0 )
                                            {
                                              v348 = (int *)ullAugend;
                                              if ( !v347 )
                                              {
                                                v348 = 0LL;
                                              }
                                              goto LABEL_470;
                                            }
LABEL_468:
                                            v672 = v3;
                                            if ( v3 < 0 )
                                            {
                                              goto LABEL_350;
                                            }
                                            v348 = 0LL;
                                            v347 = 0;
LABEL_470:
                                            if ( v347 != 4 )
                                            {
                                              v3 = -1073741789;
                                              goto LABEL_349;
                                            }
                                            if ( v692 == dwBytes )
                                            {
                                              v708 = *v348;
                                              if ( v697 <= 4 && (unsigned int)v345 <= 4 )
                                              {
                                                memcpy_0(v718, v335, v345);
                                                v8 = v694;
                                                v705 = v329;
LABEL_481:
                                                if ( v675 )
                                                {
                                                  v3 = v675;
                                                  v672 = v675;
                                                }
                                                goto LABEL_483;
                                              }
                                              v3 = -2147024774;
                                              v705 = v329;
                                              goto LABEL_349;
                                            }
LABEL_348:
                                            v3 = -1073425151;
LABEL_349:
                                            v672 = v3;
LABEL_350:
                                            v8 = v694;
                                            goto LABEL_483;
                                          }
                                          v3 = -1073741789;
                                          v672 = -1073741789;
LABEL_458:
                                          v8 = v694;
                                          v705 = 0;
                                          v708 = 0;
                                          goto LABEL_483;
                                        }
                                        goto LABEL_323;
                                      }
                                      if ( !v80 )
                                      {
                                        v3 = -805306355;
                                        goto LABEL_121;
                                      }
                                      if ( !v81
                                        || (Size = v81,
                                            dwBytes = v81 + 8LL,
                                            lpMem = DirectUI::HAlloc((DirectUI *)dwBytes),
                                            (v91 = (char *)lpMem) == 0LL) )
                                      {
                                        v3 = -805306367;
                                        goto LABEL_396;
                                      }
                                      v92 = 0;
                                      v93 = 0LL;
                                      ullAugend = 0LL;
                                      v681 = 0;
                                      do
                                      {
                                        v92 ^= v80[v93++];
                                      }
                                      while ( v93 < v81 );
                                      v681 = v92;
                                      v689 = 0xC81ECB17B1B54A58uLL;
                                      pcchLength = (size_t)lpMem;
                                      v94 = v80;
                                      v95 = v81 & 7;
                                      if ( (v81 & 7) != 0 )
                                      {
                                        v96 = 0;
                                        v97 = 0;
                                        v98 = 0;
                                        LODWORD(ullAddend) = 0;
                                        v677 = 0;
                                        if ( v95 )
                                        {
                                          do
                                          {
                                            v99 = *v94++;
                                            LODWORD(ullAddend) = 8 * v98;
                                            if ( v98 >= 4 )
                                            {
                                              v96 |= v99 << (56 - ullAddend);
                                            }
                                            else
                                            {
                                              v97 |= v99 << (24 - ullAddend);
                                            }
                                            ++v98;
                                          }
                                          while ( (int)v98 < v95 );
                                          v677 = v97;
                                          LODWORD(ullAddend) = v96;
                                        }
                                        v100 = v97 ^ 0xB17A307A;
                                        v101 = v96 ^ 0x42F6B18D;
                                        v102 = 0;
                                        v103 = v100;
                                        v104 = v101;
                                        if ( v95 )
                                        {
                                          v105 = lpMem;
                                          do
                                          {
                                            pcchLength = (size_t)(v105 + 1);
                                            if ( v102 >= 4 )
                                            {
                                              v104 = __ROR4__(v104, 24);
                                              v106 = v104;
                                            }
                                            else
                                            {
                                              v103 = __ROR4__(v103, 24);
                                              v106 = v103;
                                            }
                                            *v105 = v106;
                                            ++v102;
                                            v105 = (_BYTE *)pcchLength;
                                          }
                                          while ( (int)v102 < v95 );
                                        }
                                        if ( (unsigned int)v95 <= 4 )
                                        {
                                          v107 = 0;
                                          if ( (unsigned int)v95 < 4 )
                                          {
                                            v100 = v100 >> (32 - 8 * v95) << (32 - 8 * v95);
                                          }
                                        }
                                        else
                                        {
                                          v107 = v101 >> (64 - 8 * v95) << (64 - 8 * v95);
                                        }
                                      }
                                      else
                                      {
                                        v100 = 0;
                                        v107 = -1;
                                        v677 = 0;
                                        LODWORD(ullAddend) = 0;
                                      }
                                      *(_QWORD *)&v706 = Size >> 3;
                                      if ( Size >> 3 )
                                      {
                                        v108 = (_BYTE *)pcchLength;
                                        v109 = v706;
                                        v110 = ullAddend;
                                        v111 = v677;
                                        v700[0] = WORD1(v689);
                                        v112 = 19032;
                                        v676 = HIWORD(v689);
                                        v113 = HIDWORD(v689) ^ 0xB1B54A58;
                                        v672 = 19032;
                                        do
                                        {
                                          v114 = v94[3] | ((v94[2] | (((*v94 << 8) | v94[1]) << 8)) << 8);
                                          v115 = v94[7] | ((v94[6] | ((v94[5] | (v94[4] << 8)) << 8)) << 8);
                                          *(_QWORD *)&v706 = v94 + 8;
                                          v116 = v107 ^ v115;
                                          v117 = (v107 ^ v115) - v112;
                                          v118 = __ROR4__(v100 ^ v114 ^ v117, 15);
                                          v119 = v100 ^ v114 ^ HIDWORD(v689) ^ v117;
                                          v120 = v116 ^ (__ROR4__(v119, 7) + WORD1(v689) * v118);
                                          v121 = v119 ^ (WORD2(v689) * __ROR4__(v120 - 1313519016, 9)
                                                       - __ROR4__(v120, 10));
                                          v122 = v120 ^ (__ROR4__(v121, 27)
                                                       + HIWORD(v689) * __ROR4__(WORD2(v689) ^ v121, 28));
                                          v123 = v121 ^ (HIDWORD(v689) - (v122 ^ 0xB1B54A58));
                                          v124 = v122 ^ (WORD1(v689) * (v123 - v672) - (v123 >> 6));
                                          v125 = v123 ^ (v672 * (WORD2(v689) ^ __ROR4__(v124, 15)));
                                          v126 = v124 ^ (WORD2(v689) * (v676 + __ROR4__(~v125, 3)));
                                          v127 = v125 ^ (v126 - v672 - HIDWORD(v689));
                                          v128 = v126 ^ (v700[0] * (v127 ^ HIWORD(v689))) ^ __ROR4__(v127, 10);
                                          v129 = v127 ^ __ROR4__(v128, 3) ^ (WORD2(v689) * __ROR4__(v128 ^ v672, 26));
                                          v130 = v128 ^ (v672 * (__ROR4__(v129, 15) - HIWORD(v689)));
                                          v131 = v129 ^ ((v130 ^ (v130 >> 14)) >> 1) ^ (v672 * (v676 ^ v130)) ^ (v672 * __ROR4__(v130 - WORD2(v689), 29));
                                          v132 = v130 ^ (WORD1(v689) * (v131 - WORD2(v689)) - (v131 >> 13));
                                          v133 = v131 ^ __ROR4__(v132, 11) ^ (WORD2(v689)
                                                                            * __ROR4__(-1313519016 - v132, 9));
                                          v134 = v132 ^ (v133 + 1313519016 - HIWORD(v689));
                                          v135 = v133 ^ (v672 * (v134 ^ WORD1(v689)) - __ROR4__(v134, 7));
                                          v136 = v134 ^ (WORD1(v689) * __ROR4__(v135 ^ HIWORD(v689), 28)
                                                       - __ROR4__(v135, 16));
                                          v137 = v135 ^ (__ROR4__(v136, 4)
                                                       + WORD2(v689) * __ROR4__(-1313519016 - v136, 10));
                                          v138 = v136 ^ __ROR4__(v137, 9) ^ (HIWORD(v689)
                                                                           * __ROR4__(v137 + 1313519016, 4));
                                          v139 = v137 ^ (v672 * __ROR4__(v138 ^ HIDWORD(v689), 24) - __ROR4__(v138, 30));
                                          v140 = v138 ^ (WORD1(v689) * __ROR4__(HIDWORD(v689) - v139, 11)
                                                       - __ROR4__(v139, 12));
                                          v141 = v111;
                                          v111 = v114;
                                          v94 = (unsigned __int8 *)v706;
                                          v142 = v139 ^ (v140 >> 8) ^ (WORD2(v689) * (v140 ^ WORD1(v689)));
                                          v100 = v142 ^ v141;
                                          v108[3] = v100;
                                          v143 = v140 ^ v110 ^ v113;
                                          v112 = v672;
                                          v107 = v142 ^ v143;
                                          v108[7] = v107;
                                          v110 = v115;
                                          v108[2] = __ROR4__(v100, 8);
                                          v108[6] = __ROR4__(v107, 8);
                                          v108[1] = __ROR4__(v100, 16);
                                          v108[5] = __ROR4__(v107, 16);
                                          *v108 = __ROR4__(v100, 24);
                                          v108[4] = __ROR4__(v107, 24);
                                          v108 += 8;
                                          --v109;
                                        }
                                        while ( v109 );
                                        v92 = v681;
                                        v90 = (UINT *)v680;
                                        v80 = (unsigned __int8 *)Src;
                                        v11 = (_OWORD *)v701;
                                        v91 = (char *)lpMem;
                                      }
                                      *(_QWORD *)&v91[Size] = v92;
                                      v144 = GetProcessHeap();
                                      v145 = HeapAlloc(v144, 8u, 0x30uLL);
                                      *(_QWORD *)&v706 = v145;
                                      v146 = (size_t)v145;
                                      if ( v145 )
                                      {
                                        v159 = dwBytes;
                                        *v145 = dwBytes;
                                        v160 = GetProcessHeap();
                                        v161 = HeapAlloc(v160, 8u, v159);
                                        if ( v161 )
                                        {
                                          *(_QWORD *)(v146 + 8) = v161;
                                          memcpy_0(v161, lpMem, v159);
                                          *(_DWORD *)(v146 + 16) = 160;
                                          v162 = GetProcessHeap();
                                          v163 = HeapAlloc(v162, 8u, 0xA0uLL);
                                          if ( v163 )
                                          {
                                            *(_QWORD *)(v146 + 24) = v163;
                                            *v163 = xmmword_1807241B0;
                                            v163[1] = xmmword_1807241C0;
                                            v163[2] = xmmword_1807241D0;
                                            v163[3] = xmmword_1807241E0;
                                            v163[4] = xmmword_1807241F0;
                                            v163[5] = xmmword_180724200;
                                            v163[6] = xmmword_180724210;
                                            v163[7] = xmmword_180724220;
                                            v163[8] = xmmword_180724230;
                                            v163[9] = xmmword_180724240;
                                            *(_DWORD *)(v146 + 32) = 8;
                                            v164 = GetProcessHeap();
                                            v165 = HeapAlloc(v164, 8u, 8uLL);
                                            if ( v165 )
                                            {
                                              *(_QWORD *)(v146 + 40) = v165;
                                              v147 = 0;
                                              *v165 = qword_180724250;
                                              ullAugend = v146;
                                              v90 = (UINT *)v146;
                                              v148 = 0LL;
LABEL_160:
                                              v149 = GetProcessHeap();
                                              HeapFree(v149, 0, lpMem);
                                              if ( v148 )
                                              {
                                                dwBytes = v148[1];
                                                if ( dwBytes )
                                                {
                                                  v150 = GetProcessHeap();
                                                  HeapFree(v150, 0, (LPVOID)dwBytes);
                                                  v148[1] = 0LL;
                                                }
                                                dwBytes = v148[3];
                                                if ( dwBytes )
                                                {
                                                  v151 = GetProcessHeap();
                                                  HeapFree(v151, 0, (LPVOID)dwBytes);
                                                  v148[3] = 0LL;
                                                }
                                                dwBytes = v148[5];
                                                if ( dwBytes )
                                                {
                                                  v152 = GetProcessHeap();
                                                  HeapFree(v152, 0, (LPVOID)dwBytes);
                                                  v148[5] = 0LL;
                                                }
                                                v153 = GetProcessHeap();
                                                HeapFree(v153, 0, v148);
                                              }
                                              v3 = v147 | 0x10000000;
                                              v672 = v3;
                                              if ( v3 < 0 )
                                              {
                                                goto LABEL_323;
                                              }
                                              v154 = *v90;
                                              v676 = 0;
                                              v672 = 4;
                                              v155 = RtlUIntAdd(4u, v154, &v672);
                                              if ( v155 >= 0 )
                                              {
                                                v155 = RtlUIntAdd(v672, 4u, &v672);
                                                if ( v155 >= 0 )
                                                {
                                                  v155 = RtlUIntAdd(v672, v90[4], &v672);
                                                  if ( v155 >= 0 )
                                                  {
                                                    v155 = RtlUIntAdd(v672, 4u, &v672);
                                                    if ( v155 >= 0 )
                                                    {
                                                      v155 = RtlUIntAdd(v672, v90[8], &v672);
                                                      if ( v155 >= 0 )
                                                      {
                                                        v156 = v672;
                                                        v157 = GetProcessHeap();
                                                        Size = (SIZE_T)HeapAlloc(v157, 8u, v156);
                                                        v158 = Size;
                                                        if ( !Size )
                                                        {
                                                          v3 = -805306345;
LABEL_396:
                                                          v672 = v3;
                                                          goto LABEL_323;
                                                        }
                                                        v171 = *v90;
                                                        v680 = Size;
                                                        *(_DWORD *)Size = v171;
                                                        v155 = RtlULongLongAdd(v158, 4uLL, &v680);
                                                        if ( v155 < 0 )
                                                        {
                                                          goto LABEL_194;
                                                        }
                                                        memcpy_0((void *)v680, *((const void **)v90 + 1), *v90);
                                                        v155 = RtlULongLongAdd(v680, *v90, &v680);
                                                        if ( v155 < 0 )
                                                        {
                                                          goto LABEL_194;
                                                        }
                                                        v172 = v680;
                                                        *(_DWORD *)v680 = v90[4];
                                                        v155 = RtlULongLongAdd(v172, 4uLL, &v680);
                                                        if ( v155 < 0
                                                          || (memcpy_0((void *)v680, *((const void **)v90 + 3), v90[4]),
                                                              v155 = RtlULongLongAdd(v680, v90[4], &v680),
                                                              v155 < 0)
                                                          || (v173 = v680,
                                                              *(_DWORD *)v680 = v90[8],
                                                              v155 = RtlULongLongAdd(v173, 4uLL, &v680),
                                                              v155 < 0)
                                                          || (memcpy_0((void *)v680, *((const void **)v90 + 5), v90[8]),
                                                              v155 = RtlULongLongAdd(v680, v90[8], &v680),
                                                              v155 < 0) )
                                                        {
LABEL_194:
                                                          v174 = GetProcessHeap();
                                                          HeapFree(v174, 0, (LPVOID)Size);
                                                        }
                                                        else
                                                        {
                                                          v679 = Size;
                                                          v676 = v672;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              v3 = v155 | 0x10000000;
                                              v672 = v3;
                                              if ( v3 < 0 )
                                              {
                                                goto LABEL_323;
                                              }
                                              v710 = 8;
                                              v175 = RtlUIntAdd(8u, uAugend, &v710);
                                              v3 = v175 | 0x10000000;
                                              v672 = v175 | 0x10000000;
                                              if ( v175 < 0 )
                                              {
                                                goto LABEL_323;
                                              }
                                              v176 = ((unsigned __int64)v710 + 7) >> 3;
                                              if ( 8 * (int)v176 < v710 )
                                              {
                                                v3 = -1073741675;
                                                goto LABEL_396;
                                              }
                                              v711 = 8 * v176;
                                              v672 = RtlUIntAdd(8 * v176, 8u, &v711);
                                              v3 = v672;
                                              if ( (v672 & 0x80000000) != 0 )
                                              {
LABEL_323:
                                                v271 = GetProcessHeap();
                                                HeapFree(v271, 0, v80);
                                                goto LABEL_324;
                                              }
                                              if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
                                              {
                                                v178 = *(UINT **)&uAddend[2];
                                                v179 = 0;
                                                ullAugend = *(_QWORD *)&uAddend[2];
                                                while ( !v179 )
                                                {
                                                  v672 = RtlULongLongAdd((ULONGLONG)v178, 4uLL, &ullAugend);
                                                  v3 = v672;
                                                  if ( (v672 & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_210;
                                                  }
                                                  v672 = RtlULongLongAdd(ullAugend, *v180, &ullAugend);
                                                  v3 = v672;
                                                  if ( (v672 & 0x80000000) != 0 )
                                                  {
                                                    goto LABEL_210;
                                                  }
                                                  v178 = (UINT *)ullAugend;
                                                  v179 = 1;
                                                }
                                                v700[0] = *v178;
                                                v672 = RtlULongLongAdd((ULONGLONG)v178, 4uLL, &ullAugend);
                                                v3 = v672;
                                                if ( (v672 & 0x80000000) != 0 )
                                                {
                                                  goto LABEL_210;
                                                }
                                                if ( v181 && uAddend[0] > 2 )
                                                {
                                                  ullAugend = v181;
                                                  for ( ii = 0; ii < 2; ++ii )
                                                  {
                                                    v672 = RtlULongLongAdd(v181, 4uLL, &ullAugend);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_210;
                                                    }
                                                    v672 = RtlULongLongAdd(ullAugend, *v187, &ullAugend);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_210;
                                                    }
                                                    v181 = ullAugend;
                                                  }
                                                  v672 = RtlULongLongAdd(v181, 4uLL, &ullAugend);
                                                  v3 = v672;
                                                  if ( (v672 & 0x80000000) == 0 )
                                                  {
                                                    v677 = 4;
                                                    v672 = RtlUIntAdd(4u, v711, &v677);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0 )
                                                    {
                                                      goto LABEL_227;
                                                    }
                                                    v672 = RtlUIntAdd(v677, 4u, &v677);
                                                    v3 = v672;
                                                    if ( (v672 & 0x80000000) != 0
                                                      || (v672 = RtlUIntAdd(v677, v700[0], &v677),
                                                          v3 = v672,
                                                          (v672 & 0x80000000) != 0)
                                                      || (v672 = RtlUIntAdd(v677, 4u, &v677),
                                                          v3 = v672,
                                                          (v672 & 0x80000000) != 0)
                                                      || (v672 = RtlUIntAdd(v677, *v188, &v677),
                                                          v3 = v672,
                                                          (v672 & 0x80000000) != 0) )
                                                    {
LABEL_227:
                                                      v182 = 0;
                                                      LODWORD(ullAddend) = 0;
                                                      if ( v3 < 0 )
                                                      {
LABEL_230:
                                                        v679 = v177;
                                                        goto LABEL_323;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v182 = v677;
                                                      LODWORD(ullAddend) = v677;
                                                    }
                                                    if ( v182 > 0x400000 )
                                                    {
                                                      v3 = -2147418113;
                                                      v672 = -2147418113;
                                                      goto LABEL_230;
                                                    }
                                                    goto LABEL_211;
                                                  }
LABEL_210:
                                                  v182 = 0;
                                                  LODWORD(ullAddend) = 0;
                                                  if ( v3 < 0 )
                                                  {
                                                    goto LABEL_323;
                                                  }
LABEL_211:
                                                  v679 = v177;
                                                  v183 = v182;
                                                  v184 = GetProcessHeap();
                                                  v682 = (ULONGLONG)HeapAlloc(v184, 8u, v183);
                                                  if ( !v682 )
                                                  {
                                                    v3 = -805306345;
                                                    v672 = -805306345;
                                                    v682 = 0LL;
                                                    goto LABEL_323;
                                                  }
                                                  v185 = v679;
                                                  phModule = 0LL;
                                                  v722 = 0LL;
                                                  v723 = 0LL;
                                                  if ( !v679 )
                                                  {
                                                    v3 = -2147024809;
LABEL_265:
                                                    v672 = v3;
LABEL_266:
                                                    v679 = v185;
                                                    goto LABEL_323;
                                                  }
                                                  LODWORD(v723) = v676;
                                                  *(_QWORD *)((char *)&v723 + 4) = (unsigned int)ullAddend;
                                                  *(_QWORD *)&v722 = v679;
                                                  *((_QWORD *)&v722 + 1) = v682;
                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                    && (ProcAddress = GetProcAddress(
                                                                        phModule,
                                                                        "NtQuerySystemInformation")) != 0LL )
                                                  {
                                                    v191 = ProcAddress(134LL, &v722);
                                                    v3 = v191 | 0x10000000;
                                                    v672 = v191 | 0x10000000;
                                                    if ( v191 >= 0 )
                                                    {
                                                      v192 = DWORD1(v723);
                                                      goto LABEL_243;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    LastError = GetLastError();
                                                    v672 = LastError;
                                                    v3 = LastError;
                                                    if ( LastError > 0 )
                                                    {
                                                      v3 = (unsigned __int16)LastError | 0x80070000;
                                                      v672 = v3;
                                                    }
                                                    if ( v3 >= 0 )
                                                    {
                                                      v3 = -2147467259;
                                                      goto LABEL_265;
                                                    }
                                                  }
                                                  if ( v3 == -805306333 )
                                                  {
                                                    v3 = -2147024774;
                                                    goto LABEL_396;
                                                  }
                                                  if ( v3 < 0 )
                                                  {
                                                    goto LABEL_266;
                                                  }
                                                  v192 = ullAddend;
LABEL_243:
                                                  v193 = (unsigned int *)v682;
                                                  uAugend = 0;
                                                  v680 = v682;
                                                  if ( v192 >= 4 )
                                                  {
                                                    v195 = RtlULongLongAdd(v682, 4uLL, &v680);
                                                    if ( v195 < 0 )
                                                    {
                                                      goto LABEL_289;
                                                    }
                                                    v195 = RtlUIntAdd(0, v194, &uAugend);
                                                    if ( v195 < 0 )
                                                    {
                                                      v682 = (ULONGLONG)v193;
                                                      goto LABEL_288;
                                                    }
                                                    v198 = *v193;
                                                    v677 = v198;
                                                    if ( v197 - uAugend >= (unsigned int)v198 )
                                                    {
                                                      Size = v198;
                                                      pcchLength = v680;
                                                      v195 = RtlULongLongAdd(v680, (unsigned int)v198, &v680);
                                                      if ( v195 < 0 )
                                                      {
                                                        goto LABEL_289;
                                                      }
                                                      v195 = RtlUIntAdd(uAugend, v199, &uAugend);
                                                      if ( v195 < 0 )
                                                      {
                                                        goto LABEL_289;
                                                      }
                                                      if ( v200 - uAugend >= 4 )
                                                      {
                                                        LODWORD(ullAddend) = *(_DWORD *)v680;
                                                        v195 = RtlULongLongAdd(v680, 4uLL, &v680);
                                                        if ( v195 < 0 )
                                                        {
                                                          goto LABEL_289;
                                                        }
                                                        v195 = RtlUIntAdd(uAugend, v201, &uAugend);
                                                        if ( v195 < 0 )
                                                        {
                                                          goto LABEL_289;
                                                        }
                                                        if ( v202 - uAugend >= (unsigned int)ullAddend )
                                                        {
                                                          lpMem = (LPVOID)(unsigned int)ullAddend;
                                                          Src = (void *)v680;
                                                          v195 = RtlULongLongAdd(v680, (unsigned int)ullAddend, &v680);
                                                          if ( v195 < 0 )
                                                          {
                                                            goto LABEL_289;
                                                          }
                                                          v195 = RtlUIntAdd(uAugend, ullAddend, &uAugend);
                                                          if ( v195 < 0 )
                                                          {
                                                            goto LABEL_289;
                                                          }
                                                          if ( v203 - uAugend >= 4 )
                                                          {
                                                            v676 = *(_DWORD *)v680;
                                                            v195 = RtlULongLongAdd(v680, 4uLL, &v680);
                                                            if ( v195 < 0 )
                                                            {
                                                              goto LABEL_289;
                                                            }
                                                            v195 = RtlUIntAdd(uAugend, v204, &uAugend);
                                                            if ( v195 < 0 )
                                                            {
                                                              goto LABEL_289;
                                                            }
                                                            if ( v205 - uAugend >= v676 )
                                                            {
                                                              v195 = RtlUIntAdd(uAugend, v676, &uAugend);
                                                              if ( v195 >= 0 )
                                                              {
                                                                if ( v207 != uAugend
                                                                  || v677 + v206 + (_DWORD)ullAddend + 12LL != v207 )
                                                                {
                                                                  goto LABEL_262;
                                                                }
                                                                v208 = GetProcessHeap();
                                                                v209 = (unsigned int *)HeapAlloc(v208, 8u, 0x30uLL);
                                                                ullAugend = (size_t)v209;
                                                                v210 = v209;
                                                                if ( !v209 )
                                                                {
                                                                  v3 = -805306345;
                                                                  goto LABEL_265;
                                                                }
                                                                v684 = 0LL;
                                                                if ( pcchLength )
                                                                {
                                                                  *v209 = v677;
                                                                  v211 = GetProcessHeap();
                                                                  v212 = HeapAlloc(v211, 8u, Size);
                                                                  if ( !v212 )
                                                                  {
                                                                    goto LABEL_277;
                                                                  }
                                                                  *((_QWORD *)v210 + 1) = v212;
                                                                  memcpy_0(v212, (const void *)pcchLength, Size);
                                                                }
                                                                else
                                                                {
                                                                  *v209 = 0;
                                                                  *((_QWORD *)v209 + 1) = 0LL;
                                                                }
                                                                if ( !Src )
                                                                {
                                                                  v210[4] = 0;
                                                                  *((_QWORD *)v210 + 3) = 0LL;
                                                                  goto LABEL_275;
                                                                }
                                                                v210[4] = ullAddend;
                                                                v213 = GetProcessHeap();
                                                                v214 = HeapAlloc(v213, 8u, (SIZE_T)lpMem);
                                                                if ( v214 )
                                                                {
                                                                  *((_QWORD *)v210 + 3) = v214;
                                                                  memcpy_0(v214, Src, (size_t)lpMem);
LABEL_275:
                                                                  if ( v680 )
                                                                  {
                                                                    v215 = v676;
                                                                    v210[8] = v676;
                                                                    Size = v215;
                                                                    v216 = GetProcessHeap();
                                                                    v217 = HeapAlloc(v216, 8u, Size);
                                                                    if ( !v217 )
                                                                    {
                                                                      goto LABEL_277;
                                                                    }
                                                                    *((_QWORD *)v210 + 5) = v217;
                                                                    memcpy_0(v217, (const void *)v680, Size);
                                                                  }
                                                                  else
                                                                  {
                                                                    v210[8] = 0;
                                                                    *((_QWORD *)v210 + 5) = 0LL;
                                                                  }
                                                                  v196 = v210;
                                                                  v684 = v210;
                                                                  v195 = 0;
LABEL_288:
                                                                  v679 = v185;
                                                                  Src = v80;
                                                                  v680 = (ULONGLONG)v90;
                                                                  goto LABEL_290;
                                                                }
LABEL_277:
                                                                v195 = STATUS_NO_MEMORY;
                                                                v218 = ullAugend;
                                                                v680 = (ULONGLONG)v90;
                                                                Src = v80;
                                                                v679 = v185;
                                                                dwBytes = *(_QWORD *)(ullAugend + 8);
                                                                if ( dwBytes )
                                                                {
                                                                  v219 = GetProcessHeap();
                                                                  HeapFree(v219, 0, (LPVOID)dwBytes);
                                                                  v218 = ullAugend;
                                                                  *(_QWORD *)(ullAugend + 8) = 0LL;
                                                                }
                                                                dwBytes = *(_QWORD *)(v218 + 24);
                                                                if ( dwBytes )
                                                                {
                                                                  v220 = GetProcessHeap();
                                                                  HeapFree(v220, 0, (LPVOID)dwBytes);
                                                                  v218 = ullAugend;
                                                                  *(_QWORD *)(ullAugend + 24) = 0LL;
                                                                }
                                                                dwBytes = *(_QWORD *)(v218 + 40);
                                                                if ( dwBytes )
                                                                {
                                                                  v221 = GetProcessHeap();
                                                                  HeapFree(v221, 0, (LPVOID)dwBytes);
                                                                  *(_QWORD *)(ullAugend + 40) = 0LL;
                                                                }
                                                                v222 = GetProcessHeap();
                                                                HeapFree(v222, 0, (LPVOID)ullAugend);
                                                                v196 = 0LL;
                                                                v684 = 0LL;
                                                                v680 = (ULONGLONG)v90;
                                                                Src = v80;
                                                                v679 = v185;
LABEL_290:
                                                                v3 = v195 | 0x10000000;
                                                                v672 = v3;
                                                                if ( v3 < 0 )
                                                                {
                                                                  goto LABEL_323;
                                                                }
                                                                if ( !v196
                                                                  || (pcchLength = *((_QWORD *)v196 + 1)) == 0
                                                                  || !*v196 )
                                                                {
                                                                  v3 = -805306355;
LABEL_321:
                                                                  v672 = v3;
                                                                  v693 = 0LL;
                                                                  goto LABEL_322;
                                                                }
                                                                v223 = *v196 - 8LL;
                                                                *(_QWORD *)v700 = v223;
                                                                v693 = DirectUI::HAlloc((DirectUI *)v223);
                                                                v224 = (DirectUI *)v693;
                                                                if ( !v693 )
                                                                {
LABEL_320:
                                                                  v3 = -805306367;
                                                                  goto LABEL_321;
                                                                }
                                                                v225 = (unsigned __int8 *)pcchLength;
                                                                v226 = 0;
                                                                v681 = 0;
                                                                v689 = 0x7F1137FAB69605ELL;
                                                                ullAugend = pcchLength;
                                                                Size = (SIZE_T)v693;
                                                                v227 = v223 & 7;
                                                                if ( (v223 & 7) != 0 )
                                                                {
                                                                  v228 = 0;
                                                                  uAugend = 0;
                                                                  v672 = 0;
                                                                  v229 = 0;
                                                                  do
                                                                  {
                                                                    v230 = *v225++;
                                                                    v676 = 8 * v228;
                                                                    if ( (unsigned int)v228 >= 4 )
                                                                    {
                                                                      v231 = (v230 << (56 - v676)) | uAugend;
                                                                      uAugend = v231;
                                                                    }
                                                                    else
                                                                    {
                                                                      v231 = uAugend;
                                                                      v229 |= v230 << (24 - v676);
                                                                    }
                                                                    ++v228;
                                                                  }
                                                                  while ( v228 < (int)v227 );
                                                                  v672 = v229;
                                                                  ullAugend = (size_t)v225;
                                                                  LODWORD(ullAddend) = 0;
                                                                  v232 = v231 ^ 0x699A899C;
                                                                  v233 = v229 ^ 0x92F65A5;
                                                                  v234 = v229 ^ 0x92F65A5;
                                                                  v235 = v232;
                                                                  if ( (v223 & 7) != 0 )
                                                                  {
                                                                    v236 = v693;
                                                                    do
                                                                    {
                                                                      dwBytes = (SIZE_T)(v236 + 1);
                                                                      if ( (unsigned int)ullAddend >= 4 )
                                                                      {
                                                                        v235 = __ROR4__(v235, 24);
                                                                        v237 = v235;
                                                                      }
                                                                      else
                                                                      {
                                                                        v234 = __ROR4__(v234, 24);
                                                                        v237 = v234;
                                                                      }
                                                                      LODWORD(ullAddend) = ullAddend + 1;
                                                                      *v236 = v237;
                                                                      v236 = (_BYTE *)dwBytes;
                                                                    }
                                                                    while ( (int)ullAddend < (int)v227 );
                                                                    Size = dwBytes;
                                                                  }
                                                                  if ( (unsigned int)v227 <= 4 )
                                                                  {
                                                                    v238 = 0;
                                                                    if ( (unsigned int)v227 < 4 )
                                                                    {
                                                                      v227 = (unsigned int)(32 - 8 * v227);
                                                                      v233 = v233 >> v227 << v227;
                                                                    }
                                                                  }
                                                                  else
                                                                  {
                                                                    v227 = (unsigned int)(64 - 8 * v227);
                                                                    v238 = v232 >> v227 << v227;
                                                                  }
                                                                  v225 = (unsigned __int8 *)ullAugend;
                                                                }
                                                                else
                                                                {
                                                                  v238 = 0;
                                                                  v672 = 0;
                                                                  v233 = 0;
                                                                  uAugend = -1;
                                                                }
                                                                if ( v223 >> 3 )
                                                                {
                                                                  v239 = HIDWORD(v689);
                                                                  v240 = v223 >> 3;
                                                                  v241 = (_BYTE *)Size;
                                                                  v242 = v672;
                                                                  LODWORD(ullAddend) = WORD2(v689);
                                                                  v677 = 24670;
                                                                  v243 = uAugend;
                                                                  do
                                                                  {
                                                                    v244 = v225[3] | ((v225[2] | ((v225[1] | (*v225 << 8)) << 8)) << 8);
                                                                    v245 = v233 ^ v244;
                                                                    v246 = v225[7] | ((v225[6] | ((v225[5] | (v225[4] << 8)) << 8)) << 8);
                                                                    ullAugend = (size_t)(v225 + 8);
                                                                    v247 = v238 ^ v239 ^ v246 ^ v233 ^ v244 ^ 0xAB69605E;
                                                                    v248 = v245 ^ (__ROR4__(v247, 22)
                                                                                 + ullAddend
                                                                                 * __ROR4__(v247 + 1419157410, 27));
                                                                    v249 = v247 ^ (WORD1(v689)
                                                                                 * __ROR4__(v239 + v248, 9)
                                                                                 - __ROR4__(v248, 30));
                                                                    v250 = v248 ^ (v677 * (v249 - ullAddend)
                                                                                 - (v249 >> 13));
                                                                    v251 = v249 ^ (HIWORD(v689)
                                                                                 * __ROR4__(WORD1(v689) ^ v250, 26)
                                                                                 - __ROR4__(v250, 30));
                                                                    v252 = v250 ^ (v239 - (v251 ^ 0xAB69605E));
                                                                    v253 = v251 ^ (WORD1(v689) * (v252 ^ ullAddend)) ^ __ROR4__(v252, 6);
                                                                    v254 = v252 ^ (__ROR4__(v253, 30)
                                                                                 + v677 * __ROR4__(v239 + v253, 15));
                                                                    v255 = v253 ^ (HIWORD(v689)
                                                                                 * __ROR4__(v254 + 1419157410, 14)
                                                                                 - __ROR4__(v254, 24));
                                                                    v256 = v254 ^ __ROR4__(v255, 10) ^ (ullAddend * __ROR4__(v255 ^ 0xAB69605E, 12));
                                                                    v257 = v256 ^ (HIWORD(v689)
                                                                                 * (v677
                                                                                  + __ROR4__(
                                                                                      ~(v255 ^ (v256 >> 10) ^ (WORD1(v689) * (v256 ^ HIWORD(v689)))),
                                                                                      5)));
                                                                    v258 = v255 ^ (v256 >> 10) ^ (WORD1(v689)
                                                                                                * (v256 ^ HIWORD(v689))) ^ (v257 - HIWORD(v689)) ^ 0xAB69605E;
                                                                    v259 = v257 ^ ((v258 >> 2)
                                                                                 + ullAddend
                                                                                 * __ROR4__(v258 ^ HIWORD(v689), 30));
                                                                    v260 = v258 ^ (__ROR4__(v259, 25)
                                                                                 + WORD1(v689)
                                                                                 * __ROR4__(v259 - v239, 6));
                                                                    v261 = v259 ^ (v677 * (v260 ^ ullAddend)
                                                                                 + __ROR4__(v260, 9));
                                                                    v262 = v260 ^ (__ROR4__(v261, 25)
                                                                                 + HIWORD(v689)
                                                                                 * __ROR4__(v261 ^ WORD1(v689), 27));
                                                                    v263 = v239 ^ v261 ^ v262 ^ 0xAB69605E;
                                                                    v264 = v262 ^ (ullAddend
                                                                                 * (__ROR4__(v263, 3) - WORD1(v689)));
                                                                    v265 = v263 ^ (v677 * __ROR4__(v264 - v239, 1)
                                                                                 - __ROR4__(v264, 6));
                                                                    v266 = v264 ^ (__ROR4__(v265, 18)
                                                                                 + HIWORD(v689)
                                                                                 * __ROR4__(v265 - 1419157410, 29));
                                                                    v225 = (unsigned __int8 *)ullAugend;
                                                                    v227 = v265 ^ ((_DWORD)ullAddend
                                                                                 * __ROR4__(v266 - 1419157410, 17)
                                                                                 - __ROR4__(v266, 14));
                                                                    v267 = v266 ^ ((unsigned int)v227 >> 3) ^ (WORD1(v689) * (v227 ^ v677));
                                                                    v268 = __ROR4__(v267, 30);
                                                                    v269 = v239 ^ v267;
                                                                    v238 = v243 ^ v267;
                                                                    v243 = v246;
                                                                    v233 = v242 ^ v227 ^ v268 ^ (v677
                                                                                               * __ROR4__(v269, 28));
                                                                    v242 = v244;
                                                                    v241[3] = v233;
                                                                    v241[7] = v238;
                                                                    v241[2] = __ROR4__(v233, 8);
                                                                    v241[6] = __ROR4__(v238, 8);
                                                                    v241[1] = __ROR4__(v233, 16);
                                                                    v241[5] = __ROR4__(v238, 16);
                                                                    *v241 = __ROR4__(v233, 24);
                                                                    v241[4] = __ROR4__(v238, 24);
                                                                    v241 += 8;
                                                                    --v240;
                                                                  }
                                                                  while ( v240 );
                                                                  v226 = v681;
                                                                  v90 = (UINT *)v680;
                                                                  v80 = (unsigned __int8 *)Src;
                                                                  v11 = (_OWORD *)v701;
                                                                  v185 = v679;
                                                                  v224 = (DirectUI *)v693;
                                                                  v223 = *(_QWORD *)v700;
                                                                }
                                                                for ( jj = 0LL; jj < v223; ++jj )
                                                                {
                                                                  v226 ^= *((_BYTE *)v224 + jj);
                                                                }
                                                                if ( v226 != *(_QWORD *)(v223 + pcchLength) )
                                                                {
                                                                  DirectUI::HFree(v224, (void *)v227);
                                                                  goto LABEL_320;
                                                                }
                                                                v679 = v185;
                                                                v677 = 0;
                                                                v680 = (ULONGLONG)v224;
                                                                if ( (unsigned int)v223 < 4 )
                                                                {
LABEL_355:
                                                                  v293 = STATUS_DATA_ERROR;
LABEL_361:
                                                                  v3 = v293 | 0x10000000;
                                                                  v672 = v3;
                                                                  goto LABEL_322;
                                                                }
                                                                v293 = RtlULongLongAdd((ULONGLONG)v224, 4uLL, &v680);
                                                                if ( v293 >= 0 )
                                                                {
                                                                  v293 = RtlUIntAdd(0, v294, &v677);
                                                                  if ( v293 >= 0 )
                                                                  {
                                                                    if ( v700[0] - v677 < (unsigned int)v297 )
                                                                    {
                                                                      goto LABEL_359;
                                                                    }
                                                                    uAugend = *(_DWORD *)v680;
                                                                    v293 = RtlULongLongAdd(v680, v297, &v680);
                                                                    if ( v293 < 0 )
                                                                    {
                                                                      goto LABEL_360;
                                                                    }
                                                                    v293 = RtlUIntAdd(v677, v298, &v677);
                                                                    if ( v293 < 0 )
                                                                    {
                                                                      goto LABEL_360;
                                                                    }
                                                                    if ( v700[0] - v677 < uAugend )
                                                                    {
LABEL_359:
                                                                      v293 = STATUS_DATA_ERROR;
                                                                    }
                                                                    else
                                                                    {
                                                                      v293 = RtlUIntAdd(v677, uAugend, &v677);
                                                                      if ( v293 >= 0 )
                                                                      {
                                                                        lpMem = v299;
                                                                        if ( (char *)v693 + v700[0] >= &v299[v680] )
                                                                        {
                                                                          v300 = (const void *)v680;
                                                                          if ( (unsigned __int64)v700[0]
                                                                             + (char *)v693
                                                                             - v680
                                                                             - v299 < 8 )
                                                                          {
                                                                            v700[0] = *(_DWORD *)v693;
                                                                            v701 = 0LL;
                                                                            Size = 0LL;
                                                                            pcchLength = 0LL;
                                                                            LODWORD(ullAddend) = 0;
                                                                            if ( v680 )
                                                                            {
                                                                              v293 = RtlULongLongAdd(
                                                                                       v680,
                                                                                       (ULONGLONG)v299,
                                                                                       &v701);
                                                                              v684 = v302;
                                                                              v682 = v303;
                                                                              v679 = v185;
                                                                              if ( v293 < 0 )
                                                                              {
LABEL_389:
                                                                                v312 = puResult;
LABEL_390:
                                                                                if ( v293 < 0 || v700[0] == v312 )
                                                                                {
                                                                                  goto LABEL_361;
                                                                                }
                                                                                goto LABEL_355;
                                                                              }
                                                                              v304 = v701;
                                                                              v305 = v301;
                                                                              while ( v305 < v304 )
                                                                              {
                                                                                v293 = RtlULongLongAdd(
                                                                                         v305,
                                                                                         4uLL,
                                                                                         &Size);
                                                                                if ( v293 < 0 )
                                                                                {
                                                                                  goto LABEL_389;
                                                                                }
                                                                                if ( Size > v307 )
                                                                                {
                                                                                  goto LABEL_378;
                                                                                }
                                                                                v308 = *v306;
                                                                                v676 = 0;
                                                                                v293 = RtlUIntAdd(4u, v308, &v676);
                                                                                if ( v293 < 0 )
                                                                                {
                                                                                  goto LABEL_361;
                                                                                }
                                                                                v293 = RtlULongLongAdd(
                                                                                         v309,
                                                                                         v676,
                                                                                         &pcchLength);
                                                                                if ( v293 < 0 )
                                                                                {
                                                                                  goto LABEL_389;
                                                                                }
                                                                                v305 = pcchLength;
                                                                                if ( pcchLength > v304 )
                                                                                {
                                                                                  goto LABEL_378;
                                                                                }
                                                                                LODWORD(ullAddend) = ullAddend + 1;
                                                                              }
                                                                              if ( v305 != v304 )
                                                                              {
LABEL_378:
                                                                                v293 = STATUS_INVALID_PARAMETER;
                                                                                goto LABEL_361;
                                                                              }
                                                                              v300 = (const void *)v680;
                                                                              v299 = (char *)lpMem;
                                                                            }
                                                                            else
                                                                            {
                                                                              v293 = 0;
                                                                              v684 = v296;
                                                                              v682 = v295;
                                                                              v679 = v185;
                                                                            }
                                                                            v310 = 0LL;
                                                                            if ( uAugend )
                                                                            {
                                                                              v311 = GetProcessHeap();
                                                                              v310 = HeapAlloc(v311, 8u, (SIZE_T)lpMem);
                                                                              if ( !v310 )
                                                                              {
                                                                                v293 = STATUS_NO_MEMORY;
                                                                                goto LABEL_361;
                                                                              }
                                                                              v300 = (const void *)v680;
                                                                              v293 = 0;
                                                                              v299 = (char *)lpMem;
                                                                            }
                                                                            if ( v300 )
                                                                            {
                                                                              memcpy_0(v310, v300, (size_t)v299);
                                                                            }
                                                                            v312 = ullAddend;
                                                                            puResult = ullAddend;
                                                                            v685 = (ULONGLONG)v310;
                                                                            goto LABEL_390;
                                                                          }
                                                                        }
                                                                        v293 = STATUS_DATA_ERROR;
                                                                      }
                                                                    }
                                                                  }
                                                                }
LABEL_360:
                                                                v679 = v185;
                                                                v682 = v295;
                                                                v684 = v296;
                                                                goto LABEL_361;
                                                              }
LABEL_289:
                                                              v682 = (ULONGLONG)v193;
                                                              v679 = v185;
                                                              Src = v80;
                                                              v680 = (ULONGLONG)v90;
                                                              v196 = (unsigned int *)v684;
                                                              goto LABEL_290;
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_262:
                                                  v3 = -805306306;
                                                  v679 = v185;
                                                  v672 = -805306306;
                                                  v682 = (ULONGLONG)v193;
                                                  goto LABEL_323;
                                                }
                                              }
                                              v3 = -1073741811;
                                              v672 = -1073741811;
                                              goto LABEL_210;
                                            }
                                          }
                                        }
                                        v147 = -1073741801;
                                        v166 = (_QWORD *)v706;
                                        dwBytes = *(_QWORD *)(v706 + 8);
                                        if ( dwBytes )
                                        {
                                          v167 = GetProcessHeap();
                                          HeapFree(v167, 0, (LPVOID)dwBytes);
                                          v166[1] = 0LL;
                                        }
                                        dwBytes = v166[3];
                                        if ( dwBytes )
                                        {
                                          v168 = GetProcessHeap();
                                          HeapFree(v168, 0, (LPVOID)dwBytes);
                                          v166[3] = 0LL;
                                        }
                                        dwBytes = v166[5];
                                        if ( dwBytes )
                                        {
                                          v169 = GetProcessHeap();
                                          HeapFree(v169, 0, (LPVOID)dwBytes);
                                          v166[5] = 0LL;
                                        }
                                        v170 = GetProcessHeap();
                                        HeapFree(v170, 0, v166);
                                      }
                                      else
                                      {
                                        v147 = -1073741801;
                                      }
                                      v148 = (SIZE_T *)ullAugend;
                                      goto LABEL_160;
                                    }
                                    pcchLength = *(_QWORD *)&uAddend[2];
                                    for ( kk = 0; kk < v71; ++kk )
                                    {
                                      v73 = *v70;
                                      puResult = 0;
                                      v672 = RtlUIntAdd(4u, v73, &puResult);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v672 = RtlULongLongAdd(v74, puResult, &pcchLength);
                                      v3 = v672;
                                      if ( (v672 & 0x80000000) != 0 )
                                      {
                                        goto LABEL_479;
                                      }
                                      v70 = (UINT *)pcchLength;
                                    }
                                    v672 = RtlULongLongAdd((ULONGLONG)v70, 4uLL, &pullResult);
                                    v3 = v672;
                                    if ( (v672 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_479;
                                    }
                                    if ( (unsigned __int64)(v75 + 2) <= *(_QWORD *)&uAddend[2]
                                                                      + (unsigned __int64)uAddend[1] )
                                    {
                                      v76 = (_DWORD *)pullResult;
                                      *v75 = 4;
                                      *v76 = 4;
                                      goto LABEL_105;
                                    }
LABEL_78:
                                    v3 = -1073741789;
                                    goto LABEL_478;
                                  }
                                }
LABEL_80:
                                if ( v3 >= 0 )
                                {
                                  goto LABEL_81;
                                }
                              }
LABEL_479:
                              v5 = (_DWORD *)v685;
LABEL_480:
                              v705 = 0;
                              v708 = 0;
                              if ( v3 < 0 )
                              {
                                goto LABEL_483;
                              }
                              goto LABEL_481;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_483:
  v349 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v350 = GetProcessHeap();
    HeapFree(v350, 0, v349);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  if ( v5 )
  {
    v351 = GetProcessHeap();
    HeapFree(v351, 0, v5);
  }
  if ( v11 )
  {
    v352 = GetProcessHeap();
    HeapFree(v352, 0, v11);
  }
  if ( v8 )
  {
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v8);
  }
  if ( v3 < 0 )
  {
    v6 = (int)v696;
    LODWORD(v5) = (_DWORD)v696;
    goto LABEL_854;
  }
  if ( v708 )
  {
    v354 = 0LL;
    v355 = 0LL;
    v679 = 0LL;
    *(_OWORD *)v699 = 0LL;
    v356 = GetProcessHeap();
    v357 = HeapAlloc(v356, 8u, 0xA0uLL);
    v707 = v357;
    v358 = v357;
    if ( !v357 )
    {
      v359 = 0LL;
LABEL_509:
      v375 = *(void **)&v699[2];
      *(_QWORD *)v699 = 0LL;
      if ( *(_QWORD *)&v699[2] )
      {
        v376 = GetProcessHeap();
        HeapFree(v376, 0, v375);
        *(_QWORD *)&v699[2] = 0LL;
      }
      if ( v355 )
      {
        v377 = GetProcessHeap();
        HeapFree(v377, 0, v355);
      }
      if ( v359 )
      {
        v378 = GetProcessHeap();
        HeapFree(v378, 0, v359);
      }
      if ( v354 )
      {
        v379 = GetProcessHeap();
        HeapFree(v379, 0, v354);
      }
      goto LABEL_517;
    }
    *v357 = xmmword_180724110;
    v357[1] = xmmword_180724120;
    v357[2] = xmmword_180724130;
    v357[3] = xmmword_180724140;
    v357[4] = xmmword_180724150;
    v357[5] = xmmword_180724160;
    v357[6] = xmmword_180724170;
    v357[7] = xmmword_180724180;
    v357[8] = xmmword_180724190;
    v357[9] = xmmword_1807241A0;
    v360 = GetProcessHeap();
    v361 = HeapAlloc(v360, 8u, 8uLL);
    v689 = (unsigned __int64)v361;
    v362 = v361;
    if ( !v361 )
    {
LABEL_507:
      v359 = v358;
LABEL_508:
      v355 = (_DWORD *)v679;
      goto LABEL_509;
    }
    *v361 = qword_180724108;
    dwBytes = __rdtsc();
    v675 = 0;
    v676 = 0;
    if ( RtlUIntAdd(4u, 4u, &v676) < 0 )
    {
      goto LABEL_506;
    }
    if ( RtlUIntAdd(0, v676, &v675) < 0 )
    {
      goto LABEL_506;
    }
    v676 = 0;
    if ( RtlUIntAdd(v363, 0xA0u, &v676) < 0 )
    {
      goto LABEL_506;
    }
    v364 = RtlUIntAdd(v675, v676, &v675);
    if ( (v366 | v364) < 0 )
    {
      goto LABEL_506;
    }
    v676 = 0;
    if ( RtlUIntAdd(v365, 8u, &v676) < 0 )
    {
      goto LABEL_506;
    }
    v367 = RtlUIntAdd(v675, v676, &v675);
    if ( (v369 | v367) < 0 )
    {
      goto LABEL_506;
    }
    v676 = 0;
    if ( RtlUIntAdd(v368, 8u, &v676) < 0 )
    {
      goto LABEL_506;
    }
    v370 = RtlUIntAdd(v675, v676, &v675);
    if ( (v371 | v370) < 0 )
    {
      goto LABEL_506;
    }
    v699[1] = v675;
    v372 = v675;
    v373 = GetProcessHeap();
    v374 = HeapAlloc(v373, 8u, v372);
    if ( !v374 )
    {
      goto LABEL_506;
    }
    *(_QWORD *)&v699[2] = v374;
    v699[0] = 0;
    *(_QWORD *)((char *)&v706 + 4) = 0LL;
    v692 = (ULONGLONG)v374;
    if ( RtlULongLongAdd((ULONGLONG)v374, 4uLL, (ULONGLONG *)&v706 + 1) < 0
      || (unsigned __int64)(v380 + 2) > *(_QWORD *)&v699[2] + (unsigned __int64)v699[1] )
    {
      goto LABEL_506;
    }
    v381 = (_DWORD *)*((_QWORD *)&v706 + 1);
    *v380 = 4;
    *v381 = 4;
    v382 = *(UINT **)&v699[2];
    v383 = ++v699[0];
    *(_QWORD *)((char *)&v706 + 4) = 0LL;
    if ( *(_QWORD *)&v699[2] )
    {
      v692 = *(_QWORD *)&v699[2];
      for ( mm = 0; ; mm = puResult + 1 )
      {
        puResult = mm;
        if ( mm >= v383 )
        {
          break;
        }
        v385 = *v382;
        v676 = 0;
        v354 = v362;
        v359 = v358;
        if ( RtlUIntAdd(4u, v385, &v676) < 0 || RtlULongLongAdd(v386, v676, &v692) < 0 )
        {
          goto LABEL_508;
        }
        v382 = (UINT *)v692;
      }
      if ( RtlULongLongAdd((ULONGLONG)v382, 4uLL, (ULONGLONG *)&v706 + 1) < 0
        || (unsigned __int64)(v387 + 41) > *(_QWORD *)&v699[2] + (unsigned __int64)v699[1] )
      {
        goto LABEL_506;
      }
      v388 = (_OWORD *)*((_QWORD *)&v706 + 1);
      *v387 = 160;
      *v388 = *v358;
      v388[1] = v358[1];
      v388[2] = v358[2];
      v388[3] = v358[3];
      v388[4] = v358[4];
      v388[5] = v358[5];
      v388[6] = v358[6];
      v388[7] = v358[7];
      v388[8] = v358[8];
      v388[9] = v358[9];
    }
    else
    {
      v676 = 0;
      if ( RtlUIntAdd(4u, 0xA0u, &v676) < 0 || RtlUIntAdd(v699[1], v676, &v699[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    v389 = *(UINT **)&v699[2];
    v390 = ++v699[0];
    *(_QWORD *)((char *)&v706 + 4) = 0LL;
    if ( *(_QWORD *)&v699[2] )
    {
      v692 = *(_QWORD *)&v699[2];
      for ( nn = 0; ; nn = puResult + 1 )
      {
        puResult = nn;
        if ( nn >= v390 )
        {
          break;
        }
        v392 = *v389;
        v676 = 0;
        v354 = v362;
        v359 = v358;
        if ( RtlUIntAdd(4u, v392, &v676) < 0 || RtlULongLongAdd(v393, v676, &v692) < 0 )
        {
          goto LABEL_508;
        }
        v389 = (UINT *)v692;
      }
      if ( RtlULongLongAdd((ULONGLONG)v389, 4uLL, (ULONGLONG *)&v706 + 1) < 0
        || (unsigned __int64)(v394 + 3) > *(_QWORD *)&v699[2] + (unsigned __int64)v699[1] )
      {
        goto LABEL_506;
      }
      v395 = (_QWORD *)*((_QWORD *)&v706 + 1);
      *v394 = 8;
      *v395 = *v362;
    }
    else
    {
      v676 = 0;
      if ( RtlUIntAdd(4u, 8u, &v676) < 0 || RtlUIntAdd(v699[1], v676, &v699[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    v396 = *(UINT **)&v699[2];
    v397 = ++v699[0];
    *(_QWORD *)((char *)&v706 + 4) = 0LL;
    if ( *(_QWORD *)&v699[2] )
    {
      v692 = *(_QWORD *)&v699[2];
      for ( i1 = 0; ; i1 = puResult + 1 )
      {
        puResult = i1;
        if ( i1 >= v397 )
        {
          break;
        }
        v399 = *v396;
        v676 = 0;
        v354 = v362;
        v359 = v358;
        if ( RtlUIntAdd(4u, v399, &v676) < 0 || RtlULongLongAdd(v400, v676, &v692) < 0 )
        {
          goto LABEL_508;
        }
        v396 = (UINT *)v692;
      }
      if ( RtlULongLongAdd((ULONGLONG)v396, 4uLL, (ULONGLONG *)&v706 + 1) < 0
        || (unsigned __int64)(v401 + 3) > *(_QWORD *)&v699[2] + (unsigned __int64)v699[1] )
      {
        goto LABEL_506;
      }
      v402 = (SIZE_T *)*((_QWORD *)&v706 + 1);
      v403 = dwBytes;
      *v401 = 8;
      *v402 = v403;
    }
    else
    {
      v676 = 0;
      if ( RtlUIntAdd(4u, 8u, &v676) < 0 || RtlUIntAdd(v699[1], v676, &v699[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    ++v699[0];
    v676 = 0;
    if ( RtlUIntAdd(4u, 4u, &v676) >= 0 )
    {
      puResult = v676;
      v676 = 0;
      if ( RtlUIntAdd(v404, 8u, &v676) >= 0 && RtlUIntAdd(v405, v676, &puResult) >= 0 )
      {
        v406 = puResult;
        v407 = 0LL;
        v693 = 0LL;
        uAugend = puResult;
        dwBytes = __rdtsc();
        v703 = 8;
        v675 = 0;
        v408 = RtlUIntAdd(8u, v699[1], &v703);
        if ( v408 < 0 )
        {
          uAugend = v406;
          goto LABEL_567;
        }
        v410 = (v703 + 7) & 0xFFFFFFF8;
        if ( v410 >= v703 )
        {
          v703 = (v703 + 7) & 0xFFFFFFF8;
          v411 = v410;
          v412 = GetProcessHeap();
          v413 = HeapAlloc(v412, 8u, v411);
          v692 = (ULONGLONG)v413;
          if ( v413 )
          {
            ullAugend = (size_t)v413;
            *v413 = v699[0];
            puResult = RtlULongLongAdd((ULONGLONG)v413, 4uLL, &ullAugend);
            if ( (puResult & 0x80000000) != 0
              || (v415 = ullAugend,
                  *(_DWORD *)ullAugend = v699[1],
                  puResult = RtlULongLongAdd(v415, v414, &ullAugend),
                  (puResult & 0x80000000) != 0) )
            {
              uAugend = v406;
              v417 = GetProcessHeap();
              HeapFree(v417, 0, (LPVOID)v692);
              v407 = (unsigned __int8 *)v693;
              v408 = puResult;
              v409 = (unsigned int)v693;
            }
            else
            {
              *(_QWORD *)(v703 + v416 - 8) = dwBytes;
              memcpy_0((void *)ullAugend, *(const void **)&v699[2], v699[1]);
              v407 = (unsigned __int8 *)v692;
              v409 = v703;
              v408 = puResult;
              v693 = (LPVOID)v692;
              v675 = v703;
            }
LABEL_567:
            LODWORD(ullAddend) = 0;
            v418 = 0LL;
            v684 = 0LL;
            v419 = 0LL;
            v696 = 0LL;
            v420 = v408 | 0x10000000;
            v680 = 0LL;
            v694 = 0LL;
            if ( v420 < 0 )
            {
LABEL_644:
              v494 = v420;
              goto LABEL_645;
            }
            if ( !v407 )
            {
              v354 = (void *)v689;
              goto LABEL_507;
            }
            if ( !v409
              || (Src = (void *)v409,
                  lpMem = (LPVOID)(v409 + 8LL),
                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)lpMem),
                  (v421 = pcchLength) == 0) )
            {
              v494 = -805306367;
              goto LABEL_646;
            }
            v422 = 0;
            v423 = 0LL;
            v685 = 0LL;
            v681 = 0;
            if ( v675 )
            {
              do
              {
                v422 ^= v407[v423++];
              }
              while ( v423 < (unsigned __int64)Src );
              v681 = v422;
            }
            v682 = 0xC81ECB17B1B54A58uLL;
            v692 = (ULONGLONG)v407;
            v701 = pcchLength;
            v424 = (unsigned __int8)Src & 7;
            if ( ((unsigned __int8)Src & 7) != 0 )
            {
              v425 = 0;
              v426 = 0;
              v677 = 0;
              puResult = 0;
              v427 = v407;
              do
              {
                v428 = *v427++;
                v676 = 8 * v426;
                if ( v426 >= 4 )
                {
                  v429 = puResult;
                  v425 |= v428 << (56 - v676);
                }
                else
                {
                  v429 = (v428 << (24 - v676)) | puResult;
                  puResult = v429;
                }
                ++v426;
              }
              while ( (int)v426 < v424 );
              v692 = (ULONGLONG)v427;
              v677 = v425;
              v675 = 0;
              v430 = v429 ^ 0xB17A307A;
              v431 = v425 ^ 0x42F6B18D;
              v432 = v429 ^ 0xB17A307A;
              v433 = v431;
              if ( ((unsigned __int8)Src & 7) != 0 )
              {
                v434 = (_BYTE *)pcchLength;
                do
                {
                  dwBytes = (SIZE_T)(v434 + 1);
                  if ( v675 >= 4 )
                  {
                    v433 = __ROR4__(v433, 24);
                    v435 = v433;
                  }
                  else
                  {
                    v432 = __ROR4__(v432, 24);
                    v435 = v432;
                  }
                  *v434 = v435;
                  ++v675;
                  v434 = (_BYTE *)dwBytes;
                }
                while ( (int)v675 < v424 );
                v701 = dwBytes;
              }
              if ( (unsigned int)v424 <= 4 )
              {
                v436 = 0;
                if ( (unsigned int)v424 < 4 )
                {
                  v430 = v430 >> (32 - 8 * v424) << (32 - 8 * v424);
                }
              }
              else
              {
                v436 = v431 >> (64 - 8 * v424) << (64 - 8 * v424);
              }
            }
            else
            {
              v430 = 0;
              v436 = -1;
              puResult = 0;
              v677 = 0;
            }
            if ( (unsigned __int64)Src >> 3 )
            {
              v437 = (unsigned __int64)Src >> 3;
              v438 = (unsigned __int8 *)v692;
              v439 = (_BYTE *)v701;
              v440 = v677;
              v697 = WORD1(v682);
              v676 = HIWORD(v682);
              v700[0] = HIDWORD(v682) ^ 0xB1B54A58;
              v441 = HIDWORD(v682) ^ 0xB1B54A58;
              v442 = puResult;
              v443 = 19032;
              v675 = 19032;
              do
              {
                v444 = v438[1];
                v445 = *v438;
                v446 = v438[4];
                v438 += 8;
                v447 = *(v438 - 5) | ((*(v438 - 6) | ((v444 | (v445 << 8)) << 8)) << 8);
                v448 = *(v438 - 1) | ((*(v438 - 2) | ((*(v438 - 3) | (v446 << 8)) << 8)) << 8);
                v449 = v436 ^ v448;
                v450 = v430 ^ v447 ^ ((v436 ^ v448) - v443);
                v451 = __ROR4__(v450, 15);
                v452 = HIDWORD(v682) ^ v450;
                v453 = v449 ^ (__ROR4__(v452, 7) + WORD1(v682) * v451);
                v454 = v452 ^ (WORD2(v682) * __ROR4__(v453 - 1313519016, 9) - __ROR4__(v453, 10));
                v455 = v453 ^ (__ROR4__(v454, 27) + HIWORD(v682) * __ROR4__(WORD2(v682) ^ v454, 28));
                v456 = v454 ^ (HIDWORD(v682) - (v455 ^ 0xB1B54A58));
                v457 = v455 ^ (WORD1(v682) * (v456 - v675) - (v456 >> 6));
                v458 = v456 ^ (v675 * (WORD2(v682) ^ __ROR4__(v457, 15)));
                v459 = v457 ^ (WORD2(v682) * (v676 + __ROR4__(~v458, 3)));
                v460 = v458 ^ (v459 - v675 - HIDWORD(v682));
                v461 = v459 ^ (v697 * (v676 ^ v460)) ^ __ROR4__(v460, 10);
                v462 = v460 ^ __ROR4__(v461, 3) ^ (WORD2(v682) * __ROR4__(v675 ^ v461, 26));
                v463 = v461 ^ (v675 * (__ROR4__(v462, 15) - HIWORD(v682)));
                v464 = v462 ^ (v675 * (v463 ^ HIWORD(v682))) ^ ((v463 ^ (v463 >> 14)) >> 1) ^ (v675
                                                                                             * __ROR4__(
                                                                                                 v463 - WORD2(v682),
                                                                                                 29));
                v465 = v463 ^ (WORD1(v682) * (v464 - WORD2(v682)) - (v464 >> 13));
                v466 = v464 ^ __ROR4__(v465, 11) ^ (WORD2(v682) * __ROR4__(-1313519016 - v465, 9));
                v467 = v465 ^ (v466 - HIWORD(v682) + 1313519016);
                v468 = v466 ^ (v675 * (v697 ^ v467) - __ROR4__(v467, 7));
                v469 = v467 ^ (WORD1(v682) * __ROR4__(v468 ^ HIWORD(v682), 28) - __ROR4__(v468, 16));
                v470 = v468 ^ (__ROR4__(v469, 4) + WORD2(v682) * __ROR4__(-1313519016 - v469, 10));
                v471 = v469 ^ __ROR4__(v470, 9) ^ (HIWORD(v682) * __ROR4__(v470 + 1313519016, 4));
                v472 = v470 ^ (v675 * __ROR4__(HIDWORD(v682) ^ v471, 24) - __ROR4__(v471, 30));
                v473 = v471 ^ (WORD1(v682) * __ROR4__(HIDWORD(v682) - v472, 11) - __ROR4__(v472, 12));
                v474 = WORD2(v682) * (WORD1(v682) ^ v473);
                v475 = v473 ^ v441;
                v476 = v473;
                v443 = v675;
                v477 = v472 ^ (v476 >> 8) ^ v474;
                v430 = v442 ^ v477;
                v436 = v440 ^ v477 ^ v475;
                v439[3] = v442 ^ v477;
                LOBYTE(v476) = __ROR4__(v442 ^ v477, 8);
                v442 = v447;
                v439[7] = v436;
                v440 = v448;
                v439[2] = v476;
                v439[6] = __ROR4__(v436, 8);
                v439[1] = __ROR4__(v430, 16);
                v439[5] = __ROR4__(v436, 16);
                *v439 = __ROR4__(v430, 24);
                v439[4] = __ROR4__(v436, 24);
                v439 += 8;
                --v437;
              }
              while ( v437 );
              v419 = (unsigned int *)v680;
              v422 = v681;
              v418 = (unsigned int *)v680;
              v3 = v672;
              v358 = v707;
              v407 = (unsigned __int8 *)v693;
              v421 = pcchLength;
            }
            *(_QWORD *)((char *)Src + v421) = v422;
            v478 = GetProcessHeap();
            v479 = HeapAlloc(v478, 8u, 0x30uLL);
            if ( !v479 )
            {
              v675 = -1073741801;
LABEL_599:
              v480 = (SIZE_T *)v685;
              goto LABEL_600;
            }
            *(_DWORD *)v479 = (_DWORD)lpMem;
            v495 = GetProcessHeap();
            v496 = HeapAlloc(v495, 8u, (unsigned int)lpMem);
            if ( !v496 )
            {
              goto LABEL_619;
            }
            v479[1] = v496;
            memcpy_0(v496, (const void *)pcchLength, (unsigned int)lpMem);
            *((_DWORD *)v479 + 4) = 160;
            v497 = GetProcessHeap();
            v498 = HeapAlloc(v497, 8u, 0xA0uLL);
            if ( !v498 )
            {
              goto LABEL_619;
            }
            v479[3] = v498;
            *v498 = xmmword_1807241B0;
            v498[1] = xmmword_1807241C0;
            v498[2] = xmmword_1807241D0;
            v498[3] = xmmword_1807241E0;
            v498[4] = xmmword_1807241F0;
            v498[5] = xmmword_180724200;
            v498[6] = xmmword_180724210;
            v498[7] = xmmword_180724220;
            v498[8] = xmmword_180724230;
            v498[9] = xmmword_180724240;
            *((_DWORD *)v479 + 8) = 8;
            v499 = GetProcessHeap();
            v500 = HeapAlloc(v499, 8u, 8uLL);
            if ( v500 )
            {
              v479[5] = v500;
              *v500 = qword_180724250;
              v675 = 0;
              v506 = (ULONGLONG)v479;
            }
            else
            {
LABEL_619:
              v501 = v479[1];
              v675 = -1073741801;
              dwBytes = v501;
              if ( v501 )
              {
                v502 = GetProcessHeap();
                HeapFree(v502, 0, (LPVOID)dwBytes);
                v479[1] = 0LL;
              }
              dwBytes = v479[3];
              if ( dwBytes )
              {
                v503 = GetProcessHeap();
                HeapFree(v503, 0, (LPVOID)dwBytes);
                v479[3] = 0LL;
              }
              dwBytes = v479[5];
              if ( dwBytes )
              {
                v504 = GetProcessHeap();
                HeapFree(v504, 0, (LPVOID)dwBytes);
                v479[5] = 0LL;
              }
              v505 = GetProcessHeap();
              HeapFree(v505, 0, v479);
              if ( (v675 & 0x80000000) != 0 )
              {
                goto LABEL_599;
              }
              v506 = v685;
            }
            v418 = (unsigned int *)v506;
            v480 = 0LL;
LABEL_600:
            v481 = GetProcessHeap();
            HeapFree(v481, 0, (LPVOID)pcchLength);
            if ( v480 )
            {
              dwBytes = v480[1];
              if ( dwBytes )
              {
                v482 = GetProcessHeap();
                HeapFree(v482, 0, (LPVOID)dwBytes);
                v480[1] = 0LL;
              }
              dwBytes = v480[3];
              if ( dwBytes )
              {
                v483 = GetProcessHeap();
                HeapFree(v483, 0, (LPVOID)dwBytes);
                v480[3] = 0LL;
              }
              dwBytes = v480[5];
              if ( dwBytes )
              {
                v484 = GetProcessHeap();
                HeapFree(v484, 0, (LPVOID)dwBytes);
                v480[5] = 0LL;
              }
              v485 = GetProcessHeap();
              HeapFree(v485, 0, v480);
            }
            v486 = v675 | 0x10000000;
            if ( (v675 & 0x80000000) != 0 )
            {
              goto LABEL_838;
            }
            v487 = *v418;
            puResult = 0;
            v677 = 4;
            v488 = RtlUIntAdd(4u, v487, &v677);
            if ( v488 >= 0 )
            {
              v488 = RtlUIntAdd(v677, v489, &v677);
              if ( v488 >= 0 )
              {
                v488 = RtlUIntAdd(v677, v418[4], &v677);
                if ( v488 >= 0 )
                {
                  v488 = RtlUIntAdd(v677, v490, &v677);
                  if ( v488 >= 0 )
                  {
                    v488 = RtlUIntAdd(v677, v418[8], &v677);
                    if ( v488 >= 0 )
                    {
                      v491 = v677;
                      v492 = GetProcessHeap();
                      v692 = (ULONGLONG)HeapAlloc(v492, 8u, v491);
                      v493 = v692;
                      if ( !v692 )
                      {
LABEL_615:
                        v494 = -805306345;
                        goto LABEL_645;
                      }
                      *(_DWORD *)v692 = *v418;
                      v680 = v493;
                      v488 = RtlULongLongAdd(v493, 4uLL, &v680);
                      if ( v488 < 0 )
                      {
                        goto LABEL_636;
                      }
                      memcpy_0((void *)v680, *((const void **)v418 + 1), *v418);
                      v488 = RtlULongLongAdd(v680, *v418, &v680);
                      if ( v488 < 0 )
                      {
                        goto LABEL_636;
                      }
                      v507 = v680;
                      *(_DWORD *)v680 = v418[4];
                      v488 = RtlULongLongAdd(v507, 4uLL, &v680);
                      if ( v488 < 0
                        || (memcpy_0((void *)v680, *((const void **)v418 + 3), v418[4]),
                            v488 = RtlULongLongAdd(v680, v418[4], &v680),
                            v488 < 0)
                        || (v508 = v680, *(_DWORD *)v680 = v418[8], v488 = RtlULongLongAdd(v508, 4uLL, &v680), v488 < 0) )
                      {
LABEL_636:
                        v509 = uAugend;
                      }
                      else
                      {
                        memcpy_0((void *)v680, *((const void **)v418 + 5), v418[8]);
                        v488 = RtlULongLongAdd(v680, v418[8], &v680);
                        v509 = uAugend;
                        if ( v488 >= 0 )
                        {
                          v696 = (LPVOID)v692;
                          puResult = v677;
LABEL_639:
                          v511 = v488 | 0x10000000;
                          if ( v511 < 0 )
                          {
                            v494 = v511;
                            goto LABEL_645;
                          }
                          v709 = 8;
                          v512 = RtlUIntAdd(8u, v509, &v709) | 0x10000000;
                          if ( v512 < 0 )
                          {
LABEL_643:
                            v420 = v512;
                            goto LABEL_644;
                          }
                          v513 = ((unsigned __int64)v709 + 7) >> 3;
                          if ( 8 * (int)v513 < v709 )
                          {
                            v512 = STATUS_INTEGER_OVERFLOW;
                            goto LABEL_643;
                          }
                          v714 = 8 * v513;
                          v512 = RtlUIntAdd(8 * v513, 8u, &v714);
                          if ( v512 < 0 )
                          {
                            goto LABEL_643;
                          }
                          v541 = *(UINT **)&v699[2];
                          v696 = v539;
                          v693 = v407;
                          ullAugend = (size_t)v418;
                          if ( !*(_QWORD *)&v699[2] )
                          {
                            goto LABEL_679;
                          }
                          ullAugend = (size_t)v418;
                          v693 = v407;
                          v696 = v539;
                          puResult = v540;
                          if ( v699[0] <= 1 )
                          {
                            goto LABEL_679;
                          }
                          v545 = 0;
                          v685 = *(_QWORD *)&v699[2];
                          v546 = 4LL;
                          while ( !v545 )
                          {
                            v542 = RtlULongLongAdd((ULONGLONG)v541, v546, &v685);
                            if ( v542 < 0 )
                            {
                              goto LABEL_680;
                            }
                            v542 = RtlULongLongAdd(v685, v547, &v685);
                            if ( v542 < 0 )
                            {
                              goto LABEL_680;
                            }
                            v541 = (UINT *)v685;
                            v545 = 1;
                          }
                          v548 = *v541;
                          v542 = RtlULongLongAdd((ULONGLONG)v541, v546, &v685);
                          if ( v542 < 0 )
                          {
                            goto LABEL_680;
                          }
                          v549 = *(_QWORD *)&v699[2];
                          if ( *(_QWORD *)&v699[2] && v699[0] > 2 )
                          {
                            v685 = *(_QWORD *)&v699[2];
                            for ( i2 = 0; i2 < 2; i2 = v552 + 1 )
                            {
                              v542 = RtlULongLongAdd(v549, 4uLL, &v685);
                              if ( v542 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v542 = RtlULongLongAdd(v685, v551, &v685);
                              if ( v542 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v549 = v685;
                            }
                            v542 = RtlULongLongAdd(v549, 4uLL, &v685);
                            if ( v542 >= 0 )
                            {
                              v675 = v553;
                              v420 = RtlUIntAdd(v553, v714, &v675);
                              if ( v420 < 0
                                || (v420 = RtlUIntAdd(v675, v554, &v675), v420 < 0)
                                || (v420 = RtlUIntAdd(v675, v548, &v675), v420 < 0)
                                || (v420 = RtlUIntAdd(v675, v555, &v675), v420 < 0)
                                || (v420 = RtlUIntAdd(v675, v556, &v675), v420 < 0) )
                              {
                                v675 = 0;
                                goto LABEL_644;
                              }
                              if ( v675 > 0x400000 )
                              {
                                v420 = -2147418113;
                                goto LABEL_644;
                              }
                              v543 = v675;
                              v544 = GetProcessHeap();
                              v419 = (unsigned int *)HeapAlloc(v544, 8u, v543);
                              if ( v419 )
                              {
                                hModule = 0LL;
                                v720 = 0LL;
                                v721 = 0LL;
                                if ( !v696 )
                                {
                                  uAugend = -2147024809;
LABEL_840:
                                  v494 = uAugend;
                                  goto LABEL_645;
                                }
                                LODWORD(v721) = puResult;
                                *(_QWORD *)((char *)&v721 + 4) = v675;
                                *(_QWORD *)&v720 = v696;
                                *((_QWORD *)&v720 + 1) = v419;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v559 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v557 = v559(134LL, &v720) | 0x10000000;
                                  if ( v557 >= 0 )
                                  {
                                    v560 = DWORD1(v721);
LABEL_719:
                                    uAugend = 0;
                                    v685 = (ULONGLONG)v419;
                                    if ( v560 < 4 )
                                    {
LABEL_720:
                                      v494 = -805306306;
                                      goto LABEL_645;
                                    }
                                    v561 = RtlULongLongAdd((ULONGLONG)v419, 4uLL, &v685);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v561 = RtlUIntAdd(0, v562, &uAugend);
                                    if ( v561 < 0 )
                                    {
                                      v580 = v563;
                                      goto LABEL_764;
                                    }
                                    v565 = *v419;
                                    v700[0] = v565;
                                    if ( v564 - uAugend < (unsigned int)v565 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v701 = v685;
                                    v692 = v565;
                                    v561 = RtlULongLongAdd(v685, (unsigned int)v565, &v685);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v561 = RtlUIntAdd(uAugend, v566, &uAugend);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v567 - uAugend < 4 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v697 = *(_DWORD *)v685;
                                    v561 = RtlULongLongAdd(v685, 4uLL, &v685);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v561 = RtlUIntAdd(uAugend, v568, &uAugend);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v569 - uAugend < (unsigned int)v570 )
                                    {
                                      goto LABEL_720;
                                    }
                                    pcchLength = v685;
                                    Size = v570;
                                    v561 = RtlULongLongAdd(v685, (unsigned int)v570, &v685);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v561 = RtlUIntAdd(uAugend, v571, &uAugend);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v572 - uAugend < 4 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v676 = *(_DWORD *)v685;
                                    v561 = RtlULongLongAdd(v685, 4uLL, &v685);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v561 = RtlUIntAdd(uAugend, v573, &uAugend);
                                    if ( v561 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v574 - uAugend < v575 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v561 = RtlUIntAdd(uAugend, v575, &uAugend);
                                    if ( v561 < 0 )
                                    {
LABEL_763:
                                      v580 = (unsigned int *)v684;
                                      goto LABEL_764;
                                    }
                                    if ( v576 != uAugend || (unsigned int)v565 + v577 + v697 + 12LL != v576 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v578 = GetProcessHeap();
                                    v579 = HeapAlloc(v578, 8u, 0x30uLL);
                                    Src = v579;
                                    if ( !v579 )
                                    {
                                      goto LABEL_615;
                                    }
                                    v580 = 0LL;
                                    v684 = 0LL;
                                    if ( v701 )
                                    {
                                      *v579 = v700[0];
                                      v581 = GetProcessHeap();
                                      v582 = HeapAlloc(v581, 8u, v692);
                                      if ( !v582 )
                                      {
                                        goto LABEL_750;
                                      }
                                      *((_QWORD *)Src + 1) = v582;
                                      memcpy_0(v582, (const void *)v701, v692);
                                      v579 = Src;
                                    }
                                    else
                                    {
                                      *v579 = 0;
                                      *((_QWORD *)v579 + 1) = 0LL;
                                    }
                                    if ( pcchLength )
                                    {
                                      v579[4] = v697;
                                      v583 = GetProcessHeap();
                                      v584 = HeapAlloc(v583, 8u, Size);
                                      if ( !v584 )
                                      {
                                        goto LABEL_750;
                                      }
                                      *((_QWORD *)Src + 3) = v584;
                                      memcpy_0(v584, (const void *)pcchLength, Size);
                                      v579 = Src;
                                    }
                                    else
                                    {
                                      v579[4] = 0;
                                      *((_QWORD *)v579 + 3) = 0LL;
                                    }
                                    if ( v685 )
                                    {
                                      v585 = v676;
                                      v579[8] = v676;
                                      v692 = v585;
                                      v586 = GetProcessHeap();
                                      v587 = HeapAlloc(v586, 8u, v692);
                                      if ( !v587 )
                                      {
LABEL_750:
                                        v588 = Src;
                                        puResult = -1073741801;
                                        v680 = (ULONGLONG)v419;
                                        dwBytes = *((_QWORD *)Src + 1);
                                        if ( dwBytes )
                                        {
                                          v589 = GetProcessHeap();
                                          HeapFree(v589, 0, (LPVOID)dwBytes);
                                          v588 = Src;
                                          *((_QWORD *)Src + 1) = 0LL;
                                        }
                                        dwBytes = v588[3];
                                        if ( dwBytes )
                                        {
                                          v590 = GetProcessHeap();
                                          HeapFree(v590, 0, (LPVOID)dwBytes);
                                          v588 = Src;
                                          *((_QWORD *)Src + 3) = 0LL;
                                        }
                                        dwBytes = v588[5];
                                        if ( dwBytes )
                                        {
                                          v591 = GetProcessHeap();
                                          HeapFree(v591, 0, (LPVOID)dwBytes);
                                          *((_QWORD *)Src + 5) = 0LL;
                                        }
                                        v592 = GetProcessHeap();
                                        HeapFree(v592, 0, Src);
                                        v561 = puResult;
                                        if ( (puResult & 0x80000000) != 0 )
                                        {
                                          v684 = 0LL;
                                          ullAugend = (size_t)v418;
                                          v693 = v407;
LABEL_764:
                                          v680 = (ULONGLONG)v419;
LABEL_765:
                                          v486 = v561 | 0x10000000;
                                          if ( v486 < 0 )
                                          {
LABEL_838:
                                            v494 = v486;
                                            goto LABEL_645;
                                          }
                                          if ( !v580 || (Size = *((_QWORD *)v580 + 1)) == 0 || !*v580 )
                                          {
                                            v494 = -805306355;
LABEL_798:
                                            v694 = 0LL;
                                            goto LABEL_645;
                                          }
                                          pcchLength = *v580 - 8LL;
                                          v694 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                          v593 = (DirectUI *)v694;
                                          if ( !v694 )
                                          {
LABEL_797:
                                            v494 = -805306367;
                                            goto LABEL_798;
                                          }
                                          v594 = pcchLength;
                                          v595 = 0;
                                          v596 = (unsigned __int8 *)Size;
                                          v681 = 0;
                                          v685 = 0x7F1137FAB69605ELL;
                                          v692 = Size;
                                          v701 = (ULONGLONG)v694;
                                          v597 = pcchLength & 7;
                                          if ( (pcchLength & 7) != 0 )
                                          {
                                            v698 = 0;
                                            puResult = 0;
                                            v675 = 0;
                                            v598 = 0;
                                            v599 = 0;
                                            v600 = 0;
                                            do
                                            {
                                              v601 = *v596;
                                              v602 = 8 * v598;
                                              ++v596;
                                              if ( v598 >= 4 )
                                              {
                                                v600 |= v601 << (56 - v602);
                                              }
                                              else
                                              {
                                                v599 |= v601 << (24 - v602);
                                              }
                                              v598 = v675 + 1;
                                              v675 = v598;
                                            }
                                            while ( (int)v598 < (int)v597 );
                                            v358 = v707;
                                            v603 = v694;
                                            v698 = v600;
                                            v594 = pcchLength;
                                            puResult = v599;
                                            v692 = (ULONGLONG)v596;
                                            v700[0] = 0;
                                            v604 = v599 ^ 0x92F65A5;
                                            v605 = v698 ^ 0x699A899C;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v606 = v700[0];
                                              v607 = v599 ^ 0x92F65A5;
                                              v608 = v698 ^ 0x699A899C;
                                              do
                                              {
                                                dwBytes = (SIZE_T)(v603 + 1);
                                                if ( (unsigned int)v606 >= 4 )
                                                {
                                                  v608 = __ROR4__(v608, 24);
                                                  v609 = v608;
                                                }
                                                else
                                                {
                                                  v607 = __ROR4__(v607, 24);
                                                  v609 = v607;
                                                }
                                                *v603 = v609;
                                                ++v606;
                                                v603 = (_BYTE *)dwBytes;
                                              }
                                              while ( v606 < (int)v597 );
                                              v358 = v707;
                                              v580 = (unsigned int *)v684;
                                              v701 = dwBytes;
                                              v595 = v681;
                                            }
                                            if ( (unsigned int)v597 <= 4 )
                                            {
                                              v610 = 0;
                                              if ( (unsigned int)v597 < 4 )
                                              {
                                                v597 = (unsigned int)(8 * v597);
                                                v604 = v604 >> (32 - v597) << (32 - v597);
                                              }
                                            }
                                            else
                                            {
                                              v597 = (unsigned int)(8 * v597);
                                              v610 = v605 >> (64 - v597) << (64 - v597);
                                            }
                                          }
                                          else
                                          {
                                            v610 = 0;
                                            puResult = 0;
                                            v604 = 0;
                                          }
                                          if ( v594 >> 3 )
                                          {
                                            v611 = HIDWORD(v685);
                                            v612 = v594 >> 3;
                                            v613 = WORD1(v685);
                                            v614 = (unsigned __int8 *)v692;
                                            v615 = puResult;
                                            v616 = WORD2(v685);
                                            v675 = 24670;
                                            v617 = (_BYTE *)v701;
                                            v677 = WORD2(v685);
                                            do
                                            {
                                              v618 = *v614;
                                              v619 = v614[1];
                                              v620 = v614[4];
                                              v614 += 8;
                                              v621 = *(v614 - 5) | ((*(v614 - 6) | (((v618 << 8) | v619) << 8)) << 8);
                                              v622 = v604 ^ v621;
                                              v623 = *(v614 - 1) | ((*(v614 - 2) | ((*(v614 - 3) | (v620 << 8)) << 8)) << 8);
                                              v624 = v604 ^ v621 ^ v611 ^ v610 ^ v623 ^ 0xAB69605E;
                                              v625 = v622 ^ (__ROR4__(v624, 22) + v616 * __ROR4__(v624 + 1419157410, 27));
                                              v626 = v624 ^ (v613 * __ROR4__(v625 + v611, 9) - __ROR4__(v625, 30));
                                              v627 = v625 ^ (v675 * (v626 - v616) - (v626 >> 13));
                                              v628 = v626 ^ (HIWORD(v685) * __ROR4__(v613 ^ v627, 26)
                                                           - __ROR4__(v627, 30));
                                              v629 = v627 ^ (v611 - (v628 ^ 0xAB69605E));
                                              v630 = v628 ^ (v613 * (v629 ^ v616)) ^ __ROR4__(v629, 6);
                                              v631 = v629 ^ (__ROR4__(v630, 30) + v675 * __ROR4__(v630 + v611, 15));
                                              v632 = v630 ^ (HIWORD(v685) * __ROR4__(v631 + 1419157410, 14)
                                                           - __ROR4__(v631, 24));
                                              v633 = v631 ^ __ROR4__(v632, 10) ^ (v677 * __ROR4__(v632 ^ 0xAB69605E, 12));
                                              v634 = v633 ^ (HIWORD(v685)
                                                           * (v675
                                                            + __ROR4__(
                                                                ~(v632 ^ (v633 >> 10) ^ (WORD1(v685)
                                                                                       * (HIWORD(v685) ^ v633))),
                                                                5)));
                                              v635 = v632 ^ (v633 >> 10) ^ (WORD1(v685) * (HIWORD(v685) ^ v633)) ^ (v634 - HIWORD(v685)) ^ 0xAB69605E;
                                              v636 = v634 ^ ((v635 >> 2) + v677 * __ROR4__(v635 ^ HIWORD(v685), 30));
                                              v637 = v635 ^ (__ROR4__(v636, 25) + WORD1(v685) * __ROR4__(v636 - v611, 6));
                                              v638 = v636 ^ (v675 * (v677 ^ v637) + __ROR4__(v637, 9));
                                              v639 = v637 ^ (__ROR4__(v638, 25)
                                                           + HIWORD(v685) * __ROR4__(WORD1(v685) ^ v638, 27));
                                              v616 = v677;
                                              v640 = v611 ^ v638 ^ v639 ^ 0xAB69605E;
                                              v641 = v639 ^ (v677 * (__ROR4__(v640, 3) - WORD1(v685)));
                                              v642 = v640 ^ (v675 * __ROR4__(v641 - v611, 1) - __ROR4__(v641, 6));
                                              v643 = v641 ^ (__ROR4__(v642, 18)
                                                           + HIWORD(v685) * __ROR4__(v642 - 1419157410, 29));
                                              v597 = v642 ^ (v677 * __ROR4__(v643 - 1419157410, 17) - __ROR4__(v643, 14));
                                              v613 = WORD1(v685);
                                              v644 = v643 ^ ((unsigned int)v597 >> 3) ^ (WORD1(v685) * (v597 ^ v675));
                                              v610 = v698 ^ v644;
                                              v698 = v623;
                                              v604 = v615 ^ v597 ^ __ROR4__(v644, 30) ^ (v675 * __ROR4__(
                                                                                                  v611 ^ v644,
                                                                                                  28));
                                              v615 = v621;
                                              v617[3] = v604;
                                              v617[7] = v610;
                                              v617[2] = __ROR4__(v604, 8);
                                              v617[6] = __ROR4__(v610, 8);
                                              v617[1] = __ROR4__(v604, 16);
                                              v617[5] = __ROR4__(v610, 16);
                                              *v617 = __ROR4__(v604, 24);
                                              v617[4] = __ROR4__(v610, 24);
                                              v617 += 8;
                                              --v612;
                                            }
                                            while ( v612 );
                                            v595 = v681;
                                            v3 = v672;
                                            v419 = (unsigned int *)v680;
                                            v358 = v707;
                                            v418 = (unsigned int *)ullAugend;
                                            v407 = (unsigned __int8 *)v693;
                                            v580 = (unsigned int *)v684;
                                            v593 = (DirectUI *)v694;
                                          }
                                          v645 = pcchLength;
                                          for ( i3 = 0LL; i3 < pcchLength; ++i3 )
                                          {
                                            v595 ^= *((_BYTE *)v593 + i3);
                                          }
                                          if ( v595 != *(_QWORD *)(pcchLength + Size) )
                                          {
                                            DirectUI::HFree(v593, (void *)v597);
                                            goto LABEL_797;
                                          }
                                          v684 = v580;
                                          v698 = 0;
                                          ullAugend = (size_t)v593;
                                          if ( (unsigned int)pcchLength < 4 )
                                          {
LABEL_800:
                                            v647 = -1073741762;
LABEL_837:
                                            v486 = v647 | 0x10000000;
                                            goto LABEL_838;
                                          }
                                          v647 = RtlULongLongAdd((ULONGLONG)v593, 4uLL, &ullAugend);
                                          if ( v647 >= 0 )
                                          {
                                            v647 = RtlUIntAdd(0, v648, &v698);
                                            if ( v647 >= 0 )
                                            {
                                              if ( v645 - v698 < (unsigned int)v651 )
                                              {
                                                goto LABEL_835;
                                              }
                                              v676 = *(_DWORD *)ullAugend;
                                              v647 = RtlULongLongAdd(ullAugend, v651, &ullAugend);
                                              if ( v647 < 0 )
                                              {
                                                goto LABEL_836;
                                              }
                                              v647 = RtlUIntAdd(v698, v652, &v698);
                                              if ( v647 < 0 )
                                              {
                                                goto LABEL_836;
                                              }
                                              if ( v645 - v698 < v676 )
                                              {
                                                goto LABEL_835;
                                              }
                                              v647 = RtlUIntAdd(v698, v676, &v698);
                                              if ( v647 >= 0 )
                                              {
                                                v654 = v645;
                                                v655 = (UINT *)ullAugend;
                                                pcchLength = v653;
                                                if ( (unsigned __int64)v650 + v654 >= v653 + ullAugend
                                                  && (unsigned __int64)v650 + v654 - ullAugend - v653 < 8 )
                                                {
                                                  v700[0] = *v650;
                                                  v692 = 0LL;
                                                  v701 = 0LL;
                                                  Size = 0LL;
                                                  puResult = 0;
                                                  if ( ullAugend )
                                                  {
                                                    v647 = RtlULongLongAdd(ullAugend, v653, &v692);
                                                    uAugend = v647;
                                                    v694 = v656;
                                                    v684 = v580;
                                                    v696 = v657;
                                                    if ( v647 < 0 )
                                                    {
LABEL_831:
                                                      v665 = ullAddend;
LABEL_832:
                                                      if ( v647 < 0 || v700[0] == v665 )
                                                      {
                                                        goto LABEL_837;
                                                      }
                                                      goto LABEL_800;
                                                    }
                                                    v658 = v692;
                                                    v659 = 4LL;
                                                    while ( (unsigned __int64)v655 < v658 )
                                                    {
                                                      v647 = RtlULongLongAdd((ULONGLONG)v655, v659, &v701);
                                                      if ( v647 < 0 )
                                                      {
                                                        goto LABEL_831;
                                                      }
                                                      if ( v701 > v661 )
                                                      {
                                                        goto LABEL_820;
                                                      }
                                                      v662 = *v655;
                                                      v697 = 0;
                                                      v647 = RtlUIntAdd(v660, v662, &v697);
                                                      if ( v647 < 0 )
                                                      {
                                                        goto LABEL_837;
                                                      }
                                                      v647 = RtlULongLongAdd((ULONGLONG)v655, v697, &Size);
                                                      uAugend = v647;
                                                      if ( v647 < 0 )
                                                      {
                                                        goto LABEL_831;
                                                      }
                                                      v655 = (UINT *)Size;
                                                      if ( Size > v658 )
                                                      {
                                                        goto LABEL_820;
                                                      }
                                                      ++puResult;
                                                    }
                                                    if ( v655 != (UINT *)v658 )
                                                    {
LABEL_820:
                                                      v647 = -1073741811;
                                                      goto LABEL_837;
                                                    }
                                                    v655 = (UINT *)ullAugend;
                                                    v653 = pcchLength;
                                                  }
                                                  else
                                                  {
                                                    v647 = 0;
                                                    v694 = v650;
                                                    uAugend = 0;
                                                    v684 = v580;
                                                    v696 = v649;
                                                  }
                                                  v663 = 0LL;
                                                  if ( v676 )
                                                  {
                                                    v664 = GetProcessHeap();
                                                    v663 = HeapAlloc(v664, 8u, pcchLength);
                                                    if ( !v663 )
                                                    {
                                                      v647 = -1073741801;
                                                      goto LABEL_837;
                                                    }
                                                    v653 = pcchLength;
                                                    v647 = 0;
                                                    uAugend = 0;
                                                  }
                                                  if ( v655 )
                                                  {
                                                    memcpy_0(v663, v655, v653);
                                                    v647 = uAugend;
                                                  }
                                                  v665 = puResult;
                                                  LODWORD(ullAddend) = puResult;
                                                  v679 = (ULONGLONG)v663;
                                                  goto LABEL_832;
                                                }
LABEL_835:
                                                v647 = -1073741762;
                                              }
                                            }
                                          }
LABEL_836:
                                          v694 = v650;
                                          v696 = v649;
                                          v684 = v580;
                                          goto LABEL_837;
                                        }
LABEL_761:
                                        v580 = (unsigned int *)v684;
                                        goto LABEL_765;
                                      }
                                      *((_QWORD *)Src + 5) = v587;
                                      memcpy_0(v587, (const void *)v685, v692);
                                      v579 = Src;
                                    }
                                    else
                                    {
                                      v579[8] = 0;
                                      *((_QWORD *)v579 + 5) = 0LL;
                                    }
                                    v684 = v579;
                                    v561 = 0;
                                    v680 = (ULONGLONG)v419;
                                    goto LABEL_761;
                                  }
                                }
                                else
                                {
                                  v557 = GetLastError();
                                  v558 = v557 < 0;
                                  if ( v557 > 0 )
                                  {
                                    v557 = (unsigned __int16)v557 | 0x80070000;
                                    v558 = v557 < 0;
                                  }
                                  if ( !v558 )
                                  {
                                    uAugend = -2147467259;
                                    goto LABEL_840;
                                  }
                                }
                                if ( v557 == -805306333 )
                                {
                                  v494 = -2147024774;
                                  goto LABEL_645;
                                }
                                if ( v557 < 0 )
                                {
                                  uAugend = v557;
                                  goto LABEL_840;
                                }
                                v560 = v675;
                                goto LABEL_719;
                              }
                              v494 = -805306345;
                              v419 = 0LL;
LABEL_645:
                              if ( !v407 )
                              {
LABEL_647:
                                if ( v418 )
                                {
                                  v515 = (void *)*((_QWORD *)v418 + 1);
                                  if ( v515 )
                                  {
                                    v516 = GetProcessHeap();
                                    HeapFree(v516, 0, v515);
                                    *((_QWORD *)v418 + 1) = 0LL;
                                  }
                                  v517 = (void *)*((_QWORD *)v418 + 3);
                                  if ( v517 )
                                  {
                                    v518 = GetProcessHeap();
                                    HeapFree(v518, 0, v517);
                                    *((_QWORD *)v418 + 3) = 0LL;
                                  }
                                  v519 = (void *)*((_QWORD *)v418 + 5);
                                  if ( v519 )
                                  {
                                    v520 = GetProcessHeap();
                                    HeapFree(v520, 0, v519);
                                    *((_QWORD *)v418 + 5) = 0LL;
                                  }
                                  v521 = GetProcessHeap();
                                  HeapFree(v521, 0, v418);
                                }
                                v522 = v696;
                                if ( v696 )
                                {
                                  v523 = GetProcessHeap();
                                  HeapFree(v523, 0, v522);
                                }
                                if ( v419 )
                                {
                                  v524 = GetProcessHeap();
                                  HeapFree(v524, 0, v419);
                                }
                                v525 = v684;
                                if ( v684 )
                                {
                                  v526 = (void *)*((_QWORD *)v684 + 1);
                                  if ( v526 )
                                  {
                                    v527 = GetProcessHeap();
                                    HeapFree(v527, 0, v526);
                                    v525[1] = 0LL;
                                  }
                                  v528 = (void *)v525[3];
                                  if ( v528 )
                                  {
                                    v529 = GetProcessHeap();
                                    HeapFree(v529, 0, v528);
                                    v525[3] = 0LL;
                                  }
                                  v530 = (void *)v525[5];
                                  if ( v530 )
                                  {
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, v530);
                                    v525[5] = 0LL;
                                  }
                                  v532 = GetProcessHeap();
                                  HeapFree(v532, 0, v525);
                                }
                                v533 = v694;
                                if ( v694 )
                                {
                                  v534 = GetProcessHeap();
                                  HeapFree(v534, 0, v533);
                                }
                                v355 = (_DWORD *)v679;
                                if ( v494 >= 0 )
                                {
                                  if ( (_DWORD)ullAddend )
                                  {
                                    if ( v679 )
                                    {
                                      v692 = v679;
                                      if ( RtlULongLongAdd(v679, 4uLL, &v692) >= 0 )
                                      {
                                        v538 = (int *)v692;
                                        if ( !*v355 )
                                        {
                                          v538 = 0LL;
                                        }
                                        if ( *v355 == v537 && *v538 >= 0 && v536 > 1 )
                                        {
                                          v666 = (size_t)v355;
                                          v667 = 0;
                                          ullAugend = (size_t)v355;
                                          v668 = v535;
                                          while ( !v667 )
                                          {
                                            if ( RtlULongLongAdd(v666, v668, &ullAugend) < 0
                                              || RtlULongLongAdd(ullAugend, v669, &ullAugend) < 0 )
                                            {
                                              goto LABEL_676;
                                            }
                                            v666 = ullAugend;
                                            v667 = v670 + 1;
                                          }
                                          RtlULongLongAdd(v666, v668, &ullAugend);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_676:
                                v354 = (void *)v689;
                                v359 = v358;
                                goto LABEL_509;
                              }
LABEL_646:
                              v514 = GetProcessHeap();
                              HeapFree(v514, 0, v407);
                              goto LABEL_647;
                            }
                          }
                          else
                          {
LABEL_679:
                            v542 = STATUS_INVALID_PARAMETER;
                          }
LABEL_680:
                          v420 = v542;
                          v675 = 0;
                          goto LABEL_644;
                        }
                      }
                      uAugend = v509;
                      v510 = GetProcessHeap();
                      HeapFree(v510, 0, (LPVOID)v692);
                    }
                  }
                }
              }
            }
            v509 = uAugend;
            goto LABEL_639;
          }
        }
      }
    }
LABEL_506:
    v354 = v362;
    goto LABEL_507;
  }
LABEL_517:
  v6 = v705;
  LODWORD(v5) = v712;
  v715 = v718;
  v707 = 0LL;
LABEL_854:
  v2 = v719;
  v4 = v713;
LABEL_855:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v707);
  if ( v3 >= 0 )
  {
    if ( v6 == 4 )
    {
      v3 = 0;
      LODWORD(v5) = *v715;
      goto LABEL_867;
    }
    goto LABEL_863;
  }
  if ( v3 != -805306316 )
  {
    if ( v3 == -805306139 || v3 == -1073425151 )
    {
      v3 = -1073418201;
      goto LABEL_867;
    }
    if ( v3 == -805306306 )
    {
      v3 = -1073418200;
      goto LABEL_867;
    }
    if ( v3 != -2147024774 )
    {
      goto LABEL_867;
    }
LABEL_863:
    v3 = -1073418210;
    goto LABEL_867;
  }
  v3 = -1073418222;
LABEL_867:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v715);
  if ( v3 >= 0 && (_DWORD)v5 )
  {
    v4 = SHWindowsPolicy((__int64)&POLID_NoPresentationSettings) == 0;
  }
LABEL_870:
  *v2 = v4;
  return (unsigned int)v3;
}
