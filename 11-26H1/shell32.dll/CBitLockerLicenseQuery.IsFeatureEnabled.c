/*
 * XREFs of ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 * Callers:
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?Evaluate@CPremiumBitLockerVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     WPP_SF_d
 *     WPP_SF_Sl
 */

__int64 __fastcall CBitLockerLicenseQuery::IsFeatureEnabled(const unsigned __int16 *a1, bool *a2)
{
  int v2; // r14d
  bool *v3; // rsi
  const wchar_t *v4; // rdi
  int v5; // r15d
  int v6; // ebx
  int v7; // ebx
  HLOCAL v8; // rax
  _QWORD *v9; // r12
  _DWORD *v10; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v12; // rax
  _OWORD *v13; // r13
  signed int v14; // r14d
  HANDLE v15; // rax
  _QWORD *v16; // rax
  NTSTATUS v17; // eax
  UINT v18; // r10d
  NTSTATUS v19; // eax
  UINT v20; // r10d
  NTSTATUS v21; // eax
  UINT v22; // r10d
  NTSTATUS v23; // eax
  size_t v24; // rdx
  size_t v25; // r10
  NTSTATUS v26; // eax
  UINT v27; // r10d
  NTSTATUS v28; // eax
  UINT v29; // r10d
  NTSTATUS v30; // eax
  UINT v31; // esi
  HANDLE v32; // rax
  LPVOID v33; // r10
  _DWORD *v34; // r10
  _DWORD *v35; // rax
  UINT *v36; // r11
  UINT v37; // r10d
  UINT m; // esi
  UINT v39; // edx
  ULONGLONG v40; // r11
  _DWORD *v41; // r11
  _OWORD *v42; // rax
  UINT *v43; // r10
  UINT v44; // r11d
  UINT n; // esi
  UINT v46; // edx
  ULONGLONG v47; // r10
  _DWORD *v48; // r10
  _QWORD *v49; // rax
  UINT *v50; // r10
  UINT v51; // r11d
  size_t v52; // rdx
  UINT ii; // esi
  UINT v54; // edx
  ULONGLONG v55; // r10
  _DWORD *v56; // r10
  ULONGLONG *v57; // rax
  ULONGLONG v58; // rcx
  UINT v59; // r11d
  __int64 v60; // rsi
  UINT *v61; // r10
  NTSTATUS v62; // eax
  UINT jj; // eax
  UINT v64; // edx
  ULONGLONG v65; // r10
  _DWORD *v66; // r10
  STRSAFE_PCNZWCH v67; // rdx
  void *v68; // rcx
  UINT *v69; // r10
  UINT kk; // esi
  UINT v71; // edx
  ULONGLONG v72; // r10
  _DWORD *v73; // r10
  _DWORD *v74; // rax
  UINT *v75; // r10
  UINT v76; // r11d
  UINT i2; // esi
  UINT v78; // edx
  ULONGLONG v79; // r10
  _DWORD *v80; // r10
  _DWORD *v81; // rax
  UINT v82; // ecx
  UINT v83; // r10d
  UINT v84; // esi
  unsigned __int8 *v85; // r12
  UINT v86; // r10d
  NTSTATUS v87; // r14d
  UINT v88; // eax
  UINT v89; // esi
  HANDLE v90; // rax
  char *v91; // rsi
  ULONGLONG v92; // rdx
  size_t v93; // rcx
  HANDLE v94; // rax
  unsigned int *v95; // r15
  unsigned __int64 v96; // r14
  size_t v97; // r11
  unsigned __int64 v98; // rcx
  unsigned __int8 v99; // al
  unsigned __int8 *v100; // r10
  signed int v101; // edx
  UINT v102; // r14d
  UINT v103; // ecx
  unsigned int v104; // r9d
  int v105; // r8d
  unsigned int v106; // r14d
  UINT v107; // r9d
  unsigned int v108; // ecx
  UINT v109; // r8d
  _BYTE *v110; // rdi
  char v111; // bl
  int v112; // r9d
  _BYTE *v113; // rdi
  char *v114; // r13
  UINT v115; // r15d
  UINT v116; // r12d
  UINT v117; // r8d
  unsigned int v118; // eax
  int v119; // esi
  int v120; // r11d
  int v121; // edx
  UINT v122; // r9d
  int v123; // r10d
  int v124; // r9d
  int v125; // r10d
  int v126; // r8d
  int v127; // r9d
  unsigned int v128; // edx
  UINT v129; // r8d
  UINT v130; // ecx
  UINT v131; // edx
  UINT v132; // r8d
  UINT v133; // r9d
  int v134; // edx
  UINT v135; // r8d
  unsigned int v136; // r9d
  int v137; // edx
  int v138; // r8d
  int v139; // r9d
  UINT v140; // edx
  int v141; // r8d
  int v142; // r10d
  int v143; // edx
  UINT v144; // r9d
  unsigned int v145; // r8d
  UINT v146; // r14d
  int v147; // edx
  int v148; // r9d
  HANDLE v149; // rax
  size_t v150; // r14
  int v151; // r14d
  HANDLE v152; // rax
  void *v153; // rax
  HANDLE v154; // rax
  _OWORD *v155; // rax
  HANDLE v156; // rax
  _QWORD *v157; // rax
  ULONGLONG v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  HANDLE v163; // rax
  size_t v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  UINT v169; // edx
  UINT v170; // r10d
  NTSTATUS v171; // r14d
  UINT v172; // r10d
  UINT v173; // esi
  HANDLE v174; // rax
  SIZE_T v175; // rcx
  UINT v176; // eax
  ULONGLONG v177; // rcx
  ULONGLONG v178; // rcx
  HANDLE v179; // rax
  NTSTATUS v180; // eax
  unsigned __int64 v181; // rax
  ULONGLONG v182; // r10
  UINT *v183; // rcx
  UINT v184; // eax
  unsigned int *v185; // rcx
  size_t v186; // r11
  UINT v187; // eax
  UINT v188; // esi
  HANDLE v189; // rax
  ULONGLONG v190; // rsi
  UINT mm; // eax
  unsigned int *v192; // r11
  UINT *v193; // r11
  signed int v194; // eax
  FARPROC v195; // rax
  int v196; // eax
  UINT v197; // r11d
  unsigned int *v198; // r10
  UINT v199; // edx
  NTSTATUS v200; // r14d
  LPVOID *v201; // rcx
  int v202; // r11d
  SIZE_T v203; // rcx
  UINT v204; // edx
  int v205; // r11d
  UINT v206; // edx
  int v207; // r11d
  int v208; // r11d
  UINT v209; // edx
  int v210; // r11d
  int v211; // edx
  int v212; // r11d
  HANDLE v213; // rax
  _QWORD *v214; // r14
  HANDLE v215; // rax
  void *v216; // rax
  HANDLE v217; // rax
  void *v218; // rax
  SIZE_T v219; // rax
  HANDLE v220; // rax
  void *v221; // rax
  size_t v222; // rax
  HANDLE v223; // rax
  HANDLE v224; // rax
  HANDLE v225; // rax
  HANDLE v226; // rax
  unsigned __int64 v227; // r14
  DirectUI *v228; // r9
  unsigned __int8 *v229; // r11
  unsigned __int8 v230; // al
  unsigned __int64 v231; // rdx
  int v232; // r10d
  UINT v233; // ebx
  int v234; // r8d
  UINT v235; // ecx
  unsigned int v236; // r10d
  unsigned int v237; // r8d
  int v238; // ecx
  unsigned int v239; // r11d
  _BYTE *v240; // rbx
  char v241; // di
  int v242; // r10d
  int v243; // r12d
  unsigned __int64 v244; // rbx
  _BYTE *v245; // r13
  UINT v246; // r15d
  UINT v247; // eax
  int v248; // r14d
  int v249; // edx
  int v250; // esi
  unsigned int v251; // r8d
  UINT v252; // r9d
  unsigned int v253; // edx
  UINT v254; // r8d
  int v255; // r9d
  unsigned int v256; // edx
  UINT v257; // r8d
  UINT v258; // r10d
  int v259; // r11d
  UINT v260; // r9d
  UINT v261; // r8d
  unsigned int v262; // r9d
  UINT v263; // r10d
  int v264; // r11d
  UINT v265; // edx
  int v266; // r8d
  unsigned int v267; // r9d
  UINT v268; // edx
  UINT v269; // r10d
  int v270; // r8d
  unsigned int v271; // r10d
  int v272; // ecx
  int v273; // r8d
  unsigned __int64 nn; // rcx
  HANDLE v275; // rax
  void *v276; // rsi
  HANDLE v277; // rax
  void *v278; // rsi
  HANDLE v279; // rax
  void *v280; // rsi
  HANDLE v281; // rax
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  void *v285; // rsi
  HANDLE v286; // rax
  _QWORD *v287; // rsi
  void *v288; // r15
  HANDLE v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  void *v292; // r15
  HANDLE v293; // rax
  HANDLE v294; // rax
  void *v295; // rsi
  HANDLE v296; // rax
  NTSTATUS v297; // r14d
  UINT v298; // edx
  ULONGLONG v299; // r10
  void *v300; // r11
  ULONGLONG v301; // rdx
  UINT v302; // edx
  size_t v303; // rdx
  const void *v304; // rcx
  void *v305; // rcx
  void *v306; // r11
  ULONGLONG v307; // r10
  ULONGLONG v308; // r11
  LPVOID v309; // r10
  UINT *v310; // r10
  SIZE_T v311; // r11
  UINT v312; // edx
  ULONGLONG v313; // r10
  void *v314; // rsi
  HANDLE v315; // rax
  UINT v316; // eax
  int v317; // edx
  size_t v318; // rcx
  int v319; // r10d
  signed int *v320; // r14
  UINT v321; // r12d
  int i1; // r10d
  unsigned int v323; // r11d
  int v324; // r10d
  int v325; // r10d
  void **v326; // rdx
  char *v327; // rax
  size_t v328; // rcx
  unsigned int v329; // r10d
  unsigned int v330; // r11d
  int v331; // r10d
  int v332; // r10d
  int *v333; // rdx
  size_t v334; // rcx
  int v335; // r12d
  NTSTATUS v336; // eax
  ULONGLONG v337; // rdx
  unsigned int v338; // r11d
  unsigned int v339; // r10d
  size_t v340; // rcx
  unsigned int v341; // r10d
  unsigned int *v342; // rcx
  int v343; // r10d
  int v344; // r10d
  _DWORD *v345; // rdx
  size_t v346; // rcx
  unsigned int v347; // r10d
  unsigned int *v348; // rcx
  size_t v349; // r11
  int v350; // r10d
  int v351; // r10d
  int *v352; // rcx
  HANDLE v353; // rax
  HANDLE v354; // rax
  HANDLE v355; // rax
  HANDLE v356; // rax
  void *v357; // r15
  _DWORD *v358; // r13
  HANDLE v359; // rax
  _OWORD *v360; // rax
  _OWORD *v361; // r12
  void *v362; // rsi
  HANDLE v363; // rax
  _QWORD *v364; // rax
  _QWORD *v365; // r13
  UINT v366; // ecx
  NTSTATUS v367; // eax
  int v368; // r10d
  NTSTATUS v369; // eax
  int v370; // r10d
  NTSTATUS v371; // eax
  int v372; // r10d
  UINT v373; // esi
  HANDLE v374; // rax
  LPVOID v375; // rax
  int v376; // r10d
  _DWORD *v377; // r11
  _DWORD *v378; // rax
  UINT v379; // eax
  UINT *v380; // rsi
  UINT v381; // r11d
  int v382; // r10d
  void *v383; // rbx
  HANDLE v384; // rax
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  UINT v388; // edx
  int v389; // r10d
  _OWORD *v390; // rax
  UINT v391; // ecx
  UINT *v392; // r11
  UINT v393; // eax
  int v394; // r10d
  UINT v395; // edx
  ULONGLONG v396; // r11
  int v397; // r10d
  _DWORD *v398; // r11
  _QWORD *v399; // rax
  UINT v400; // ecx
  UINT *v401; // r11
  UINT v402; // eax
  int v403; // r10d
  UINT v404; // edx
  ULONGLONG v405; // r11
  int v406; // r10d
  _DWORD *v407; // r11
  _QWORD *v408; // rax
  char *v409; // rcx
  UINT v410; // ecx
  UINT v411; // r10d
  UINT v412; // r15d
  unsigned __int8 *v413; // rsi
  int v414; // ecx
  unsigned int v415; // r10d
  UINT v416; // eax
  UINT v417; // esi
  HANDLE v418; // rax
  _DWORD *v419; // rax
  ULONGLONG v420; // rdx
  ULONGLONG v421; // rcx
  __int64 v422; // r10
  HANDLE v423; // rax
  unsigned int *v424; // r13
  unsigned int *v425; // r15
  int v426; // ecx
  unsigned __int64 v427; // r8
  unsigned __int8 v428; // al
  unsigned __int8 *v429; // r11
  signed int v430; // r10d
  unsigned int v431; // r9d
  UINT v432; // edi
  int v433; // r8d
  UINT v434; // ecx
  unsigned int v435; // r8d
  unsigned int v436; // r9d
  unsigned int v437; // ecx
  _BYTE *v438; // rdi
  unsigned int v439; // ebx
  char v440; // r12
  unsigned int v441; // r9d
  unsigned __int64 v442; // rdx
  _BYTE *v443; // r12
  char *v444; // rdi
  UINT v445; // r15d
  UINT v446; // r13d
  int v447; // r14d
  int v448; // esi
  int v449; // r11d
  int v450; // r8d
  int v451; // r10d
  int v452; // r8d
  int v453; // r10d
  int v454; // r9d
  int v455; // r8d
  int v456; // r10d
  unsigned int v457; // edx
  int v458; // r9d
  int v459; // ecx
  int v460; // edx
  int v461; // r8d
  UINT v462; // r9d
  int v463; // edx
  unsigned int v464; // r8d
  unsigned int v465; // r9d
  int v466; // edx
  int v467; // r8d
  int v468; // r9d
  UINT v469; // edx
  int v470; // r8d
  int v471; // r9d
  int v472; // edx
  int v473; // r8d
  unsigned int v474; // r9d
  int v475; // edx
  HANDLE v476; // rax
  _QWORD *v477; // rbx
  _QWORD *v478; // rbx
  HANDLE v479; // rax
  HANDLE v480; // rax
  HANDLE v481; // rax
  HANDLE v482; // rax
  HANDLE v483; // rax
  int v484; // eax
  UINT v485; // edx
  NTSTATUS v486; // ebx
  UINT v487; // r10d
  UINT v488; // r10d
  UINT v489; // ebx
  HANDLE v490; // rax
  ULONGLONG v491; // rcx
  signed int v492; // edi
  HANDLE v493; // rax
  void *v494; // rax
  HANDLE v495; // rax
  _OWORD *v496; // rax
  HANDLE v497; // rax
  _QWORD *v498; // rax
  char *v499; // rax
  HANDLE v500; // rax
  HANDLE v501; // rax
  HANDLE v502; // rax
  HANDLE v503; // rax
  ULONGLONG v504; // rax
  ULONGLONG v505; // rcx
  ULONGLONG v506; // rcx
  HANDLE v507; // rax
  int v508; // ebx
  NTSTATUS v509; // eax
  int v510; // r10d
  int v511; // eax
  unsigned __int64 v512; // rax
  HANDLE v513; // rax
  void *v514; // rbx
  HANDLE v515; // rax
  void *v516; // rbx
  HANDLE v517; // rax
  void *v518; // rbx
  HANDLE v519; // rax
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  HANDLE v523; // rax
  _QWORD *v524; // rbx
  void *v525; // rsi
  HANDLE v526; // rax
  void *v527; // rsi
  HANDLE v528; // rax
  void *v529; // rsi
  HANDLE v530; // rax
  HANDLE v531; // rax
  void *v532; // rbx
  HANDLE v533; // rax
  ULONGLONG v534; // rdx
  unsigned int v535; // r10d
  unsigned int v536; // r11d
  int *v537; // rcx
  ULONGLONG v538; // r11
  UINT *v539; // rcx
  NTSTATUS v540; // eax
  UINT v541; // ebx
  HANDLE v542; // rax
  unsigned int v543; // r10d
  unsigned int v544; // ebx
  unsigned int v545; // r11d
  unsigned int *v546; // rcx
  unsigned int j; // r11d
  unsigned int v548; // ebx
  int v549; // r10d
  int v550; // r11d
  UINT v551; // r10d
  signed int LastError; // eax
  bool v553; // sf
  FARPROC ProcAddress; // rax
  UINT v555; // r10d
  int v556; // eax
  UINT v557; // edx
  unsigned int *v558; // rcx
  int v559; // r10d
  ULONGLONG v560; // rbx
  UINT v561; // edx
  int v562; // r10d
  UINT v563; // edx
  int v564; // r10d
  SIZE_T v565; // r11
  UINT v566; // edx
  int v567; // r10d
  UINT v568; // edx
  int v569; // r10d
  UINT v570; // r11d
  int v571; // r10d
  int v572; // r11d
  HANDLE v573; // rax
  _DWORD *v574; // rax
  unsigned int *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rcx
  HANDLE v578; // rax
  void *v579; // rcx
  ULONGLONG v580; // rcx
  HANDLE v581; // rax
  void *v582; // rcx
  _QWORD *v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  HANDLE v586; // rax
  HANDLE v587; // rax
  DirectUI *v588; // r11
  size_t v589; // r10
  unsigned __int8 v590; // al
  unsigned __int8 *v591; // r8
  size_t v592; // rdx
  UINT v593; // ecx
  UINT v594; // edi
  UINT v595; // r10d
  int v596; // r9d
  char v597; // r12
  _BYTE *v598; // rcx
  unsigned int v599; // r8d
  UINT v600; // r9d
  int v601; // ebx
  int v602; // edi
  UINT v603; // r12d
  char v604; // al
  UINT v605; // r9d
  int v606; // r14d
  size_t v607; // r12
  int v608; // r10d
  _BYTE *v609; // r13
  UINT v610; // r15d
  UINT v611; // r11d
  unsigned __int8 *v612; // rax
  int v613; // ecx
  int v614; // esi
  int v615; // ebx
  int v616; // esi
  int v617; // edx
  UINT v618; // ebx
  unsigned int v619; // r8d
  int v620; // r9d
  unsigned int v621; // edx
  UINT v622; // r8d
  int v623; // r9d
  unsigned int v624; // edx
  int v625; // r8d
  UINT v626; // r10d
  int v627; // r11d
  UINT v628; // r9d
  UINT v629; // r8d
  unsigned int v630; // r9d
  UINT v631; // r10d
  int v632; // r11d
  UINT v633; // edx
  int v634; // r8d
  unsigned int v635; // r9d
  UINT v636; // edx
  UINT v637; // r10d
  int v638; // r8d
  int v639; // ecx
  unsigned int v640; // edi
  size_t k; // rcx
  signed int v642; // eax
  UINT v643; // edx
  ULONGLONG v644; // r10
  UINT *v645; // r11
  ULONGLONG v646; // rdx
  UINT v647; // edx
  size_t v648; // rdx
  __int64 v649; // r8
  UINT *v650; // rdi
  void *v651; // r11
  ULONGLONG v652; // r10
  SIZE_T v653; // r11
  ULONGLONG v654; // r10
  UINT v655; // r10d
  ULONGLONG v656; // r11
  UINT v657; // edx
  void *v658; // rbx
  HANDLE v659; // rax
  UINT v660; // ecx
  unsigned int *v661; // rcx
  unsigned int v662; // r11d
  unsigned int v663; // ebx
  int v664; // r11d
  __int64 v665; // rdx
  __int64 v666; // r8
  UINT v668; // [rsp+30h] [rbp-D0h] BYREF
  UINT puResult; // [rsp+34h] [rbp-CCh] BYREF
  UINT uAugend; // [rsp+38h] [rbp-C8h] BYREF
  UINT v671; // [rsp+3Ch] [rbp-C4h] BYREF
  UINT v672; // [rsp+40h] [rbp-C0h] BYREF
  size_t ullAugend; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v674; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v675; // [rsp+58h] [rbp-A8h]
  ULONGLONG v676; // [rsp+60h] [rbp-A0h] BYREF
  UINT v677; // [rsp+68h] [rbp-98h] BYREF
  ULONGLONG v678; // [rsp+70h] [rbp-90h]
  UINT v679; // [rsp+78h] [rbp-88h]
  LPVOID v680; // [rsp+80h] [rbp-80h]
  ULONGLONG v681; // [rsp+88h] [rbp-78h] BYREF
  char *v682; // [rsp+90h] [rbp-70h]
  _DWORD *pullResult_4; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v684; // [rsp+A0h] [rbp-60h]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v686; // [rsp+B0h] [rbp-50h]
  UINT uAddend[4]; // [rsp+B8h] [rbp-48h] BYREF
  ULONGLONG i; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v689; // [rsp+D0h] [rbp-30h]
  LPVOID v690; // [rsp+D8h] [rbp-28h]
  UINT v691[2]; // [rsp+E0h] [rbp-20h]
  UINT v692; // [rsp+E8h] [rbp-18h] BYREF
  UINT v693[4]; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG v694; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v695; // [rsp+108h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T Size; // [rsp+118h] [rbp+18h] BYREF
  ULONGLONG v698; // [rsp+120h] [rbp+20h] BYREF
  int v699; // [rsp+128h] [rbp+28h]
  UINT v700; // [rsp+12Ch] [rbp+2Ch] BYREF
  UINT v701; // [rsp+130h] [rbp+30h] BYREF
  SIZE_T dwBytes; // [rsp+138h] [rbp+38h]
  unsigned __int64 v703; // [rsp+140h] [rbp+40h]
  int v704; // [rsp+148h] [rbp+48h]
  LPVOID Src; // [rsp+150h] [rbp+50h] BYREF
  _OWORD *v706; // [rsp+158h] [rbp+58h]
  UINT v707; // [rsp+160h] [rbp+60h] BYREF
  UINT v708; // [rsp+164h] [rbp+64h] BYREF
  int v709; // [rsp+168h] [rbp+68h]
  STRSAFE_PCNZWCH psz; // [rsp+170h] [rbp+70h]
  UINT v711; // [rsp+178h] [rbp+78h] BYREF
  UINT v712; // [rsp+17Ch] [rbp+7Ch] BYREF
  int *v713; // [rsp+180h] [rbp+80h] BYREF
  HMODULE hModule; // [rsp+188h] [rbp+88h] BYREF
  void *v715; // [rsp+190h] [rbp+90h]
  bool *v716; // [rsp+198h] [rbp+98h]
  HMODULE phModule; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v718; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v719; // [rsp+1B8h] [rbp+B8h]
  __int128 v720; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v721; // [rsp+1D8h] [rbp+D8h]

  v2 = 0;
  v716 = a2;
  psz = a1;
  v3 = a2;
  v709 = 0;
  v4 = a1;
  v713 = 0LL;
  v5 = 1;
  if ( a1 )
  {
    v7 = 0;
    LODWORD(v706) = 0;
    Src = 0LL;
    v8 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&Src, v8);
    v715 = Src;
    if ( !Src )
    {
      v14 = -2147024882;
      goto LABEL_857;
    }
    v9 = 0LL;
    v699 = 0;
    v10 = 0LL;
    v704 = 0;
    v681 = 0LL;
    *(_OWORD *)uAddend = 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v692 = -1;
    v694 = (ULONGLONG)v12;
    v13 = v12;
    if ( !v12 )
    {
      goto LABEL_5;
    }
    *v12 = xmmword_180724110;
    v12[1] = xmmword_180724120;
    v12[2] = xmmword_180724130;
    v12[3] = xmmword_180724140;
    v12[4] = xmmword_180724150;
    v12[5] = xmmword_180724160;
    v12[6] = xmmword_180724170;
    v12[7] = xmmword_180724180;
    v12[8] = xmmword_180724190;
    v12[9] = xmmword_1807241A0;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 8uLL);
    if ( !v16 )
    {
LABEL_5:
      v14 = -1073741801;
LABEL_6:
      v668 = v14;
      goto LABEL_487;
    }
    v9 = v16;
    *v16 = qword_180724108;
    v690 = v16;
    i = __rdtsc();
    uAugend = 0;
    puResult = 0;
    v668 = RtlUIntAdd(4u, 4u, &puResult);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_487;
    }
    v17 = RtlUIntAdd(0, puResult, &uAugend);
    v14 = v17 | 0x10000000;
    v668 = v17 | 0x10000000;
    if ( v17 < 0 )
    {
      goto LABEL_487;
    }
    puResult = v18;
    v668 = RtlUIntAdd(v18 + 4, 0xA0u, &puResult);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_487;
    }
    v19 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v19 | 0x10000000;
    v668 = v19 | 0x10000000;
    if ( v19 < 0 )
    {
      goto LABEL_487;
    }
    puResult = v20;
    v668 = RtlUIntAdd(v20 + 4, v20 + 8, &puResult);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_487;
    }
    v21 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v21 | 0x10000000;
    v668 = v21 | 0x10000000;
    if ( v21 < 0 )
    {
      goto LABEL_487;
    }
    puResult = v22;
    v668 = RtlUIntAdd(v22 + 4, v22 + 8, &puResult);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_487;
    }
    v23 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v23 | 0x10000000;
    v668 = v23 | 0x10000000;
    if ( v23 < 0 )
    {
      goto LABEL_487;
    }
    pcchLength = v25;
    if ( StringCchLengthW(psz, v24, &pcchLength) < 0 )
    {
      v14 = -1073741762;
      goto LABEL_6;
    }
    puResult = 0;
    v668 = RtlUIntAdd(4u, 2 * (pcchLength + 1), &puResult);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_487;
    }
    v26 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v26 | 0x10000000;
    v668 = v26 | 0x10000000;
    if ( v26 < 0 )
    {
      goto LABEL_487;
    }
    puResult = v27;
    v668 = RtlUIntAdd(4u, 4u, &puResult);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_487;
    }
    v28 = RtlUIntAdd(uAugend, puResult, &uAugend);
    v14 = v28 | 0x10000000;
    v668 = v28 | 0x10000000;
    if ( v28 < 0
      || (puResult = v29, v668 = RtlUIntAdd(4u, 4u, &puResult), v14 = v668, (v668 & 0x80000000) != 0)
      || (v30 = RtlUIntAdd(uAugend, puResult, &uAugend), v14 = v30 | 0x10000000, v668 = v30 | 0x10000000, v30 < 0) )
    {
LABEL_487:
      *(_QWORD *)uAddend = 0LL;
      v682 = *(char **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        v353 = GetProcessHeap();
        HeapFree(v353, 0, v682);
        *(_QWORD *)&uAddend[2] = 0LL;
      }
      if ( v10 )
      {
        v354 = GetProcessHeap();
        HeapFree(v354, 0, v10);
      }
      if ( v13 )
      {
        v355 = GetProcessHeap();
        HeapFree(v355, 0, v13);
      }
      if ( v9 )
      {
        v356 = GetProcessHeap();
        HeapFree(v356, 0, v9);
      }
      if ( v14 < 0 )
      {
        v7 = (int)v706;
        goto LABEL_856;
      }
      if ( !v704 )
      {
LABEL_525:
        v5 = 1;
        v7 = v699;
        v713 = (int *)v715;
        Src = 0LL;
LABEL_856:
        v3 = v716;
        v4 = psz;
LABEL_857:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&Src);
        if ( v14 >= 0 )
        {
          if ( v7 == 4 )
          {
            v6 = 0;
            v2 = *v713;
            goto LABEL_871;
          }
        }
        else
        {
          switch ( v14 )
          {
            case -805306316:
              v6 = -1073418222;
LABEL_866:
              v2 = v709;
              goto LABEL_871;
            case -805306139:
            case -1073425151:
              v6 = -1073418201;
              goto LABEL_866;
            case -805306306:
              v6 = -1073418200;
              goto LABEL_866;
          }
          if ( v14 != -2147024774 )
          {
            v6 = v14;
            goto LABEL_866;
          }
        }
        v6 = -1073418210;
        goto LABEL_866;
      }
      v357 = 0LL;
      v358 = 0LL;
      v674 = 0LL;
      *(_OWORD *)v693 = 0LL;
      v359 = GetProcessHeap();
      v360 = HeapAlloc(v359, 8u, 0xA0uLL);
      v706 = v360;
      v361 = v360;
      if ( !v360 )
      {
        v362 = 0LL;
LABEL_517:
        v383 = *(void **)&v693[2];
        *(_QWORD *)v693 = 0LL;
        if ( *(_QWORD *)&v693[2] )
        {
          v384 = GetProcessHeap();
          HeapFree(v384, 0, v383);
          *(_QWORD *)&v693[2] = 0LL;
        }
        if ( v358 )
        {
          v385 = GetProcessHeap();
          HeapFree(v385, 0, v358);
        }
        if ( v362 )
        {
          v386 = GetProcessHeap();
          HeapFree(v386, 0, v362);
        }
        if ( v357 )
        {
          v387 = GetProcessHeap();
          HeapFree(v387, 0, v357);
        }
        goto LABEL_525;
      }
      *v360 = xmmword_180724110;
      v360[1] = xmmword_180724120;
      v360[2] = xmmword_180724130;
      v360[3] = xmmword_180724140;
      v360[4] = xmmword_180724150;
      v360[5] = xmmword_180724160;
      v360[6] = xmmword_180724170;
      v360[7] = xmmword_180724180;
      v360[8] = xmmword_180724190;
      v360[9] = xmmword_1807241A0;
      v363 = GetProcessHeap();
      v364 = HeapAlloc(v363, 8u, 8uLL);
      v689 = v364;
      v365 = v364;
      if ( !v364 )
      {
LABEL_515:
        v362 = v361;
LABEL_516:
        v358 = (_DWORD *)v674;
        goto LABEL_517;
      }
      *v364 = qword_180724108;
      v682 = (char *)__rdtsc();
      puResult = 0;
      v671 = 0;
      if ( RtlUIntAdd(4u, 4u, &puResult) < 0 )
      {
        goto LABEL_514;
      }
      if ( RtlUIntAdd(0, puResult, &v671) < 0 )
      {
        goto LABEL_514;
      }
      puResult = v366;
      if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 )
      {
        goto LABEL_514;
      }
      v367 = RtlUIntAdd(v671, puResult, &v671);
      if ( (v368 | v367) < 0 )
      {
        goto LABEL_514;
      }
      puResult = 0;
      if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
      {
        goto LABEL_514;
      }
      v369 = RtlUIntAdd(v671, puResult, &v671);
      if ( (v370 | v369) < 0 )
      {
        goto LABEL_514;
      }
      puResult = 0;
      if ( RtlUIntAdd(4u, 8u, &puResult) < 0 )
      {
        goto LABEL_514;
      }
      v371 = RtlUIntAdd(v671, puResult, &v671);
      if ( (v372 | v371) < 0 )
      {
        goto LABEL_514;
      }
      v693[1] = v671;
      v373 = v671;
      v374 = GetProcessHeap();
      v375 = HeapAlloc(v374, 8u, v373);
      if ( !v375 )
      {
        goto LABEL_514;
      }
      *(_QWORD *)&v693[2] = v375;
      LODWORD(v695) = 0;
      v694 = 0LL;
      v693[0] = 0;
      i = (ULONGLONG)v375;
      v672 = 0;
      if ( RtlULongLongAdd((ULONGLONG)v375, 4uLL, &v695) < 0
        || (unsigned __int64)(v377 + 2) > *(_QWORD *)&v693[2] + (unsigned __int64)v693[1] )
      {
        goto LABEL_514;
      }
      v378 = (_DWORD *)v695;
      *v377 = 4;
      *v378 = 4;
      v379 = 0;
      v380 = *(UINT **)&v693[2];
      v381 = v376 + v693[0];
      LODWORD(v698) = 0;
      v693[0] += v376;
      Size = 0LL;
      v694 = *(_QWORD *)&v693[2];
      if ( *(_QWORD *)&v693[2] )
      {
        for ( i = *(_QWORD *)&v693[2]; ; v694 = i )
        {
          v672 = v379;
          if ( v379 >= v381 )
          {
            break;
          }
          v388 = *v380;
          puResult = 0;
          v357 = v365;
          v362 = v361;
          if ( RtlUIntAdd(4u, v388, &puResult) < 0 || RtlULongLongAdd(v694, puResult, &i) < 0 )
          {
            goto LABEL_516;
          }
          v380 = (UINT *)i;
          v379 = v389 + v672;
        }
        if ( RtlULongLongAdd((ULONGLONG)v380, 4uLL, &v698) < 0
          || (unsigned __int64)(v380 + 41) > *(_QWORD *)&v693[2] + (unsigned __int64)v693[1] )
        {
          goto LABEL_514;
        }
        v390 = (_OWORD *)v698;
        *v380 = 160;
        *v390 = *v361;
        v390[1] = v361[1];
        v390[2] = v361[2];
        v390[3] = v361[3];
        v390[4] = v361[4];
        v390[5] = v361[5];
        v390[6] = v361[6];
        v390[7] = v361[7];
        v390[8] = v361[8];
        v390[9] = v361[9];
      }
      else
      {
        puResult = 0;
        if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0 || RtlUIntAdd(v693[1], puResult, &v693[1]) < 0 )
        {
          goto LABEL_514;
        }
      }
      v391 = 0;
      v392 = *(UINT **)&v693[2];
      v393 = v382 + v693[0];
      LODWORD(v695) = 0;
      v693[0] += v382;
      v694 = 0LL;
      if ( *(_QWORD *)&v693[2] )
      {
        i = *(_QWORD *)&v693[2];
        while ( 1 )
        {
          v672 = v391;
          if ( v391 >= v393 )
          {
            break;
          }
          v395 = *v392;
          puResult = 0;
          v357 = v365;
          v362 = v361;
          if ( RtlUIntAdd(4u, v395, &puResult) < 0 || RtlULongLongAdd(v396, puResult, &i) < 0 )
          {
            goto LABEL_516;
          }
          v392 = (UINT *)i;
          v391 = v397 + v672;
          v393 = v693[0];
        }
        if ( RtlULongLongAdd((ULONGLONG)v392, 4uLL, &v695) < 0
          || (unsigned __int64)(v398 + 3) > *(_QWORD *)&v693[2] + (unsigned __int64)v693[1] )
        {
          goto LABEL_514;
        }
        v399 = (_QWORD *)v695;
        *v398 = 8;
        *v399 = *v365;
      }
      else
      {
        puResult = 0;
        if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v693[1], puResult, &v693[1]) < 0 )
        {
          goto LABEL_514;
        }
      }
      v400 = 0;
      v401 = *(UINT **)&v693[2];
      v402 = v394 + v693[0];
      LODWORD(v695) = 0;
      v693[0] += v394;
      v694 = 0LL;
      if ( *(_QWORD *)&v693[2] )
      {
        i = *(_QWORD *)&v693[2];
        while ( 1 )
        {
          v672 = v400;
          if ( v400 >= v402 )
          {
            break;
          }
          v404 = *v401;
          puResult = 0;
          v357 = v365;
          v362 = v361;
          if ( RtlUIntAdd(4u, v404, &puResult) < 0 || RtlULongLongAdd(v405, puResult, &i) < 0 )
          {
            goto LABEL_516;
          }
          v401 = (UINT *)i;
          v400 = v406 + v672;
          v402 = v693[0];
        }
        if ( RtlULongLongAdd((ULONGLONG)v401, 4uLL, &v695) < 0
          || (unsigned __int64)(v407 + 3) > *(_QWORD *)&v693[2] + (unsigned __int64)v693[1] )
        {
          goto LABEL_514;
        }
        v408 = (_QWORD *)v695;
        v409 = v682;
        *v407 = 8;
        *v408 = v409;
      }
      else
      {
        puResult = 0;
        if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v693[1], puResult, &v693[1]) < 0 )
        {
          goto LABEL_514;
        }
      }
      v693[0] += v403;
      puResult = 0;
      if ( RtlUIntAdd(4u, 4u, &puResult) >= 0 )
      {
        v672 = puResult;
        puResult = 0;
        if ( RtlUIntAdd(v410, 8u, &puResult) >= 0 && RtlUIntAdd(v411, puResult, &v672) >= 0 )
        {
          v412 = v672;
          v413 = 0LL;
          ullAugend = 0LL;
          uAugend = v672;
          v682 = (char *)__rdtsc();
          v700 = 8;
          v672 = 0;
          v414 = RtlUIntAdd(8u, v693[1], &v700);
          if ( v414 < 0 )
          {
            uAugend = v412;
            goto LABEL_569;
          }
          v416 = (v700 + 7) & 0xFFFFFFF8;
          if ( v416 >= v700 )
          {
            v700 = (v700 + 7) & 0xFFFFFFF8;
            v417 = v416;
            v418 = GetProcessHeap();
            v419 = HeapAlloc(v418, 8u, v417);
            i = (ULONGLONG)v419;
            if ( v419 )
            {
              v681 = (ULONGLONG)v419;
              *v419 = v693[0];
              puResult = RtlULongLongAdd((ULONGLONG)v419, 4uLL, &v681);
              if ( (puResult & 0x80000000) != 0
                || (v421 = v681,
                    *(_DWORD *)v681 = v693[1],
                    puResult = RtlULongLongAdd(v421, v420, &v681),
                    (puResult & 0x80000000) != 0) )
              {
                uAugend = v412;
                v423 = GetProcessHeap();
                HeapFree(v423, 0, (LPVOID)i);
                v413 = (unsigned __int8 *)ullAugend;
                v414 = puResult;
                v415 = ullAugend;
              }
              else
              {
                *(_QWORD *)(v700 + v422 - 8) = v682;
                memcpy_0((void *)v681, *(const void **)&v693[2], v693[1]);
                v413 = (unsigned __int8 *)i;
                v415 = v700;
                v414 = puResult;
                ullAugend = i;
                v672 = v700;
              }
LABEL_569:
              puResult = 0;
              v424 = 0LL;
              v680 = 0LL;
              v425 = 0LL;
              v678 = 0LL;
              v426 = v414 | 0x10000000;
              v676 = 0LL;
              v690 = 0LL;
              if ( v426 < 0 )
              {
LABEL_644:
                v492 = v426;
                goto LABEL_645;
              }
              if ( !v413 )
              {
                v357 = v689;
                goto LABEL_515;
              }
              if ( !v415 || (v703 = v415, dwBytes = v415 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
              {
                v492 = -805306367;
                goto LABEL_646;
              }
              v427 = 0LL;
              v428 = 0;
              v681 = 0LL;
              v675 = 0;
              if ( v672 )
              {
                do
                {
                  v428 ^= v413[v427++];
                }
                while ( v427 < v703 );
                v675 = v428;
              }
              v684 = (LPVOID)0xC81ECB17B1B54A58LL;
              v429 = v413;
              *(_QWORD *)v691 = v413;
              pcchLength = (size_t)Src;
              v430 = v703 & 7;
              if ( (v703 & 7) != 0 )
              {
                v431 = 0;
                v672 = 0;
                v677 = 0;
                v432 = 0;
                do
                {
                  v433 = *v429++;
                  v677 = 8 * v431;
                  if ( v431 >= 4 )
                  {
                    v434 = (v433 << (56 - v677)) | v672;
                    v672 = v434;
                  }
                  else
                  {
                    v434 = v672;
                    v432 |= v433 << (24 - v677);
                  }
                  ++v431;
                }
                while ( (int)v431 < v430 );
                v677 = v432;
                *(_QWORD *)v691 = v429;
                v679 = 0;
                v435 = v432 ^ 0xB17A307A;
                v436 = v434 ^ 0x42F6B18D;
                v437 = v432 ^ 0xB17A307A;
                if ( (v703 & 7) != 0 )
                {
                  v438 = (_BYTE *)pcchLength;
                  v439 = v436;
                  do
                  {
                    v682 = v438 + 1;
                    if ( v679 >= 4 )
                    {
                      v439 = __ROR4__(v439, 24);
                      v440 = v439;
                    }
                    else
                    {
                      v437 = __ROR4__(v437, 24);
                      v440 = v437;
                    }
                    ++v679;
                    *v438 = v440;
                    v438 = v682;
                  }
                  while ( (int)v679 < v430 );
                  pcchLength = (size_t)v682;
                  v361 = v706;
                }
                if ( (unsigned int)v430 <= 4 )
                {
                  v441 = 0;
                  if ( (unsigned int)v430 < 4 )
                  {
                    v435 = v435 >> (32 - 8 * v430) << (32 - 8 * v430);
                  }
                }
                else
                {
                  v441 = v436 >> (64 - 8 * v430) << (64 - 8 * v430);
                }
              }
              else
              {
                v435 = 0;
                v441 = -1;
                v677 = 0;
                v672 = 0;
              }
              v442 = v703;
              v682 = (char *)(v703 >> 3);
              if ( v703 >> 3 )
              {
                v443 = (_BYTE *)pcchLength;
                v444 = v682;
                v445 = v672;
                v446 = v677;
                v447 = WORD2(v684);
                v671 = WORD1(v684);
                v679 = HIWORD(v684);
                do
                {
                  v448 = v429[3] | ((v429[2] | (((*v429 << 8) | v429[1]) << 8)) << 8);
                  v449 = *(unsigned __int8 *)(*(_QWORD *)v691 + 7LL) | ((*(unsigned __int8 *)(*(_QWORD *)v691 + 6LL) | ((*(unsigned __int8 *)(*(_QWORD *)v691 + 5LL) | (v429[4] << 8)) << 8)) << 8);
                  *(_QWORD *)v691 += 8LL;
                  v450 = v435 ^ v448 ^ ((v441 ^ v449) - 19032);
                  v451 = __ROR4__(v450, 15);
                  v452 = HIDWORD(v684) ^ v450;
                  v453 = v441 ^ v449 ^ (__ROR4__(v452, 7) + WORD1(v684) * v451);
                  v454 = v452 ^ (v447 * __ROR4__(v453 - 1313519016, 9) - __ROR4__(v453, 10));
                  v455 = v453 ^ (__ROR4__(v454, 27) + HIWORD(v684) * __ROR4__(v447 ^ v454, 28));
                  v456 = HIDWORD(v684);
                  v457 = v454 ^ (HIDWORD(v684) - (v455 ^ 0xB1B54A58));
                  v458 = v455 ^ (WORD1(v684) * (v457 - 19032) - (v457 >> 6));
                  v459 = v457 ^ (19032 * (v447 ^ __ROR4__(v458, 15)));
                  v460 = v458 ^ (v447 * (HIWORD(v684) + __ROR4__(~v459, 3)));
                  v461 = v459 ^ (v460 - 19032 - HIDWORD(v684));
                  v462 = v460 ^ (v671 * (v679 ^ v461)) ^ __ROR4__(v461, 10);
                  v463 = v461 ^ __ROR4__(v462, 3) ^ (v447 * __ROR4__(v462 ^ 0x4A58, 26));
                  v464 = v462 ^ (19032 * (__ROR4__(v463, 15) - HIWORD(v684)));
                  v465 = v463 ^ ((v464 ^ (v464 >> 14)) >> 1) ^ (19032 * (v679 ^ v464)) ^ (19032
                                                                                        * __ROR4__(v464 - v447, 29));
                  v466 = v464 ^ (WORD1(v684) * (v465 - v447) - (v465 >> 13));
                  v467 = v465 ^ __ROR4__(v466, 11) ^ (v447 * __ROR4__(-1313519016 - v466, 9));
                  v468 = v466 ^ (v467 + 1313519016 - HIWORD(v684));
                  v469 = v467 ^ (19032 * (v671 ^ v468) - __ROR4__(v468, 7));
                  v470 = v468 ^ (WORD1(v684) * __ROR4__(HIWORD(v684) ^ v469, 28) - __ROR4__(v469, 16));
                  v471 = v469 ^ (__ROR4__(v470, 4) + v447 * __ROR4__(-1313519016 - v470, 10));
                  v472 = v470 ^ __ROR4__(v471, 9) ^ (HIWORD(v684) * __ROR4__(v471 + 1313519016, 4));
                  v473 = v471 ^ (19032 * __ROR4__(HIDWORD(v684) ^ v472, 24) - __ROR4__(v472, 30));
                  v474 = v472 ^ (WORD1(v684) * __ROR4__(HIDWORD(v684) - v473, 11) - __ROR4__(v473, 12));
                  v475 = v473 ^ (v474 >> 8) ^ (v447 * (WORD1(v684) ^ v474));
                  v435 = v446 ^ v475;
                  v443[3] = v446 ^ v475;
                  v441 = v456 ^ v445 ^ v475 ^ v474 ^ 0xB1B54A58;
                  LOBYTE(v459) = __ROR4__(v446 ^ v475, 8);
                  v445 = v449;
                  v429 = *(unsigned __int8 **)v691;
                  v446 = v448;
                  v443[7] = v441;
                  v443[2] = v459;
                  v443[6] = __ROR4__(v441, 8);
                  v443[1] = __ROR4__(v435, 16);
                  v443[5] = __ROR4__(v441, 16);
                  *v443 = __ROR4__(v435, 24);
                  v443[4] = __ROR4__(v441, 24);
                  v443 += 8;
                  --v444;
                }
                while ( v444 );
                v425 = (unsigned int *)v676;
                v428 = v675;
                v424 = (unsigned int *)v676;
                v14 = v668;
                v361 = v706;
                v413 = (unsigned __int8 *)ullAugend;
                v442 = v703;
              }
              *(_QWORD *)((char *)Src + v442) = v428;
              v476 = GetProcessHeap();
              v477 = HeapAlloc(v476, 8u, 0x30uLL);
              if ( !v477 )
              {
                v671 = -1073741801;
LABEL_601:
                v478 = (_QWORD *)v681;
                goto LABEL_602;
              }
              *(_DWORD *)v477 = dwBytes;
              v493 = GetProcessHeap();
              v494 = HeapAlloc(v493, 8u, (unsigned int)dwBytes);
              if ( !v494 )
              {
                goto LABEL_621;
              }
              v477[1] = v494;
              memcpy_0(v494, Src, (unsigned int)dwBytes);
              *((_DWORD *)v477 + 4) = 160;
              v495 = GetProcessHeap();
              v496 = HeapAlloc(v495, 8u, 0xA0uLL);
              if ( !v496 )
              {
                goto LABEL_621;
              }
              v477[3] = v496;
              *v496 = xmmword_1807241B0;
              v496[1] = xmmword_1807241C0;
              v496[2] = xmmword_1807241D0;
              v496[3] = xmmword_1807241E0;
              v496[4] = xmmword_1807241F0;
              v496[5] = xmmword_180724200;
              v496[6] = xmmword_180724210;
              v496[7] = xmmword_180724220;
              v496[8] = xmmword_180724230;
              v496[9] = xmmword_180724240;
              *((_DWORD *)v477 + 8) = 8;
              v497 = GetProcessHeap();
              v498 = HeapAlloc(v497, 8u, 8uLL);
              if ( v498 )
              {
                v477[5] = v498;
                *v498 = qword_180724250;
                v671 = 0;
                v504 = (ULONGLONG)v477;
              }
              else
              {
LABEL_621:
                v499 = (char *)v477[1];
                v671 = -1073741801;
                v682 = v499;
                if ( v499 )
                {
                  v500 = GetProcessHeap();
                  HeapFree(v500, 0, v682);
                  v477[1] = 0LL;
                }
                v682 = (char *)v477[3];
                if ( v682 )
                {
                  v501 = GetProcessHeap();
                  HeapFree(v501, 0, v682);
                  v477[3] = 0LL;
                }
                v682 = (char *)v477[5];
                if ( v682 )
                {
                  v502 = GetProcessHeap();
                  HeapFree(v502, 0, v682);
                  v477[5] = 0LL;
                }
                v503 = GetProcessHeap();
                HeapFree(v503, 0, v477);
                if ( (v671 & 0x80000000) != 0 )
                {
                  goto LABEL_601;
                }
                v504 = v681;
              }
              v424 = (unsigned int *)v504;
              v478 = 0LL;
LABEL_602:
              v479 = GetProcessHeap();
              HeapFree(v479, 0, Src);
              if ( v478 )
              {
                v682 = (char *)v478[1];
                if ( v682 )
                {
                  v480 = GetProcessHeap();
                  HeapFree(v480, 0, v682);
                  v478[1] = 0LL;
                }
                v682 = (char *)v478[3];
                if ( v682 )
                {
                  v481 = GetProcessHeap();
                  HeapFree(v481, 0, v682);
                  v478[3] = 0LL;
                }
                v682 = (char *)v478[5];
                if ( v682 )
                {
                  v482 = GetProcessHeap();
                  HeapFree(v482, 0, v682);
                  v478[5] = 0LL;
                }
                v483 = GetProcessHeap();
                HeapFree(v483, 0, v478);
              }
              v484 = v671 | 0x10000000;
              if ( (v671 & 0x80000000) != 0 )
              {
                goto LABEL_840;
              }
              v485 = *v424;
              v679 = 0;
              v671 = 4;
              v486 = RtlUIntAdd(4u, v485, &v671);
              if ( v486 >= 0 )
              {
                v486 = RtlUIntAdd(v671, v487, &v671);
                if ( v486 >= 0 )
                {
                  v486 = RtlUIntAdd(v671, v424[4], &v671);
                  if ( v486 >= 0 )
                  {
                    v486 = RtlUIntAdd(v671, v488, &v671);
                    if ( v486 >= 0 )
                    {
                      v486 = RtlUIntAdd(v671, v424[8], &v671);
                      if ( v486 >= 0 )
                      {
                        v489 = v671;
                        v490 = GetProcessHeap();
                        i = (ULONGLONG)HeapAlloc(v490, 8u, v489);
                        v491 = i;
                        if ( !i )
                        {
LABEL_617:
                          v492 = -805306345;
                          goto LABEL_645;
                        }
                        *(_DWORD *)i = *v424;
                        v676 = v491;
                        v486 = RtlULongLongAdd(v491, 4uLL, &v676);
                        if ( v486 < 0 )
                        {
                          goto LABEL_638;
                        }
                        memcpy_0((void *)v676, *((const void **)v424 + 1), *v424);
                        v486 = RtlULongLongAdd(v676, *v424, &v676);
                        if ( v486 < 0 )
                        {
                          goto LABEL_638;
                        }
                        v505 = v676;
                        *(_DWORD *)v676 = v424[4];
                        v486 = RtlULongLongAdd(v505, 4uLL, &v676);
                        if ( v486 < 0
                          || (memcpy_0((void *)v676, *((const void **)v424 + 3), v424[4]),
                              v486 = RtlULongLongAdd(v676, v424[4], &v676),
                              v486 < 0)
                          || (v506 = v676, *(_DWORD *)v676 = v424[8],
                                           v486 = RtlULongLongAdd(v506, 4uLL, &v676),
                                           v486 < 0)
                          || (memcpy_0((void *)v676, *((const void **)v424 + 5), v424[8]),
                              v486 = RtlULongLongAdd(v676, v424[8], &v676),
                              v486 < 0) )
                        {
LABEL_638:
                          v507 = GetProcessHeap();
                          HeapFree(v507, 0, (LPVOID)i);
                        }
                        else
                        {
                          v678 = i;
                          v679 = v671;
                        }
                      }
                    }
                  }
                }
              }
              v508 = v486 | 0x10000000;
              if ( v508 < 0 )
              {
                v492 = v508;
              }
              else
              {
                v707 = 8;
                v509 = RtlUIntAdd(8u, uAugend, &v707);
                v511 = v510 | v509;
                if ( v511 < 0 )
                {
LABEL_643:
                  v426 = v511;
                  goto LABEL_644;
                }
                v512 = ((unsigned __int64)v707 + 7) >> 3;
                if ( 8 * (int)v512 < v707 )
                {
                  v511 = -1073741675;
                  goto LABEL_643;
                }
                v712 = 8 * v512;
                v511 = RtlUIntAdd(8 * v512, 8u, &v712);
                if ( v511 < 0 )
                {
                  goto LABEL_643;
                }
                v539 = *(UINT **)&v693[2];
                v678 = v538;
                ullAugend = (size_t)v413;
                v686 = (unsigned __int64)v424;
                if ( !*(_QWORD *)&v693[2] )
                {
                  goto LABEL_679;
                }
                v543 = 1;
                v686 = (unsigned __int64)v424;
                ullAugend = (size_t)v413;
                v678 = v538;
                if ( v693[0] <= 1 )
                {
                  v540 = STATUS_INVALID_PARAMETER;
                  goto LABEL_680;
                }
                v544 = 0;
                v681 = *(_QWORD *)&v693[2];
                while ( v544 < v543 )
                {
                  v540 = RtlULongLongAdd((ULONGLONG)v539, 4uLL, &v681);
                  if ( v540 < 0 )
                  {
                    goto LABEL_680;
                  }
                  v540 = RtlULongLongAdd(v681, v545, &v681);
                  if ( v540 < 0 )
                  {
                    goto LABEL_680;
                  }
                  v539 = (UINT *)v681;
                  v544 += v543;
                }
                v691[0] = *v539;
                v540 = RtlULongLongAdd((ULONGLONG)v539, 4uLL, &v681);
                if ( v540 < 0 )
                {
                  goto LABEL_680;
                }
                v546 = *(unsigned int **)&v693[2];
                if ( !*(_QWORD *)&v693[2] || v693[0] <= 2 )
                {
LABEL_679:
                  v540 = STATUS_INVALID_PARAMETER;
LABEL_680:
                  v426 = v540;
                  v672 = 0;
                  goto LABEL_644;
                }
                v681 = *(_QWORD *)&v693[2];
                for ( j = 0; j < 2; j = v549 + v550 )
                {
                  v548 = *v546;
                  v540 = RtlULongLongAdd((ULONGLONG)v546, 4uLL, &v681);
                  if ( v540 < 0 )
                  {
                    goto LABEL_680;
                  }
                  v540 = RtlULongLongAdd(v681, v548, &v681);
                  if ( v540 < 0 )
                  {
                    goto LABEL_680;
                  }
                  v546 = (unsigned int *)v681;
                }
                v540 = RtlULongLongAdd((ULONGLONG)v546, 4uLL, &v681);
                if ( v540 < 0 )
                {
                  goto LABEL_680;
                }
                v671 = 4;
                v426 = RtlUIntAdd(4u, v712, &v671);
                if ( v426 < 0
                  || (v426 = RtlUIntAdd(v671, 4u, &v671), v426 < 0)
                  || (v426 = RtlUIntAdd(v671, v691[0], &v671), v426 < 0)
                  || (v426 = RtlUIntAdd(v671, 4u, &v671), v426 < 0)
                  || (v426 = RtlUIntAdd(v671, v551, &v671), v426 < 0) )
                {
                  v672 = 0;
                  goto LABEL_644;
                }
                v672 = v671;
                if ( v671 > 0x400000 )
                {
                  v426 = -2147418113;
                  goto LABEL_644;
                }
                v541 = v671;
                v542 = GetProcessHeap();
                v425 = (unsigned int *)HeapAlloc(v542, 8u, v541);
                if ( v425 )
                {
                  hModule = 0LL;
                  v718 = 0LL;
                  v719 = 0LL;
                  if ( !v678 )
                  {
                    uAugend = -2147024809;
LABEL_842:
                    v492 = uAugend;
                    goto LABEL_645;
                  }
                  LODWORD(v719) = v679;
                  *(_QWORD *)((char *)&v719 + 4) = v672;
                  *(_QWORD *)&v718 = v678;
                  *((_QWORD *)&v718 + 1) = v425;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    LastError = ProcAddress(134LL, &v718) | 0x10000000;
                    if ( LastError >= 0 )
                    {
                      v555 = DWORD1(v719);
LABEL_721:
                      uAugend = 0;
                      v681 = (ULONGLONG)v425;
                      if ( v555 < 4 )
                      {
LABEL_722:
                        v492 = -805306306;
                        goto LABEL_645;
                      }
                      v556 = RtlULongLongAdd((ULONGLONG)v425, 4uLL, &v681);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      v556 = RtlUIntAdd(0, v557, &uAugend);
                      if ( v556 < 0 )
                      {
                        v575 = v558;
                        goto LABEL_766;
                      }
                      v560 = *v425;
                      v691[0] = v560;
                      if ( v559 - uAugend < (unsigned int)v560 )
                      {
                        goto LABEL_722;
                      }
                      v694 = v681;
                      i = v560;
                      v556 = RtlULongLongAdd(v681, (unsigned int)v560, &v681);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      v556 = RtlUIntAdd(uAugend, v561, &uAugend);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      if ( v562 - uAugend < 4 )
                      {
                        goto LABEL_722;
                      }
                      v672 = *(_DWORD *)v681;
                      v556 = RtlULongLongAdd(v681, 4uLL, &v681);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      v556 = RtlUIntAdd(uAugend, v563, &uAugend);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      if ( v564 - uAugend < (unsigned int)v565 )
                      {
                        goto LABEL_722;
                      }
                      lpMem = (LPVOID)v681;
                      Size = v565;
                      v556 = RtlULongLongAdd(v681, (unsigned int)v565, &v681);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      v556 = RtlUIntAdd(uAugend, v566, &uAugend);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      if ( v567 - uAugend < 4 )
                      {
                        goto LABEL_722;
                      }
                      LODWORD(v703) = *(_DWORD *)v681;
                      v556 = RtlULongLongAdd(v681, 4uLL, &v681);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      v556 = RtlUIntAdd(uAugend, v568, &uAugend);
                      if ( v556 < 0 )
                      {
                        goto LABEL_765;
                      }
                      if ( v569 - uAugend < v570 )
                      {
                        goto LABEL_722;
                      }
                      v556 = RtlUIntAdd(uAugend, v570, &uAugend);
                      if ( v556 < 0 )
                      {
LABEL_765:
                        v575 = (unsigned int *)v680;
                        goto LABEL_766;
                      }
                      if ( v571 != uAugend || (unsigned int)v560 + v572 + v672 + 12LL != v571 )
                      {
                        goto LABEL_722;
                      }
                      v573 = GetProcessHeap();
                      v574 = HeapAlloc(v573, 8u, 0x30uLL);
                      v684 = v574;
                      if ( !v574 )
                      {
                        goto LABEL_617;
                      }
                      v575 = 0LL;
                      v680 = 0LL;
                      if ( v694 )
                      {
                        *v574 = v691[0];
                        v576 = GetProcessHeap();
                        v577 = HeapAlloc(v576, 8u, i);
                        if ( !v577 )
                        {
                          goto LABEL_752;
                        }
                        *((_QWORD *)v684 + 1) = v577;
                        memcpy_0(v577, (const void *)v694, i);
                        v574 = v684;
                      }
                      else
                      {
                        *v574 = 0;
                        *((_QWORD *)v574 + 1) = 0LL;
                      }
                      if ( lpMem )
                      {
                        v574[4] = v672;
                        v578 = GetProcessHeap();
                        v579 = HeapAlloc(v578, 8u, Size);
                        if ( !v579 )
                        {
                          goto LABEL_752;
                        }
                        *((_QWORD *)v684 + 3) = v579;
                        memcpy_0(v579, lpMem, Size);
                        v574 = v684;
                      }
                      else
                      {
                        v574[4] = 0;
                        *((_QWORD *)v574 + 3) = 0LL;
                      }
                      if ( v681 )
                      {
                        v580 = (unsigned int)v703;
                        v574[8] = v703;
                        i = v580;
                        v581 = GetProcessHeap();
                        v582 = HeapAlloc(v581, 8u, i);
                        if ( !v582 )
                        {
LABEL_752:
                          v583 = v684;
                          v672 = -1073741801;
                          v676 = (ULONGLONG)v425;
                          v682 = (char *)*((_QWORD *)v684 + 1);
                          if ( v682 )
                          {
                            v584 = GetProcessHeap();
                            HeapFree(v584, 0, v682);
                            v583 = v684;
                            *((_QWORD *)v684 + 1) = 0LL;
                          }
                          v682 = (char *)v583[3];
                          if ( v682 )
                          {
                            v585 = GetProcessHeap();
                            HeapFree(v585, 0, v682);
                            v583 = v684;
                            *((_QWORD *)v684 + 3) = 0LL;
                          }
                          v682 = (char *)v583[5];
                          if ( v682 )
                          {
                            v586 = GetProcessHeap();
                            HeapFree(v586, 0, v682);
                            *((_QWORD *)v684 + 5) = 0LL;
                          }
                          v587 = GetProcessHeap();
                          HeapFree(v587, 0, v684);
                          v556 = v672;
                          if ( (v672 & 0x80000000) != 0 )
                          {
                            v680 = 0LL;
                            v686 = (unsigned __int64)v424;
                            ullAugend = (size_t)v413;
LABEL_766:
                            v676 = (ULONGLONG)v425;
LABEL_767:
                            v484 = v556 | 0x10000000;
                            if ( v484 < 0 )
                            {
LABEL_840:
                              v492 = v484;
                              goto LABEL_645;
                            }
                            if ( !v575 || (Size = *((_QWORD *)v575 + 1)) == 0 || !*v575 )
                            {
                              v492 = -805306355;
LABEL_800:
                              v690 = 0LL;
                              goto LABEL_645;
                            }
                            pcchLength = *v575 - 8LL;
                            v690 = DirectUI::HAlloc((DirectUI *)pcchLength);
                            v588 = (DirectUI *)v690;
                            if ( !v690 )
                            {
LABEL_799:
                              v492 = -805306367;
                              goto LABEL_800;
                            }
                            v589 = pcchLength;
                            v590 = 0;
                            v591 = (unsigned __int8 *)Size;
                            v675 = 0;
                            v681 = 0x7F1137FAB69605ELL;
                            i = Size;
                            v694 = (ULONGLONG)v690;
                            v592 = pcchLength & 7;
                            if ( (pcchLength & 7) != 0 )
                            {
                              v692 = 0;
                              v672 = 0;
                              v677 = 0;
                              v593 = 0;
                              v594 = 0;
                              v595 = 0;
                              do
                              {
                                v596 = *v591;
                                v597 = 8 * v593;
                                ++v591;
                                if ( v593 >= 4 )
                                {
                                  v595 |= v596 << (56 - v597);
                                }
                                else
                                {
                                  v594 |= v596 << (24 - v597);
                                }
                                v593 = v677 + 1;
                                v677 = v593;
                              }
                              while ( (int)v593 < (int)v592 );
                              v361 = v706;
                              v598 = v690;
                              v692 = v595;
                              v589 = pcchLength;
                              v672 = v594;
                              i = (ULONGLONG)v591;
                              v691[0] = 0;
                              v599 = v594 ^ 0x92F65A5;
                              v600 = v692 ^ 0x699A899C;
                              if ( (pcchLength & 7) != 0 )
                              {
                                v601 = v691[0];
                                v602 = v594 ^ 0x92F65A5;
                                v603 = v692 ^ 0x699A899C;
                                do
                                {
                                  v682 = v598 + 1;
                                  if ( (unsigned int)v601 >= 4 )
                                  {
                                    v603 = __ROR4__(v603, 24);
                                    v604 = v603;
                                  }
                                  else
                                  {
                                    v602 = __ROR4__(v602, 24);
                                    v604 = v602;
                                  }
                                  *v598 = v604;
                                  ++v601;
                                  v598 = v682;
                                }
                                while ( v601 < (int)v592 );
                                v361 = v706;
                                v575 = (unsigned int *)v680;
                                v694 = (ULONGLONG)v682;
                                v590 = v675;
                              }
                              if ( (unsigned int)v592 <= 4 )
                              {
                                v605 = 0;
                                if ( (unsigned int)v592 < 4 )
                                {
                                  v592 = (unsigned int)(8 * v592);
                                  v599 = v599 >> (32 - v592) << (32 - v592);
                                }
                              }
                              else
                              {
                                v592 = (unsigned int)(8 * v592);
                                v605 = v600 >> (64 - v592) << (64 - v592);
                              }
                            }
                            else
                            {
                              v605 = 0;
                              v672 = 0;
                              v599 = 0;
                            }
                            if ( v589 >> 3 )
                            {
                              v606 = HIDWORD(v681);
                              v607 = v589 >> 3;
                              v608 = WORD1(v681);
                              v609 = (_BYTE *)v694;
                              v610 = v672;
                              v611 = WORD2(v681);
                              v671 = 24670;
                              v612 = (unsigned __int8 *)i;
                              v677 = WORD2(v681);
                              do
                              {
                                v613 = *v612;
                                v614 = v612[1];
                                v615 = v612[4];
                                v612 += 8;
                                v616 = *(v612 - 5) | ((*(v612 - 6) | (((v613 << 8) | v614) << 8)) << 8);
                                v617 = v599 ^ v616;
                                v618 = *(v612 - 1) | ((*(v612 - 2) | ((*(v612 - 3) | (v615 << 8)) << 8)) << 8);
                                v619 = v599 ^ v616 ^ v606 ^ v605 ^ v618 ^ 0xAB69605E;
                                v620 = v617 ^ (__ROR4__(v619, 22) + v611 * __ROR4__(v619 + 1419157410, 27));
                                v621 = v619 ^ (v608 * __ROR4__(v620 + v606, 9) - __ROR4__(v620, 30));
                                v622 = v620 ^ (v671 * (v621 - v611) - (v621 >> 13));
                                v623 = v621 ^ (HIWORD(v681) * __ROR4__(v608 ^ v622, 26) - __ROR4__(v622, 30));
                                v624 = v622 ^ (v606 - (v623 ^ 0xAB69605E));
                                v625 = v623 ^ (v608 * (v624 ^ v611)) ^ __ROR4__(v624, 6);
                                v626 = v624 ^ (__ROR4__(v625, 30) + v671 * __ROR4__(v625 + v606, 15));
                                v627 = v625 ^ (HIWORD(v681) * __ROR4__(v626 + 1419157410, 14) - __ROR4__(v626, 24));
                                v628 = v626 ^ __ROR4__(v627, 10) ^ (v677 * __ROR4__(v627 ^ 0xAB69605E, 12));
                                v629 = v628 ^ (HIWORD(v681)
                                             * (v671
                                              + __ROR4__(
                                                  ~(v627 ^ (v628 >> 10) ^ (WORD1(v681) * (HIWORD(v681) ^ v628))),
                                                  5)));
                                v630 = v627 ^ (v628 >> 10) ^ (WORD1(v681) * (HIWORD(v681) ^ v628)) ^ (v629 - HIWORD(v681)) ^ 0xAB69605E;
                                v631 = v629 ^ ((v630 >> 2) + v677 * __ROR4__(v630 ^ HIWORD(v681), 30));
                                v632 = v630 ^ (__ROR4__(v631, 25) + WORD1(v681) * __ROR4__(v631 - v606, 6));
                                v633 = v631 ^ (v671 * (v677 ^ v632) + __ROR4__(v632, 9));
                                v634 = v632 ^ (__ROR4__(v633, 25) + HIWORD(v681) * __ROR4__(WORD1(v681) ^ v633, 27));
                                v611 = v677;
                                v635 = v606 ^ v633 ^ v634 ^ 0xAB69605E;
                                v636 = v634 ^ (v677 * (__ROR4__(v635, 3) - WORD1(v681)));
                                v637 = v635 ^ (v671 * __ROR4__(v636 - v606, 1) - __ROR4__(v636, 6));
                                v638 = v636 ^ (__ROR4__(v637, 18) + HIWORD(v681) * __ROR4__(v637 - 1419157410, 29));
                                v592 = v637 ^ (v677 * __ROR4__(v638 - 1419157410, 17) - __ROR4__(v638, 14));
                                v608 = WORD1(v681);
                                v639 = v638 ^ ((unsigned int)v592 >> 3) ^ (WORD1(v681) * (v592 ^ v671));
                                v605 = v692 ^ v639;
                                v692 = v618;
                                v599 = v610 ^ v592 ^ __ROR4__(v639, 30) ^ (v671 * __ROR4__(v606 ^ v639, 28));
                                v610 = v616;
                                v609[3] = v599;
                                v609[7] = v605;
                                v609[2] = __ROR4__(v599, 8);
                                v609[6] = __ROR4__(v605, 8);
                                v609[1] = __ROR4__(v599, 16);
                                v609[5] = __ROR4__(v605, 16);
                                *v609 = __ROR4__(v599, 24);
                                v609[4] = __ROR4__(v605, 24);
                                v609 += 8;
                                --v607;
                              }
                              while ( v607 );
                              v590 = v675;
                              v14 = v668;
                              v425 = (unsigned int *)v676;
                              v361 = v706;
                              v424 = (unsigned int *)v686;
                              v413 = (unsigned __int8 *)ullAugend;
                              v575 = (unsigned int *)v680;
                              v588 = (DirectUI *)v690;
                            }
                            v640 = pcchLength;
                            for ( k = 0LL; k < pcchLength; ++k )
                            {
                              v590 ^= *((_BYTE *)v588 + k);
                            }
                            if ( v590 != *(_QWORD *)(pcchLength + Size) )
                            {
                              DirectUI::HFree(v588, (void *)v592);
                              goto LABEL_799;
                            }
                            v680 = v575;
                            v692 = 0;
                            ullAugend = (size_t)v588;
                            if ( (unsigned int)pcchLength < 4 )
                            {
LABEL_802:
                              v642 = -1073741762;
LABEL_839:
                              v484 = v642 | 0x10000000;
                              goto LABEL_840;
                            }
                            v642 = RtlULongLongAdd((ULONGLONG)v588, 4uLL, &ullAugend);
                            if ( v642 >= 0 )
                            {
                              v642 = RtlUIntAdd(0, v643, &v692);
                              if ( v642 >= 0 )
                              {
                                if ( v640 - v692 < (unsigned int)v646 )
                                {
                                  goto LABEL_837;
                                }
                                v679 = *(_DWORD *)ullAugend;
                                v642 = RtlULongLongAdd(ullAugend, v646, &ullAugend);
                                if ( v642 < 0 )
                                {
                                  goto LABEL_838;
                                }
                                v642 = RtlUIntAdd(v692, v647, &v692);
                                if ( v642 < 0 )
                                {
                                  goto LABEL_838;
                                }
                                if ( v640 - v692 < v679 )
                                {
                                  goto LABEL_837;
                                }
                                v642 = RtlUIntAdd(v692, v679, &v692);
                                if ( v642 >= 0 )
                                {
                                  v649 = v640;
                                  v650 = (UINT *)ullAugend;
                                  pcchLength = v648;
                                  if ( (unsigned __int64)v645 + v649 >= ullAugend + v648
                                    && (unsigned __int64)v645 + v649 - v648 - ullAugend < 8 )
                                  {
                                    v691[0] = *v645;
                                    i = 0LL;
                                    v694 = 0LL;
                                    Size = 0LL;
                                    v672 = 0;
                                    if ( ullAugend )
                                    {
                                      v642 = RtlULongLongAdd(ullAugend, v648, &i);
                                      uAugend = v642;
                                      v690 = v651;
                                      v680 = v575;
                                      v678 = v652;
                                      if ( v642 < 0 )
                                      {
LABEL_833:
                                        v660 = puResult;
LABEL_834:
                                        if ( v642 < 0 || v691[0] == v660 )
                                        {
                                          goto LABEL_839;
                                        }
                                        goto LABEL_802;
                                      }
                                      v653 = i;
                                      v654 = 4LL;
                                      while ( (unsigned __int64)v650 < v653 )
                                      {
                                        v642 = RtlULongLongAdd((ULONGLONG)v650, v654, &v694);
                                        if ( v642 < 0 )
                                        {
                                          goto LABEL_833;
                                        }
                                        if ( v694 > v656 )
                                        {
                                          goto LABEL_822;
                                        }
                                        v657 = *v650;
                                        v677 = 0;
                                        v642 = RtlUIntAdd(v655, v657, &v677);
                                        if ( v642 < 0 )
                                        {
                                          goto LABEL_839;
                                        }
                                        v642 = RtlULongLongAdd((ULONGLONG)v650, v677, &Size);
                                        uAugend = v642;
                                        if ( v642 < 0 )
                                        {
                                          goto LABEL_833;
                                        }
                                        v650 = (UINT *)Size;
                                        if ( Size > v653 )
                                        {
                                          goto LABEL_822;
                                        }
                                        ++v672;
                                      }
                                      if ( v650 != (UINT *)v653 )
                                      {
LABEL_822:
                                        v642 = -1073741811;
                                        goto LABEL_839;
                                      }
                                      v650 = (UINT *)ullAugend;
                                      v648 = pcchLength;
                                    }
                                    else
                                    {
                                      v642 = 0;
                                      v690 = v645;
                                      uAugend = 0;
                                      v680 = v575;
                                      v678 = v644;
                                    }
                                    v658 = 0LL;
                                    if ( v679 )
                                    {
                                      v659 = GetProcessHeap();
                                      v658 = HeapAlloc(v659, 8u, pcchLength);
                                      if ( !v658 )
                                      {
                                        v642 = -1073741801;
                                        goto LABEL_839;
                                      }
                                      v648 = pcchLength;
                                      v642 = 0;
                                      uAugend = 0;
                                    }
                                    if ( v650 )
                                    {
                                      memcpy_0(v658, v650, v648);
                                      v642 = uAugend;
                                    }
                                    v660 = v672;
                                    puResult = v672;
                                    v674 = (ULONGLONG)v658;
                                    goto LABEL_834;
                                  }
LABEL_837:
                                  v642 = -1073741762;
                                }
                              }
                            }
LABEL_838:
                            v690 = v645;
                            v678 = v644;
                            v680 = v575;
                            goto LABEL_839;
                          }
LABEL_763:
                          v575 = (unsigned int *)v680;
                          goto LABEL_767;
                        }
                        *((_QWORD *)v684 + 5) = v582;
                        memcpy_0(v582, (const void *)v681, i);
                        v574 = v684;
                      }
                      else
                      {
                        v574[8] = 0;
                        *((_QWORD *)v574 + 5) = 0LL;
                      }
                      v680 = v574;
                      v556 = 0;
                      v676 = (ULONGLONG)v425;
                      goto LABEL_763;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    v553 = LastError < 0;
                    if ( LastError > 0 )
                    {
                      LastError = (unsigned __int16)LastError | 0x80070000;
                      v553 = LastError < 0;
                    }
                    if ( !v553 )
                    {
                      uAugend = -2147467259;
                      goto LABEL_842;
                    }
                  }
                  if ( LastError == -805306333 )
                  {
                    v492 = -2147024774;
                    goto LABEL_645;
                  }
                  if ( LastError < 0 )
                  {
                    uAugend = LastError;
                    goto LABEL_842;
                  }
                  v555 = v672;
                  goto LABEL_721;
                }
                v492 = -805306345;
                v425 = 0LL;
              }
LABEL_645:
              if ( !v413 )
              {
LABEL_647:
                if ( v424 )
                {
                  v514 = (void *)*((_QWORD *)v424 + 1);
                  if ( v514 )
                  {
                    v515 = GetProcessHeap();
                    HeapFree(v515, 0, v514);
                    *((_QWORD *)v424 + 1) = 0LL;
                  }
                  v516 = (void *)*((_QWORD *)v424 + 3);
                  if ( v516 )
                  {
                    v517 = GetProcessHeap();
                    HeapFree(v517, 0, v516);
                    *((_QWORD *)v424 + 3) = 0LL;
                  }
                  v518 = (void *)*((_QWORD *)v424 + 5);
                  if ( v518 )
                  {
                    v519 = GetProcessHeap();
                    HeapFree(v519, 0, v518);
                    *((_QWORD *)v424 + 5) = 0LL;
                  }
                  v520 = GetProcessHeap();
                  HeapFree(v520, 0, v424);
                }
                v521 = (void *)v678;
                if ( v678 )
                {
                  v522 = GetProcessHeap();
                  HeapFree(v522, 0, v521);
                }
                if ( v425 )
                {
                  v523 = GetProcessHeap();
                  HeapFree(v523, 0, v425);
                }
                v524 = v680;
                if ( v680 )
                {
                  v525 = (void *)*((_QWORD *)v680 + 1);
                  if ( v525 )
                  {
                    v526 = GetProcessHeap();
                    HeapFree(v526, 0, v525);
                    v524[1] = 0LL;
                  }
                  v527 = (void *)v524[3];
                  if ( v527 )
                  {
                    v528 = GetProcessHeap();
                    HeapFree(v528, 0, v527);
                    v524[3] = 0LL;
                  }
                  v529 = (void *)v524[5];
                  if ( v529 )
                  {
                    v530 = GetProcessHeap();
                    HeapFree(v530, 0, v529);
                    v524[5] = 0LL;
                  }
                  v531 = GetProcessHeap();
                  HeapFree(v531, 0, v524);
                }
                v532 = v690;
                if ( v690 )
                {
                  v533 = GetProcessHeap();
                  HeapFree(v533, 0, v532);
                }
                v358 = (_DWORD *)v674;
                if ( v492 >= 0 )
                {
                  if ( puResult )
                  {
                    if ( v674 )
                    {
                      i = v674;
                      if ( RtlULongLongAdd(v674, 4uLL, &i) >= 0 )
                      {
                        v537 = (int *)i;
                        if ( !*v358 )
                        {
                          v537 = 0LL;
                        }
                        if ( *v358 == (_DWORD)v534 && *v537 >= 0 && v536 > v535 )
                        {
                          v661 = v358;
                          v662 = 0;
                          ullAugend = (size_t)v358;
                          while ( v662 < v535 )
                          {
                            v663 = *v661;
                            if ( RtlULongLongAdd((ULONGLONG)v661, v534, &ullAugend) < 0
                              || RtlULongLongAdd(ullAugend, v663, &ullAugend) < 0 )
                            {
                              goto LABEL_676;
                            }
                            v661 = (unsigned int *)ullAugend;
                            v662 = v535 + v664;
                            v534 = 4LL;
                          }
                          RtlULongLongAdd((ULONGLONG)v661, v534, &ullAugend);
                        }
                      }
                    }
                  }
                }
LABEL_676:
                v357 = v689;
                v362 = v361;
                goto LABEL_517;
              }
LABEL_646:
              v513 = GetProcessHeap();
              HeapFree(v513, 0, v413);
              goto LABEL_647;
            }
          }
        }
      }
LABEL_514:
      v357 = v365;
      goto LABEL_515;
    }
    uAddend[1] = uAugend;
    v31 = uAugend;
    v32 = GetProcessHeap();
    v33 = HeapAlloc(v32, 8u, v31);
    if ( !v33 )
    {
      v14 = -1073741801;
      v668 = -1073741801;
LABEL_26:
      v10 = (_DWORD *)v681;
      goto LABEL_487;
    }
    *(_QWORD *)&uAddend[2] = v33;
    v671 = 0;
    LODWORD(pullResult_4) = 0;
    uAddend[0] = 0;
    v682 = 0LL;
    pcchLength = (size_t)v33;
    v668 = RtlULongLongAdd((ULONGLONG)v33, 4uLL, (ULONGLONG *)&pullResult_4);
    v14 = v668;
    if ( (v668 & 0x80000000) != 0 )
    {
      goto LABEL_483;
    }
    if ( (unsigned __int64)(v34 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_80;
    }
    v35 = pullResult_4;
    *v34 = 4;
    *v35 = 0;
    v36 = *(UINT **)&uAddend[2];
    v37 = uAddend[0] + 1;
    LODWORD(pullResult_4) = 0;
    ++uAddend[0];
    v682 = 0LL;
    if ( *(_QWORD *)&uAddend[2] )
    {
      pcchLength = *(_QWORD *)&uAddend[2];
      for ( m = 0; m < v37; ++m )
      {
        v39 = *v36;
        puResult = 0;
        v668 = RtlUIntAdd(4u, v39, &puResult);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v668 = RtlULongLongAdd(v40, puResult, &pcchLength);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v36 = (UINT *)pcchLength;
      }
      v668 = RtlULongLongAdd((ULONGLONG)v36, 4uLL, (ULONGLONG *)&pullResult_4);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
      if ( (unsigned __int64)(v41 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_80;
      }
      v42 = pullResult_4;
      *v41 = 160;
      *v42 = *v13;
      v42[1] = v13[1];
      v42[2] = v13[2];
      v42[3] = v13[3];
      v42[4] = v13[4];
      v42[5] = v13[5];
      v42[6] = v13[6];
      v42[7] = v13[7];
      v42[8] = v13[8];
      v42[9] = v13[9];
    }
    else
    {
      puResult = 0;
      v668 = RtlUIntAdd(4u, 0xA0u, &puResult);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
      v668 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
    }
    v43 = *(UINT **)&uAddend[2];
    v44 = uAddend[0] + 1;
    LODWORD(pullResult_4) = 0;
    ++uAddend[0];
    v682 = 0LL;
    if ( *(_QWORD *)&uAddend[2] )
    {
      pcchLength = *(_QWORD *)&uAddend[2];
      for ( n = 0; n < v44; ++n )
      {
        v46 = *v43;
        puResult = 0;
        v668 = RtlUIntAdd(4u, v46, &puResult);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v668 = RtlULongLongAdd(v47, puResult, &pcchLength);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v43 = (UINT *)pcchLength;
      }
      v668 = RtlULongLongAdd((ULONGLONG)v43, 4uLL, (ULONGLONG *)&pullResult_4);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
      if ( (unsigned __int64)(v48 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_80;
      }
      v49 = pullResult_4;
      *v48 = 8;
      *v49 = *v9;
    }
    else
    {
      puResult = 0;
      v668 = RtlUIntAdd(4u, 8u, &puResult);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
      v668 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
    }
    v50 = *(UINT **)&uAddend[2];
    v51 = uAddend[0] + 1;
    LODWORD(pullResult_4) = 0;
    ++uAddend[0];
    v682 = 0LL;
    if ( *(_QWORD *)&uAddend[2] )
    {
      pcchLength = *(_QWORD *)&uAddend[2];
      for ( ii = 0; ii < v51; ++ii )
      {
        v54 = *v50;
        puResult = 0;
        v668 = RtlUIntAdd(4u, v54, &puResult);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v668 = RtlULongLongAdd(v55, puResult, &pcchLength);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v50 = (UINT *)pcchLength;
      }
      v668 = RtlULongLongAdd((ULONGLONG)v50, 4uLL, (ULONGLONG *)&pullResult_4);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
      if ( (unsigned __int64)(v56 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_80;
      }
      v57 = (ULONGLONG *)pullResult_4;
      v58 = i;
      *v56 = 8;
      *v57 = v58;
    }
    else
    {
      puResult = 0;
      v668 = RtlUIntAdd(4u, 8u, &puResult);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
      v668 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
      v14 = v668;
      if ( (v668 & 0x80000000) != 0 )
      {
        goto LABEL_483;
      }
    }
    ++uAddend[0];
    ullAugend = 0LL;
    if ( StringCchLengthW(psz, v52, &ullAugend) < 0 )
    {
      v14 = -1073741762;
LABEL_482:
      v668 = v14;
      goto LABEL_483;
    }
    v668 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
    v14 = v668;
    if ( (v668 & 0x80000000) == 0 )
    {
      LODWORD(pullResult_4) = 0;
      v682 = 0LL;
      v60 = (unsigned int)(2 * ullAugend);
      if ( !(_DWORD)v60 )
      {
        v14 = -1073741811;
        goto LABEL_482;
      }
      v61 = *(UINT **)&uAddend[2];
      if ( *(_QWORD *)&uAddend[2] )
      {
        pcchLength = *(_QWORD *)&uAddend[2];
        for ( jj = 0; ; jj = v672 + 1 )
        {
          v672 = jj;
          if ( jj >= v59 )
          {
            break;
          }
          v64 = *v61;
          puResult = 0;
          v668 = RtlUIntAdd(4u, v64, &puResult);
          v14 = v668;
          if ( (v668 & 0x80000000) != 0 )
          {
            goto LABEL_483;
          }
          v668 = RtlULongLongAdd(v65, puResult, &pcchLength);
          v14 = v668;
          if ( (v668 & 0x80000000) != 0 )
          {
            goto LABEL_82;
          }
          v61 = (UINT *)pcchLength;
        }
        v668 = RtlULongLongAdd((ULONGLONG)v61, 4uLL, (ULONGLONG *)&pullResult_4);
        v14 = v668;
        if ( (v668 & 0x80000000) == 0 )
        {
          if ( (unsigned __int64)v66 + v60 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
          {
            goto LABEL_80;
          }
          v67 = psz;
          v68 = pullResult_4;
          *v66 = v60;
          memcpy_0(v68, v67, (unsigned int)v60);
          v59 = uAddend[0];
          goto LABEL_72;
        }
      }
      else
      {
        puResult = 0;
        v668 = RtlUIntAdd(4u, v60, &puResult);
        v14 = v668;
        if ( (v668 & 0x80000000) != 0 )
        {
          goto LABEL_483;
        }
        v62 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
        v59 = uAddend[0];
        v14 = v62;
        v668 = v62;
        if ( v62 >= 0 )
        {
LABEL_72:
          uAddend[0] = ++v59;
LABEL_83:
          v69 = *(UINT **)&uAddend[2];
          LODWORD(pullResult_4) = 0;
          v682 = 0LL;
          if ( *(_QWORD *)&uAddend[2] )
          {
            pcchLength = *(_QWORD *)&uAddend[2];
            for ( kk = 0; kk < v59; ++kk )
            {
              v71 = *v69;
              puResult = 0;
              v668 = RtlUIntAdd(4u, v71, &puResult);
              v14 = v668;
              if ( (v668 & 0x80000000) != 0 )
              {
                goto LABEL_483;
              }
              v668 = RtlULongLongAdd(v72, puResult, &pcchLength);
              v14 = v668;
              if ( (v668 & 0x80000000) != 0 )
              {
                goto LABEL_483;
              }
              v69 = (UINT *)pcchLength;
            }
            v668 = RtlULongLongAdd((ULONGLONG)v69, 4uLL, (ULONGLONG *)&pullResult_4);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            if ( (unsigned __int64)(v73 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_80;
            }
            v74 = pullResult_4;
            *v73 = 4;
            *v74 = 0;
          }
          else
          {
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
          }
          v75 = *(UINT **)&uAddend[2];
          v76 = uAddend[0] + 1;
          LODWORD(pullResult_4) = 0;
          ++uAddend[0];
          v682 = 0LL;
          if ( !*(_QWORD *)&uAddend[2] )
          {
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(uAddend[1], puResult, &uAddend[1]);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
LABEL_107:
            ++uAddend[0];
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            uAugend = puResult;
            puResult = 0;
            v668 = RtlUIntAdd(v82, 8u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(v83, puResult, &uAugend);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(uAugend, puResult, &uAugend);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(uAugend, puResult, &uAugend);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(uAugend, puResult, &uAugend);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            puResult = 0;
            v668 = RtlUIntAdd(4u, 4u, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlUIntAdd(uAugend, puResult, &uAugend);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v84 = uAugend;
            v85 = 0LL;
            v684 = 0LL;
            Size = __rdtsc();
            v701 = 8;
            puResult = 0;
            v87 = RtlUIntAdd(8u, uAddend[1], &v701);
            if ( v87 < 0 )
            {
              uAugend = v84;
            }
            else
            {
              v88 = (v701 + 7) & 0xFFFFFFF8;
              if ( v88 < v701 )
              {
                v14 = -805306219;
LABEL_123:
                v668 = v14;
LABEL_134:
                v9 = v690;
                goto LABEL_26;
              }
              v701 = (v701 + 7) & 0xFFFFFFF8;
              v89 = v88;
              v90 = GetProcessHeap();
              lpMem = HeapAlloc(v90, 8u, v89);
              v91 = (char *)lpMem;
              if ( !lpMem )
              {
                v14 = -805306345;
                goto LABEL_123;
              }
              *(_DWORD *)lpMem = uAddend[0];
              ullAugend = (size_t)v91;
              v87 = RtlULongLongAdd((ULONGLONG)v91, 4uLL, &ullAugend);
              if ( v87 >= 0 )
              {
                v93 = ullAugend;
                *(_DWORD *)ullAugend = uAddend[1];
                v87 = RtlULongLongAdd(v93, v92, &ullAugend);
                if ( v87 >= 0 )
                {
                  *(_QWORD *)&v91[v701 - 8] = Size;
                  memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
                  v86 = v701;
                  v85 = (unsigned __int8 *)v91;
                  puResult = v701;
                  v684 = v91;
                  goto LABEL_130;
                }
                v91 = (char *)lpMem;
              }
              v94 = GetProcessHeap();
              HeapFree(v94, 0, v91);
              v86 = 0;
            }
LABEL_130:
            v95 = 0LL;
            v672 = 0;
            v676 = 0LL;
            v14 = v87 | 0x10000000;
            v674 = 0LL;
            v668 = v14;
            v678 = 0LL;
            v680 = 0LL;
            v689 = 0LL;
            if ( v14 < 0 )
            {
              goto LABEL_326;
            }
            if ( !v85 )
            {
              v14 = -805306355;
              v668 = -805306355;
LABEL_133:
              v5 = 1;
              goto LABEL_134;
            }
            if ( !v86
              || (v96 = v86,
                  Size = v86,
                  dwBytes = v86 + 8LL,
                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)dwBytes),
                  (v97 = pcchLength) == 0) )
            {
              v14 = -805306367;
              goto LABEL_400;
            }
            v98 = 0LL;
            ullAugend = 0LL;
            v99 = 0;
            v675 = 0;
            if ( puResult )
            {
              do
              {
                v99 ^= v85[v98++];
              }
              while ( v98 < v96 );
              v675 = v99;
            }
            v686 = 0xC81ECB17B1B54A58uLL;
            lpMem = (LPVOID)pcchLength;
            v100 = v85;
            v101 = v96 & 7;
            if ( (v96 & 7) != 0 )
            {
              v102 = 0;
              v103 = 0;
              v104 = 0;
              v677 = 0;
              v679 = 0;
              if ( v101 )
              {
                do
                {
                  v105 = *v100++;
                  puResult = 8 * v104;
                  if ( v104 >= 4 )
                  {
                    v103 = v679;
                    v102 |= v105 << (56 - puResult);
                  }
                  else
                  {
                    v103 = (v105 << (24 - puResult)) | v679;
                    v679 = v103;
                  }
                  ++v104;
                }
                while ( (int)v104 < v101 );
                v677 = v102;
              }
              v106 = v103 ^ 0xB17A307A;
              puResult = 0;
              v107 = v677 ^ 0x42F6B18D;
              v108 = v103 ^ 0xB17A307A;
              v109 = v677 ^ 0x42F6B18D;
              if ( v101 )
              {
                v110 = (_BYTE *)pcchLength;
                do
                {
                  lpMem = v110 + 1;
                  if ( puResult >= 4 )
                  {
                    v109 = __ROR4__(v109, 24);
                    v111 = v109;
                  }
                  else
                  {
                    v108 = __ROR4__(v108, 24);
                    v111 = v108;
                  }
                  *v110 = v111;
                  ++puResult;
                  v110 = lpMem;
                }
                while ( (int)puResult < v101 );
              }
              if ( (unsigned int)v101 <= 4 )
              {
                v112 = 0;
                if ( (unsigned int)v101 < 4 )
                {
                  v106 = v106 >> (32 - 8 * v101) << (32 - 8 * v101);
                }
              }
              else
              {
                v112 = v107 >> (64 - 8 * v101) << (64 - 8 * v101);
              }
            }
            else
            {
              v106 = 0;
              v112 = -1;
              v679 = 0;
              v677 = 0;
            }
            v682 = (char *)(Size >> 3);
            if ( Size >> 3 )
            {
              v113 = lpMem;
              v114 = v682;
              v115 = v677;
              v116 = v679;
              v691[0] = WORD1(v686);
              v117 = 19032;
              v668 = HIWORD(v686);
              v118 = HIDWORD(v686) ^ 0xB1B54A58;
              puResult = 19032;
              do
              {
                v119 = v100[3] | ((v100[2] | ((v100[1] | (*v100 << 8)) << 8)) << 8);
                v120 = v100[7] | ((v100[6] | ((v100[5] | (v100[4] << 8)) << 8)) << 8);
                v682 = (char *)(v100 + 8);
                v121 = v112 ^ v120;
                v122 = (v112 ^ v120) - v117;
                v123 = __ROR4__(v106 ^ v119 ^ v122, 15);
                v124 = v106 ^ v119 ^ HIDWORD(v686) ^ v122;
                v125 = v121 ^ (__ROR4__(v124, 7) + WORD1(v686) * v123);
                v126 = v124 ^ (WORD2(v686) * __ROR4__(v125 - 1313519016, 9) - __ROR4__(v125, 10));
                v127 = v125 ^ (__ROR4__(v126, 27) + HIWORD(v686) * __ROR4__(v126 ^ WORD2(v686), 28));
                v128 = v126 ^ (HIDWORD(v686) - (v127 ^ 0xB1B54A58));
                v129 = v127 ^ (WORD1(v686) * (v128 - puResult) - (v128 >> 6));
                v130 = v128 ^ (puResult * (WORD2(v686) ^ __ROR4__(v129, 15)));
                v131 = v129 ^ (WORD2(v686) * (v668 + __ROR4__(~v130, 3)));
                v132 = v130 ^ (v131 - puResult - HIDWORD(v686));
                v133 = v131 ^ (v691[0] * (v132 ^ HIWORD(v686))) ^ __ROR4__(v132, 10);
                v134 = v132 ^ __ROR4__(v133, 3) ^ (WORD2(v686) * __ROR4__(v133 ^ puResult, 26));
                v135 = v133 ^ (puResult * (__ROR4__(v134, 15) - HIWORD(v686)));
                v136 = v134 ^ ((v135 ^ (v135 >> 14)) >> 1) ^ (puResult * (v668 ^ v135)) ^ (puResult
                                                                                         * __ROR4__(
                                                                                             v135 - WORD2(v686),
                                                                                             29));
                v137 = v135 ^ (WORD1(v686) * (v136 - WORD2(v686)) - (v136 >> 13));
                v138 = v136 ^ __ROR4__(v137, 11) ^ (WORD2(v686) * __ROR4__(-1313519016 - v137, 9));
                v139 = v137 ^ (v138 + 1313519016 - HIWORD(v686));
                v140 = v138 ^ (puResult * (v139 ^ WORD1(v686)) - __ROR4__(v139, 7));
                v141 = v139 ^ (WORD1(v686) * __ROR4__(v140 ^ HIWORD(v686), 28) - __ROR4__(v140, 16));
                v142 = v140 ^ (__ROR4__(v141, 4) + WORD2(v686) * __ROR4__(-1313519016 - v141, 10));
                v143 = v141 ^ __ROR4__(v142, 9) ^ (HIWORD(v686) * __ROR4__(v142 + 1313519016, 4));
                v144 = v142 ^ (puResult * __ROR4__(v143 ^ HIDWORD(v686), 24) - __ROR4__(v143, 30));
                v145 = v143 ^ (WORD1(v686) * __ROR4__(HIDWORD(v686) - v144, 11) - __ROR4__(v144, 12));
                v146 = v116;
                v116 = v119;
                v100 = (unsigned __int8 *)v682;
                v147 = v144 ^ (v145 >> 8) ^ (WORD2(v686) * (v145 ^ WORD1(v686)));
                v106 = v147 ^ v146;
                v113[3] = v106;
                v148 = v145 ^ v115 ^ v118;
                v117 = puResult;
                v112 = v147 ^ v148;
                v113[7] = v112;
                v115 = v120;
                v113[2] = __ROR4__(v106, 8);
                v113[6] = __ROR4__(v112, 8);
                v113[1] = __ROR4__(v106, 16);
                v113[5] = __ROR4__(v112, 16);
                *v113 = __ROR4__(v106, 24);
                v113[4] = __ROR4__(v112, 24);
                v113 += 8;
                --v114;
              }
              while ( v114 );
              v99 = v675;
              v95 = (unsigned int *)v676;
              v85 = (unsigned __int8 *)v684;
              v13 = (_OWORD *)v694;
              v97 = pcchLength;
            }
            *(_QWORD *)(v97 + Size) = v99;
            v149 = GetProcessHeap();
            v676 = (ULONGLONG)HeapAlloc(v149, 8u, 0x30uLL);
            v150 = v676;
            if ( v676 )
            {
              *(_DWORD *)v676 = dwBytes;
              v152 = GetProcessHeap();
              v153 = HeapAlloc(v152, 8u, (unsigned int)dwBytes);
              if ( !v153 )
              {
                goto LABEL_167;
              }
              *(_QWORD *)(v150 + 8) = v153;
              memcpy_0(v153, (const void *)pcchLength, (unsigned int)dwBytes);
              *(_DWORD *)(v150 + 16) = 160;
              v154 = GetProcessHeap();
              v155 = HeapAlloc(v154, 8u, 0xA0uLL);
              if ( !v155 )
              {
                goto LABEL_167;
              }
              *(_QWORD *)(v150 + 24) = v155;
              *v155 = xmmword_1807241B0;
              v155[1] = xmmword_1807241C0;
              v155[2] = xmmword_1807241D0;
              v155[3] = xmmword_1807241E0;
              v155[4] = xmmword_1807241F0;
              v155[5] = xmmword_180724200;
              v155[6] = xmmword_180724210;
              v155[7] = xmmword_180724220;
              v155[8] = xmmword_180724230;
              v155[9] = xmmword_180724240;
              *(_DWORD *)(v150 + 32) = 8;
              v156 = GetProcessHeap();
              v157 = HeapAlloc(v156, 8u, 8uLL);
              if ( v157 )
              {
                *(_QWORD *)(v150 + 40) = v157;
                *v157 = qword_180724250;
                ullAugend = v150;
                v151 = 0;
                v95 = (unsigned int *)ullAugend;
                ullAugend = 0LL;
              }
              else
              {
LABEL_167:
                v151 = -1073741801;
                v158 = v676;
                v682 = *(char **)(v676 + 8);
                if ( v682 )
                {
                  v159 = GetProcessHeap();
                  HeapFree(v159, 0, v682);
                  v158 = v676;
                  *(_QWORD *)(v676 + 8) = 0LL;
                }
                v682 = *(char **)(v158 + 24);
                if ( v682 )
                {
                  v160 = GetProcessHeap();
                  HeapFree(v160, 0, v682);
                  v158 = v676;
                  *(_QWORD *)(v676 + 24) = 0LL;
                }
                v682 = *(char **)(v158 + 40);
                if ( v682 )
                {
                  v161 = GetProcessHeap();
                  HeapFree(v161, 0, v682);
                  *(_QWORD *)(v676 + 40) = 0LL;
                }
                v162 = GetProcessHeap();
                HeapFree(v162, 0, (LPVOID)v676);
              }
            }
            else
            {
              v151 = -1073741801;
            }
            v163 = GetProcessHeap();
            HeapFree(v163, 0, (LPVOID)pcchLength);
            v164 = ullAugend;
            if ( ullAugend )
            {
              v682 = *(char **)(ullAugend + 8);
              if ( v682 )
              {
                v165 = GetProcessHeap();
                HeapFree(v165, 0, v682);
                v164 = ullAugend;
                *(_QWORD *)(ullAugend + 8) = 0LL;
              }
              v682 = *(char **)(v164 + 24);
              if ( v682 )
              {
                v166 = GetProcessHeap();
                HeapFree(v166, 0, v682);
                v164 = ullAugend;
                *(_QWORD *)(ullAugend + 24) = 0LL;
              }
              v682 = *(char **)(v164 + 40);
              if ( v682 )
              {
                v167 = GetProcessHeap();
                HeapFree(v167, 0, v682);
                *(_QWORD *)(ullAugend + 40) = 0LL;
              }
              v168 = GetProcessHeap();
              HeapFree(v168, 0, (LPVOID)ullAugend);
            }
            v14 = v151 | 0x10000000;
            v668 = v14;
            if ( v14 < 0 )
            {
              goto LABEL_327;
            }
            v169 = *v95;
            v677 = 0;
            v668 = 4;
            v171 = RtlUIntAdd(4u, v169, &v668);
            if ( v171 >= 0 )
            {
              v171 = RtlUIntAdd(v668, v170, &v668);
              if ( v171 >= 0 )
              {
                v171 = RtlUIntAdd(v668, v95[4], &v668);
                if ( v171 >= 0 )
                {
                  v171 = RtlUIntAdd(v668, v172, &v668);
                  if ( v171 >= 0 )
                  {
                    v171 = RtlUIntAdd(v668, v95[8], &v668);
                    if ( v171 >= 0 )
                    {
                      v173 = v668;
                      v174 = GetProcessHeap();
                      Size = (SIZE_T)HeapAlloc(v174, 8u, v173);
                      v175 = Size;
                      if ( !Size )
                      {
                        v14 = -805306345;
LABEL_400:
                        v668 = v14;
                        goto LABEL_327;
                      }
                      v176 = *v95;
                      v676 = Size;
                      *(_DWORD *)Size = v176;
                      v171 = RtlULongLongAdd(v175, 4uLL, &v676);
                      if ( v171 < 0 )
                      {
                        goto LABEL_198;
                      }
                      memcpy_0((void *)v676, *((const void **)v95 + 1), *v95);
                      v171 = RtlULongLongAdd(v676, *v95, &v676);
                      if ( v171 < 0 )
                      {
                        goto LABEL_198;
                      }
                      v177 = v676;
                      *(_DWORD *)v676 = v95[4];
                      v171 = RtlULongLongAdd(v177, 4uLL, &v676);
                      if ( v171 < 0
                        || (memcpy_0((void *)v676, *((const void **)v95 + 3), v95[4]),
                            v171 = RtlULongLongAdd(v676, v95[4], &v676),
                            v171 < 0)
                        || (v178 = v676, *(_DWORD *)v676 = v95[8], v171 = RtlULongLongAdd(v178, 4uLL, &v676), v171 < 0)
                        || (memcpy_0((void *)v676, *((const void **)v95 + 5), v95[8]),
                            v171 = RtlULongLongAdd(v676, v95[8], &v676),
                            v171 < 0) )
                      {
LABEL_198:
                        v179 = GetProcessHeap();
                        HeapFree(v179, 0, (LPVOID)Size);
                      }
                      else
                      {
                        v674 = Size;
                        v677 = v668;
                      }
                    }
                  }
                }
              }
            }
            v14 = v171 | 0x10000000;
            v668 = v14;
            if ( v14 < 0 )
            {
              goto LABEL_327;
            }
            v708 = 8;
            v180 = RtlUIntAdd(8u, uAugend, &v708);
            v14 = v180 | 0x10000000;
            v668 = v180 | 0x10000000;
            if ( v180 < 0 )
            {
              goto LABEL_327;
            }
            v181 = ((unsigned __int64)v708 + 7) >> 3;
            if ( 8 * (int)v181 < v708 )
            {
              v14 = -1073741675;
              goto LABEL_400;
            }
            v711 = 8 * v181;
            v668 = RtlUIntAdd(8 * v181, 8u, &v711);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
LABEL_327:
              v275 = GetProcessHeap();
              HeapFree(v275, 0, v85);
              goto LABEL_328;
            }
            if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
            {
              v183 = *(UINT **)&uAddend[2];
              v184 = 0;
              ullAugend = *(_QWORD *)&uAddend[2];
              while ( 1 )
              {
                puResult = v184;
                if ( v184 )
                {
                  break;
                }
                v668 = RtlULongLongAdd((ULONGLONG)v183, 4uLL, &ullAugend);
                v14 = v668;
                if ( (v668 & 0x80000000) != 0 )
                {
                  goto LABEL_214;
                }
                v668 = RtlULongLongAdd(ullAugend, *v185, &ullAugend);
                v14 = v668;
                if ( (v668 & 0x80000000) != 0 )
                {
                  goto LABEL_214;
                }
                v183 = (UINT *)ullAugend;
                v184 = puResult + 1;
              }
              v691[0] = *v183;
              v668 = RtlULongLongAdd((ULONGLONG)v183, 4uLL, &ullAugend);
              v14 = v668;
              if ( (v668 & 0x80000000) != 0 )
              {
                goto LABEL_214;
              }
              if ( v186 && uAddend[0] > 2 )
              {
                ullAugend = v186;
                for ( mm = 0; ; mm = puResult + 1 )
                {
                  puResult = mm;
                  if ( mm >= 2 )
                  {
                    break;
                  }
                  v668 = RtlULongLongAdd(v186, 4uLL, &ullAugend);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0 )
                  {
                    goto LABEL_214;
                  }
                  v668 = RtlULongLongAdd(ullAugend, *v192, &ullAugend);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0 )
                  {
                    goto LABEL_214;
                  }
                  v186 = ullAugend;
                }
                v668 = RtlULongLongAdd(v186, 4uLL, &ullAugend);
                v14 = v668;
                if ( (v668 & 0x80000000) == 0 )
                {
                  uAugend = 4;
                  v668 = RtlUIntAdd(4u, v711, &uAugend);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0 )
                  {
                    goto LABEL_231;
                  }
                  v668 = RtlUIntAdd(uAugend, 4u, &uAugend);
                  v14 = v668;
                  if ( (v668 & 0x80000000) != 0
                    || (v668 = RtlUIntAdd(uAugend, v691[0], &uAugend), v14 = v668, (v668 & 0x80000000) != 0)
                    || (v668 = RtlUIntAdd(uAugend, 4u, &uAugend), v14 = v668, (v668 & 0x80000000) != 0)
                    || (v668 = RtlUIntAdd(uAugend, *v193, &uAugend), v14 = v668, (v668 & 0x80000000) != 0) )
                  {
LABEL_231:
                    v187 = 0;
                    puResult = 0;
                    if ( v14 < 0 )
                    {
LABEL_234:
                      v674 = v182;
                      goto LABEL_327;
                    }
                  }
                  else
                  {
                    v187 = uAugend;
                    puResult = uAugend;
                  }
                  if ( v187 > 0x400000 )
                  {
                    v14 = -2147418113;
                    v668 = -2147418113;
                    goto LABEL_234;
                  }
                  goto LABEL_215;
                }
LABEL_214:
                v187 = 0;
                puResult = 0;
                if ( v14 < 0 )
                {
                  goto LABEL_327;
                }
LABEL_215:
                v674 = v182;
                v188 = v187;
                v189 = GetProcessHeap();
                v678 = (ULONGLONG)HeapAlloc(v189, 8u, v188);
                if ( !v678 )
                {
                  v14 = -805306345;
                  v668 = -805306345;
                  v678 = 0LL;
                  goto LABEL_327;
                }
                v190 = v674;
                phModule = 0LL;
                v720 = 0LL;
                v721 = 0LL;
                if ( !v674 )
                {
                  v14 = -2147024809;
LABEL_269:
                  v668 = v14;
LABEL_270:
                  v674 = v190;
                  goto LABEL_327;
                }
                LODWORD(v721) = v677;
                *(_QWORD *)((char *)&v721 + 4) = puResult;
                *(_QWORD *)&v720 = v674;
                *((_QWORD *)&v720 + 1) = v678;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (v195 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v196 = v195(134LL, &v720);
                  v14 = v196 | 0x10000000;
                  v668 = v196 | 0x10000000;
                  if ( v196 >= 0 )
                  {
                    v197 = DWORD1(v721);
                    goto LABEL_247;
                  }
                }
                else
                {
                  v194 = GetLastError();
                  v668 = v194;
                  v14 = v194;
                  if ( v194 > 0 )
                  {
                    v14 = (unsigned __int16)v194 | 0x80070000;
                    v668 = v14;
                  }
                  if ( v14 >= 0 )
                  {
                    v14 = -2147467259;
                    goto LABEL_269;
                  }
                }
                if ( v14 == -805306333 )
                {
                  v14 = -2147024774;
                  goto LABEL_400;
                }
                if ( v14 < 0 )
                {
                  goto LABEL_270;
                }
                v197 = puResult;
LABEL_247:
                v198 = (unsigned int *)v678;
                uAugend = 0;
                v676 = v678;
                if ( v197 >= 4 )
                {
                  v200 = RtlULongLongAdd(v678, 4uLL, &v676);
                  if ( v200 < 0 )
                  {
                    goto LABEL_293;
                  }
                  v200 = RtlUIntAdd(0, v199, &uAugend);
                  if ( v200 < 0 )
                  {
                    v678 = (ULONGLONG)v198;
                    goto LABEL_292;
                  }
                  v203 = *v198;
                  v677 = v203;
                  if ( v202 - uAugend >= (unsigned int)v203 )
                  {
                    Size = v203;
                    lpMem = (LPVOID)v676;
                    v200 = RtlULongLongAdd(v676, (unsigned int)v203, &v676);
                    if ( v200 < 0 )
                    {
                      goto LABEL_293;
                    }
                    v200 = RtlUIntAdd(uAugend, v204, &uAugend);
                    if ( v200 < 0 )
                    {
                      goto LABEL_293;
                    }
                    if ( v205 - uAugend >= 4 )
                    {
                      puResult = *(_DWORD *)v676;
                      v200 = RtlULongLongAdd(v676, 4uLL, &v676);
                      if ( v200 < 0 )
                      {
                        goto LABEL_293;
                      }
                      v200 = RtlUIntAdd(uAugend, v206, &uAugend);
                      if ( v200 < 0 )
                      {
                        goto LABEL_293;
                      }
                      if ( v207 - uAugend >= puResult )
                      {
                        pcchLength = puResult;
                        dwBytes = v676;
                        v200 = RtlULongLongAdd(v676, puResult, &v676);
                        if ( v200 < 0 )
                        {
                          goto LABEL_293;
                        }
                        v200 = RtlUIntAdd(uAugend, puResult, &uAugend);
                        if ( v200 < 0 )
                        {
                          goto LABEL_293;
                        }
                        if ( v208 - uAugend >= 4 )
                        {
                          v679 = *(_DWORD *)v676;
                          v200 = RtlULongLongAdd(v676, 4uLL, &v676);
                          if ( v200 < 0 )
                          {
                            goto LABEL_293;
                          }
                          v200 = RtlUIntAdd(uAugend, v209, &uAugend);
                          if ( v200 < 0 )
                          {
                            goto LABEL_293;
                          }
                          if ( v210 - uAugend >= v679 )
                          {
                            v200 = RtlUIntAdd(uAugend, v679, &uAugend);
                            if ( v200 >= 0 )
                            {
                              if ( v212 != uAugend || v677 + v211 + puResult + 12LL != v212 )
                              {
                                goto LABEL_266;
                              }
                              v213 = GetProcessHeap();
                              v214 = HeapAlloc(v213, 8u, 0x30uLL);
                              ullAugend = (size_t)v214;
                              if ( !v214 )
                              {
                                v14 = -805306345;
                                goto LABEL_269;
                              }
                              v680 = 0LL;
                              if ( lpMem )
                              {
                                *(_DWORD *)v214 = v677;
                                v215 = GetProcessHeap();
                                v216 = HeapAlloc(v215, 8u, Size);
                                if ( !v216 )
                                {
                                  goto LABEL_281;
                                }
                                v214[1] = v216;
                                memcpy_0(v216, lpMem, Size);
                              }
                              else
                              {
                                *(_DWORD *)v214 = 0;
                                v214[1] = 0LL;
                              }
                              if ( !dwBytes )
                              {
                                *((_DWORD *)v214 + 4) = 0;
                                v214[3] = 0LL;
                                goto LABEL_279;
                              }
                              *((_DWORD *)v214 + 4) = puResult;
                              v217 = GetProcessHeap();
                              v218 = HeapAlloc(v217, 8u, pcchLength);
                              if ( v218 )
                              {
                                v214[3] = v218;
                                memcpy_0(v218, (const void *)dwBytes, pcchLength);
LABEL_279:
                                if ( v676 )
                                {
                                  v219 = v679;
                                  *((_DWORD *)v214 + 8) = v679;
                                  Size = v219;
                                  v220 = GetProcessHeap();
                                  v221 = HeapAlloc(v220, 8u, Size);
                                  if ( !v221 )
                                  {
                                    goto LABEL_281;
                                  }
                                  v214[5] = v221;
                                  memcpy_0(v221, (const void *)v676, Size);
                                }
                                else
                                {
                                  *((_DWORD *)v214 + 8) = 0;
                                  v214[5] = 0LL;
                                }
                                v201 = (LPVOID *)v214;
                                v200 = 0;
                                v680 = v201;
LABEL_292:
                                v674 = v190;
                                v684 = v85;
                                v676 = (ULONGLONG)v95;
                                goto LABEL_294;
                              }
LABEL_281:
                              v200 = STATUS_NO_MEMORY;
                              v222 = ullAugend;
                              v676 = (ULONGLONG)v95;
                              v684 = v85;
                              v674 = v190;
                              v682 = *(char **)(ullAugend + 8);
                              if ( v682 )
                              {
                                v223 = GetProcessHeap();
                                HeapFree(v223, 0, v682);
                                v222 = ullAugend;
                                *(_QWORD *)(ullAugend + 8) = 0LL;
                              }
                              v682 = *(char **)(v222 + 24);
                              if ( v682 )
                              {
                                v224 = GetProcessHeap();
                                HeapFree(v224, 0, v682);
                                v222 = ullAugend;
                                *(_QWORD *)(ullAugend + 24) = 0LL;
                              }
                              v682 = *(char **)(v222 + 40);
                              if ( v682 )
                              {
                                v225 = GetProcessHeap();
                                HeapFree(v225, 0, v682);
                                *(_QWORD *)(ullAugend + 40) = 0LL;
                              }
                              v226 = GetProcessHeap();
                              HeapFree(v226, 0, (LPVOID)ullAugend);
                              v201 = 0LL;
                              v680 = 0LL;
                              v676 = (ULONGLONG)v95;
                              v684 = v85;
                              v674 = v190;
LABEL_294:
                              v14 = v200 | 0x10000000;
                              v668 = v14;
                              if ( v14 < 0 )
                              {
                                goto LABEL_327;
                              }
                              if ( !v201 || (lpMem = v201[1]) == 0LL || !*(_DWORD *)v201 )
                              {
                                v14 = -805306355;
LABEL_325:
                                v668 = v14;
                                v689 = 0LL;
                                goto LABEL_326;
                              }
                              v227 = *(unsigned int *)v201 - 8LL;
                              *(_QWORD *)v691 = v227;
                              v689 = DirectUI::HAlloc((DirectUI *)v227);
                              v228 = (DirectUI *)v689;
                              if ( !v689 )
                              {
LABEL_324:
                                v14 = -805306367;
                                goto LABEL_325;
                              }
                              v229 = (unsigned __int8 *)lpMem;
                              v230 = 0;
                              v675 = 0;
                              v686 = 0x7F1137FAB69605ELL;
                              ullAugend = (size_t)lpMem;
                              Size = (SIZE_T)v689;
                              v231 = v227 & 7;
                              if ( (v227 & 7) != 0 )
                              {
                                v232 = 0;
                                v679 = 0;
                                v668 = 0;
                                v233 = 0;
                                do
                                {
                                  v234 = *v229++;
                                  puResult = 8 * v232;
                                  if ( (unsigned int)v232 >= 4 )
                                  {
                                    v235 = (v234 << (56 - puResult)) | v679;
                                    v679 = v235;
                                  }
                                  else
                                  {
                                    v235 = v679;
                                    v233 |= v234 << (24 - puResult);
                                  }
                                  ++v232;
                                }
                                while ( v232 < (int)v231 );
                                v668 = v233;
                                ullAugend = (size_t)v229;
                                puResult = 0;
                                v236 = v235 ^ 0x699A899C;
                                v237 = v233 ^ 0x92F65A5;
                                v238 = v233 ^ 0x92F65A5;
                                v239 = v236;
                                if ( (v227 & 7) != 0 )
                                {
                                  v240 = v689;
                                  do
                                  {
                                    v682 = v240 + 1;
                                    if ( puResult >= 4 )
                                    {
                                      v239 = __ROR4__(v239, 24);
                                      v241 = v239;
                                    }
                                    else
                                    {
                                      v238 = __ROR4__(v238, 24);
                                      v241 = v238;
                                    }
                                    *v240 = v241;
                                    ++puResult;
                                    v240 = v682;
                                  }
                                  while ( (int)puResult < (int)v231 );
                                  Size = (SIZE_T)v682;
                                }
                                if ( (unsigned int)v231 <= 4 )
                                {
                                  v242 = 0;
                                  if ( (unsigned int)v231 < 4 )
                                  {
                                    v231 = (unsigned int)(32 - 8 * v231);
                                    v237 = v237 >> v231 << v231;
                                  }
                                }
                                else
                                {
                                  v231 = (unsigned int)(64 - 8 * v231);
                                  v242 = v236 >> v231 << v231;
                                }
                                v229 = (unsigned __int8 *)ullAugend;
                              }
                              else
                              {
                                v242 = 0;
                                v668 = 0;
                                v237 = 0;
                                v679 = -1;
                              }
                              if ( v227 >> 3 )
                              {
                                v243 = HIDWORD(v686);
                                v244 = v227 >> 3;
                                v245 = (_BYTE *)Size;
                                v246 = v668;
                                v677 = WORD2(v686);
                                uAugend = 24670;
                                v247 = v679;
                                do
                                {
                                  v248 = v229[3] | ((v229[2] | (((*v229 << 8) | v229[1]) << 8)) << 8);
                                  v249 = v237 ^ v248;
                                  v250 = v229[7] | ((v229[6] | ((v229[5] | (v229[4] << 8)) << 8)) << 8);
                                  ullAugend = (size_t)(v229 + 8);
                                  v251 = v242 ^ v250 ^ v243 ^ v237 ^ v248 ^ 0xAB69605E;
                                  v252 = v249 ^ (__ROR4__(v251, 22) + v677 * __ROR4__(v251 + 1419157410, 27));
                                  v253 = v251 ^ (WORD1(v686) * __ROR4__(v243 + v252, 9) - __ROR4__(v252, 30));
                                  v254 = v252 ^ (uAugend * (v253 - v677) - (v253 >> 13));
                                  v255 = v253 ^ (HIWORD(v686) * __ROR4__(WORD1(v686) ^ v254, 26) - __ROR4__(v254, 30));
                                  v256 = v254 ^ (v243 - (v255 ^ 0xAB69605E));
                                  v257 = v255 ^ (WORD1(v686) * (v256 ^ v677)) ^ __ROR4__(v256, 6);
                                  v258 = v256 ^ (__ROR4__(v257, 30) + uAugend * __ROR4__(v243 + v257, 15));
                                  v259 = v257 ^ (HIWORD(v686) * __ROR4__(v258 + 1419157410, 14) - __ROR4__(v258, 24));
                                  v260 = v258 ^ __ROR4__(v259, 10) ^ (v677 * __ROR4__(v259 ^ 0xAB69605E, 12));
                                  v261 = v260 ^ (HIWORD(v686)
                                               * (uAugend
                                                + __ROR4__(
                                                    ~(v259 ^ (v260 >> 10) ^ (WORD1(v686) * (v260 ^ HIWORD(v686)))),
                                                    5)));
                                  v262 = v259 ^ (v260 >> 10) ^ (WORD1(v686) * (v260 ^ HIWORD(v686))) ^ (v261 - HIWORD(v686)) ^ 0xAB69605E;
                                  v263 = v261 ^ ((v262 >> 2) + v677 * __ROR4__(v262 ^ HIWORD(v686), 30));
                                  v264 = v262 ^ (__ROR4__(v263, 25) + WORD1(v686) * __ROR4__(v263 - v243, 6));
                                  v265 = v263 ^ (uAugend * (v264 ^ v677) + __ROR4__(v264, 9));
                                  v266 = v264 ^ (__ROR4__(v265, 25) + HIWORD(v686) * __ROR4__(v265 ^ WORD1(v686), 27));
                                  v267 = v243 ^ v265 ^ v266 ^ 0xAB69605E;
                                  v268 = v266 ^ (v677 * (__ROR4__(v267, 3) - WORD1(v686)));
                                  v269 = v267 ^ (uAugend * __ROR4__(v268 - v243, 1) - __ROR4__(v268, 6));
                                  v270 = v268 ^ (__ROR4__(v269, 18) + HIWORD(v686) * __ROR4__(v269 - 1419157410, 29));
                                  v229 = (unsigned __int8 *)ullAugend;
                                  v231 = v269 ^ (v677 * __ROR4__(v270 - 1419157410, 17) - __ROR4__(v270, 14));
                                  v271 = v270 ^ ((unsigned int)v231 >> 3) ^ (WORD1(v686) * (v231 ^ uAugend));
                                  v272 = __ROR4__(v271, 30);
                                  v273 = v243 ^ v271;
                                  v242 = v247 ^ v271;
                                  v247 = v250;
                                  v237 = v246 ^ v231 ^ v272 ^ (uAugend * __ROR4__(v273, 28));
                                  v246 = v248;
                                  v245[3] = v237;
                                  v245[7] = v242;
                                  v245[2] = __ROR4__(v237, 8);
                                  v245[6] = __ROR4__(v242, 8);
                                  v245[1] = __ROR4__(v237, 16);
                                  v245[5] = __ROR4__(v242, 16);
                                  *v245 = __ROR4__(v237, 24);
                                  v245[4] = __ROR4__(v242, 24);
                                  v245 += 8;
                                  --v244;
                                }
                                while ( v244 );
                                v230 = v675;
                                v95 = (unsigned int *)v676;
                                v85 = (unsigned __int8 *)v684;
                                v13 = (_OWORD *)v694;
                                v190 = v674;
                                v228 = (DirectUI *)v689;
                                v227 = *(_QWORD *)v691;
                              }
                              for ( nn = 0LL; nn < v227; ++nn )
                              {
                                v230 ^= *((_BYTE *)v228 + nn);
                              }
                              if ( v230 != *(_QWORD *)((char *)lpMem + v227) )
                              {
                                DirectUI::HFree(v228, (void *)v231);
                                goto LABEL_324;
                              }
                              v674 = v190;
                              uAugend = 0;
                              ullAugend = (size_t)v228;
                              if ( (unsigned int)v227 < 4 )
                              {
LABEL_359:
                                v297 = STATUS_DATA_ERROR;
LABEL_365:
                                v14 = v297 | 0x10000000;
                                v668 = v14;
LABEL_326:
                                if ( !v85 )
                                {
LABEL_328:
                                  if ( v95 )
                                  {
                                    v276 = (void *)*((_QWORD *)v95 + 1);
                                    if ( v276 )
                                    {
                                      v277 = GetProcessHeap();
                                      HeapFree(v277, 0, v276);
                                      *((_QWORD *)v95 + 1) = 0LL;
                                    }
                                    v278 = (void *)*((_QWORD *)v95 + 3);
                                    if ( v278 )
                                    {
                                      v279 = GetProcessHeap();
                                      HeapFree(v279, 0, v278);
                                      *((_QWORD *)v95 + 3) = 0LL;
                                    }
                                    v280 = (void *)*((_QWORD *)v95 + 5);
                                    if ( v280 )
                                    {
                                      v281 = GetProcessHeap();
                                      HeapFree(v281, 0, v280);
                                      *((_QWORD *)v95 + 5) = 0LL;
                                    }
                                    v282 = GetProcessHeap();
                                    HeapFree(v282, 0, v95);
                                  }
                                  v283 = (void *)v674;
                                  if ( v674 )
                                  {
                                    v284 = GetProcessHeap();
                                    HeapFree(v284, 0, v283);
                                  }
                                  v285 = (void *)v678;
                                  if ( v678 )
                                  {
                                    v286 = GetProcessHeap();
                                    HeapFree(v286, 0, v285);
                                  }
                                  v287 = v680;
                                  if ( v680 )
                                  {
                                    v288 = (void *)*((_QWORD *)v680 + 1);
                                    if ( v288 )
                                    {
                                      v289 = GetProcessHeap();
                                      HeapFree(v289, 0, v288);
                                      v287[1] = 0LL;
                                    }
                                    v290 = (void *)v287[3];
                                    if ( v290 )
                                    {
                                      v291 = GetProcessHeap();
                                      HeapFree(v291, 0, v290);
                                      v287[3] = 0LL;
                                    }
                                    v292 = (void *)v287[5];
                                    if ( v292 )
                                    {
                                      v293 = GetProcessHeap();
                                      HeapFree(v293, 0, v292);
                                      v287[5] = 0LL;
                                    }
                                    v294 = GetProcessHeap();
                                    HeapFree(v294, 0, v287);
                                  }
                                  v295 = v689;
                                  if ( v689 )
                                  {
                                    v296 = GetProcessHeap();
                                    HeapFree(v296, 0, v295);
                                  }
                                  if ( v14 < 0 )
                                  {
                                    goto LABEL_133;
                                  }
                                  v5 = 1;
                                  v10 = (_DWORD *)v681;
                                  if ( !v672 )
                                  {
                                    goto LABEL_352;
                                  }
                                  if ( !v681 )
                                  {
                                    goto LABEL_402;
                                  }
                                  v694 = v681;
                                  v668 = RtlULongLongAdd(v681, 4uLL, &v694);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0 )
                                  {
LABEL_409:
                                    v9 = v690;
                                    goto LABEL_484;
                                  }
                                  v320 = (signed int *)v694;
                                  if ( !*v10 )
                                  {
                                    v320 = 0LL;
                                  }
                                  if ( *v10 != v317 )
                                  {
                                    goto LABEL_407;
                                  }
                                  v14 = *v320;
                                  v668 = v14;
                                  if ( v14 == -805306333 )
                                  {
                                    v321 = -2147024774;
                                    v671 = -2147024774;
                                  }
                                  else
                                  {
                                    v671 = v14;
                                    v321 = v14;
                                    if ( v14 != -2147024774 && v14 < 0 )
                                    {
                                      goto LABEL_354;
                                    }
                                  }
                                  if ( v319 != 6 )
                                  {
                                    goto LABEL_352;
                                  }
                                  ullAugend = v318;
                                  for ( i1 = 0; !i1; i1 = v324 + 1 )
                                  {
                                    v668 = RtlULongLongAdd(v318, 4uLL, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_424;
                                    }
                                    v668 = RtlULongLongAdd(ullAugend, v323, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_424;
                                    }
                                    v318 = ullAugend;
                                  }
                                  v668 = RtlULongLongAdd(v318, 4uLL, &ullAugend);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0 )
                                  {
LABEL_424:
                                    if ( v14 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    v326 = 0LL;
                                    v325 = 0;
                                  }
                                  else
                                  {
                                    v326 = (void **)ullAugend;
                                    if ( !v325 )
                                    {
                                      v326 = 0LL;
                                    }
                                  }
                                  if ( v325 != 8 )
                                  {
                                    goto LABEL_407;
                                  }
                                  v671 = v321;
                                  if ( !v10 )
                                  {
LABEL_402:
                                    v14 = -1073741811;
LABEL_408:
                                    v668 = v14;
                                    goto LABEL_409;
                                  }
                                  v327 = (char *)*v326;
                                  v328 = (size_t)v10;
                                  ullAugend = (size_t)v10;
                                  v329 = 0;
                                  v682 = v327;
                                  while ( v329 < 2 )
                                  {
                                    v668 = RtlULongLongAdd(v328, 4uLL, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_437;
                                    }
                                    v668 = RtlULongLongAdd(ullAugend, v330, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_437;
                                    }
                                    v328 = ullAugend;
                                    v329 = v331 + 1;
                                  }
                                  v668 = RtlULongLongAdd(v328, 4uLL, &ullAugend);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0 )
                                  {
LABEL_437:
                                    if ( v14 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    v333 = 0LL;
                                    v332 = 0;
                                  }
                                  else
                                  {
                                    v333 = (int *)ullAugend;
                                    if ( !v332 )
                                    {
                                      v333 = 0LL;
                                    }
                                  }
                                  if ( v332 != 4 )
                                  {
LABEL_407:
                                    v14 = -1073741789;
                                    goto LABEL_408;
                                  }
                                  v334 = (size_t)v10;
                                  v335 = *v333;
                                  for ( ullAugend = (size_t)v10; ; v334 = ullAugend )
                                  {
                                    v336 = RtlULongLongAdd(v334, 4uLL, &ullAugend);
                                    v668 = v336;
                                    v14 = v336;
                                    if ( v339 >= 3 )
                                    {
                                      break;
                                    }
                                    if ( v336 < 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                    v668 = RtlULongLongAdd(ullAugend, v338, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_409;
                                    }
                                  }
                                  if ( v336 < 0 )
                                  {
                                    goto LABEL_409;
                                  }
                                  if ( v338 )
                                  {
                                    v694 = ullAugend;
                                  }
                                  else
                                  {
                                    v694 = 0LL;
                                  }
                                  v340 = (size_t)v10;
                                  v341 = 0;
                                  ullAugend = (size_t)v10;
                                  while ( v341 < (unsigned int)v337 )
                                  {
                                    v668 = RtlULongLongAdd(v340, v337, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_458;
                                    }
                                    v668 = RtlULongLongAdd(ullAugend, *v342, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) != 0 )
                                    {
                                      goto LABEL_458;
                                    }
                                    v340 = ullAugend;
                                    v341 = v343 + 1;
                                    v337 = 4LL;
                                  }
                                  v668 = RtlULongLongAdd(v340, v337, &ullAugend);
                                  v14 = v668;
                                  if ( (v668 & 0x80000000) != 0 )
                                  {
LABEL_458:
                                    if ( v14 < 0 )
                                    {
                                      goto LABEL_462;
                                    }
                                    v345 = 0LL;
                                    v344 = 0;
                                  }
                                  else
                                  {
                                    v345 = (_DWORD *)ullAugend;
                                    if ( !v344 )
                                    {
                                      v345 = 0LL;
                                    }
                                  }
                                  if ( v344 == 4 )
                                  {
                                    v346 = (size_t)v10;
                                    LODWORD(v703) = *v345;
                                    v347 = 0;
                                    ullAugend = (size_t)v10;
                                    while ( v347 < 5 )
                                    {
                                      v14 = RtlULongLongAdd(v346, 4uLL, &ullAugend);
                                      if ( v14 < 0 )
                                      {
                                        goto LABEL_472;
                                      }
                                      v14 = RtlULongLongAdd(ullAugend, *v348, &ullAugend);
                                      if ( v14 < 0 )
                                      {
                                        goto LABEL_472;
                                      }
                                      v346 = ullAugend;
                                      v347 = v350 + 1;
                                    }
                                    v668 = RtlULongLongAdd(v346, 4uLL, &ullAugend);
                                    v14 = v668;
                                    if ( (v668 & 0x80000000) == 0 )
                                    {
                                      v352 = (int *)ullAugend;
                                      if ( !v351 )
                                      {
                                        v352 = 0LL;
                                      }
                                      goto LABEL_474;
                                    }
LABEL_472:
                                    v668 = v14;
                                    if ( v14 < 0 )
                                    {
                                      goto LABEL_354;
                                    }
                                    v352 = 0LL;
                                    v351 = 0;
LABEL_474:
                                    if ( v351 != 4 )
                                    {
                                      v14 = -1073741789;
                                      goto LABEL_353;
                                    }
                                    if ( (char *)i == v682 )
                                    {
                                      v704 = *v352;
                                      if ( (unsigned int)v703 <= 4 && (unsigned int)v349 <= 4 )
                                      {
                                        memcpy_0(v715, (const void *)v694, v349);
                                        v699 = v335;
                                        v9 = v690;
LABEL_485:
                                        if ( v671 )
                                        {
                                          v14 = v671;
                                          v668 = v671;
                                        }
                                        goto LABEL_487;
                                      }
                                      v14 = -2147024774;
                                      v699 = v335;
                                      goto LABEL_353;
                                    }
LABEL_352:
                                    v14 = -1073425151;
LABEL_353:
                                    v668 = v14;
LABEL_354:
                                    v9 = v690;
                                    goto LABEL_487;
                                  }
                                  v14 = -1073741789;
                                  v668 = -1073741789;
LABEL_462:
                                  v9 = v690;
                                  v699 = 0;
                                  v704 = 0;
                                  goto LABEL_487;
                                }
                                goto LABEL_327;
                              }
                              v297 = RtlULongLongAdd((ULONGLONG)v228, 4uLL, &ullAugend);
                              if ( v297 >= 0 )
                              {
                                v297 = RtlUIntAdd(0, v298, &uAugend);
                                if ( v297 >= 0 )
                                {
                                  if ( v691[0] - uAugend < (unsigned int)v301 )
                                  {
                                    goto LABEL_363;
                                  }
                                  v679 = *(_DWORD *)ullAugend;
                                  v297 = RtlULongLongAdd(ullAugend, v301, &ullAugend);
                                  if ( v297 < 0 )
                                  {
                                    goto LABEL_364;
                                  }
                                  v297 = RtlUIntAdd(uAugend, v302, &uAugend);
                                  if ( v297 < 0 )
                                  {
                                    goto LABEL_364;
                                  }
                                  if ( v691[0] - uAugend < v679 )
                                  {
LABEL_363:
                                    v297 = STATUS_DATA_ERROR;
                                  }
                                  else
                                  {
                                    v297 = RtlUIntAdd(uAugend, v679, &uAugend);
                                    if ( v297 >= 0 )
                                    {
                                      pcchLength = v303;
                                      if ( (unsigned __int64)v689 + v691[0] >= v303 + ullAugend )
                                      {
                                        v304 = (const void *)ullAugend;
                                        if ( (unsigned __int64)v689 + v691[0] - v303 - ullAugend < 8 )
                                        {
                                          v691[0] = *(_DWORD *)v689;
                                          v694 = 0LL;
                                          Size = 0LL;
                                          lpMem = 0LL;
                                          puResult = 0;
                                          if ( ullAugend )
                                          {
                                            v297 = RtlULongLongAdd(ullAugend, v303, &v694);
                                            v680 = v306;
                                            v678 = v307;
                                            v674 = v190;
                                            if ( v297 < 0 )
                                            {
LABEL_393:
                                              v316 = v672;
LABEL_394:
                                              if ( v297 < 0 || v691[0] == v316 )
                                              {
                                                goto LABEL_365;
                                              }
                                              goto LABEL_359;
                                            }
                                            v308 = v694;
                                            v309 = v305;
                                            while ( (unsigned __int64)v309 < v308 )
                                            {
                                              v297 = RtlULongLongAdd((ULONGLONG)v309, 4uLL, &Size);
                                              if ( v297 < 0 )
                                              {
                                                goto LABEL_393;
                                              }
                                              if ( Size > v311 )
                                              {
                                                goto LABEL_382;
                                              }
                                              v312 = *v310;
                                              v677 = 0;
                                              v297 = RtlUIntAdd(4u, v312, &v677);
                                              if ( v297 < 0 )
                                              {
                                                goto LABEL_365;
                                              }
                                              v297 = RtlULongLongAdd(v313, v677, (ULONGLONG *)&lpMem);
                                              if ( v297 < 0 )
                                              {
                                                goto LABEL_393;
                                              }
                                              v309 = lpMem;
                                              if ( (unsigned __int64)lpMem > v308 )
                                              {
                                                goto LABEL_382;
                                              }
                                              ++puResult;
                                            }
                                            if ( v309 != (LPVOID)v308 )
                                            {
LABEL_382:
                                              v297 = STATUS_INVALID_PARAMETER;
                                              goto LABEL_365;
                                            }
                                            v304 = (const void *)ullAugend;
                                            v303 = pcchLength;
                                          }
                                          else
                                          {
                                            v297 = 0;
                                            v680 = v300;
                                            v678 = v299;
                                            v674 = v190;
                                          }
                                          v314 = 0LL;
                                          if ( v679 )
                                          {
                                            v315 = GetProcessHeap();
                                            v314 = HeapAlloc(v315, 8u, pcchLength);
                                            if ( !v314 )
                                            {
                                              v297 = STATUS_NO_MEMORY;
                                              goto LABEL_365;
                                            }
                                            v304 = (const void *)ullAugend;
                                            v297 = 0;
                                            v303 = pcchLength;
                                          }
                                          if ( v304 )
                                          {
                                            memcpy_0(v314, v304, v303);
                                          }
                                          v316 = puResult;
                                          v672 = puResult;
                                          v681 = (ULONGLONG)v314;
                                          goto LABEL_394;
                                        }
                                      }
                                      v297 = STATUS_DATA_ERROR;
                                    }
                                  }
                                }
                              }
LABEL_364:
                              v674 = v190;
                              v678 = v299;
                              v680 = v300;
                              goto LABEL_365;
                            }
LABEL_293:
                            v678 = (ULONGLONG)v198;
                            v674 = v190;
                            v684 = v85;
                            v676 = (ULONGLONG)v95;
                            v201 = (LPVOID *)v680;
                            goto LABEL_294;
                          }
                        }
                      }
                    }
                  }
                }
LABEL_266:
                v14 = -805306306;
                v674 = v190;
                v668 = -805306306;
                v678 = (ULONGLONG)v198;
                goto LABEL_327;
              }
            }
            v14 = -1073741811;
            v668 = -1073741811;
            goto LABEL_214;
          }
          pcchLength = *(_QWORD *)&uAddend[2];
          for ( i2 = 0; i2 < v76; ++i2 )
          {
            v78 = *v75;
            puResult = 0;
            v668 = RtlUIntAdd(4u, v78, &puResult);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v668 = RtlULongLongAdd(v79, puResult, &pcchLength);
            v14 = v668;
            if ( (v668 & 0x80000000) != 0 )
            {
              goto LABEL_483;
            }
            v75 = (UINT *)pcchLength;
          }
          v668 = RtlULongLongAdd((ULONGLONG)v75, 4uLL, (ULONGLONG *)&pullResult_4);
          v14 = v668;
          if ( (v668 & 0x80000000) != 0 )
          {
            goto LABEL_483;
          }
          if ( (unsigned __int64)(v80 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
          {
            v81 = pullResult_4;
            *v80 = 4;
            *v81 = 4;
            goto LABEL_107;
          }
LABEL_80:
          v14 = -1073741789;
          goto LABEL_482;
        }
      }
LABEL_82:
      if ( v14 >= 0 )
      {
        goto LABEL_83;
      }
    }
LABEL_483:
    v10 = (_DWORD *)v681;
LABEL_484:
    v699 = 0;
    v704 = 0;
    if ( v14 < 0 )
    {
      goto LABEL_487;
    }
    goto LABEL_485;
  }
  v6 = -2147024809;
LABEL_871:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v713);
  if ( v6 >= 0 && v2 )
  {
    *v3 = 1;
LABEL_875:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), v665, v666, v4, v5);
    }
    return (unsigned int)v6;
  }
  v5 = 0;
  *v3 = 0;
  if ( v6 >= 0 )
  {
    goto LABEL_875;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids, v6);
  }
  return (unsigned int)v6;
}
