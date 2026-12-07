/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  UINT v1; // r12d
  int v2; // ebx
  unsigned __int64 k; // rcx
  void *v4; // rsi
  void *v5; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  void *v8; // r13
  HANDLE v9; // rax
  _QWORD *v10; // rax
  int v11; // r14d
  unsigned int v12; // r11d
  unsigned int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // eax
  UINT v16; // edx
  UINT v17; // r14d
  HANDLE v18; // rax
  _DWORD *v19; // rax
  _DWORD *v20; // rdx
  unsigned int i; // r8d
  unsigned int v22; // eax
  _DWORD *v23; // rdx
  unsigned int j; // r8d
  unsigned int v25; // eax
  UINT v26; // r9d
  size_t v27; // rdx
  UINT *v28; // r10
  UINT v29; // r11d
  UINT v30; // edx
  ULONGLONG v31; // r10
  int v32; // r11d
  _DWORD *v33; // r10
  unsigned __int64 *v34; // rax
  unsigned __int64 v35; // rcx
  UINT *v36; // r9
  UINT v37; // r11d
  UINT v38; // edx
  ULONGLONG v39; // r9
  int v40; // r11d
  _DWORD *v41; // r9
  __int64 v42; // r10
  unsigned __int64 *v43; // rcx
  UINT v44; // r11d
  _DWORD *v45; // rdx
  unsigned int v46; // eax
  UINT *v47; // rdx
  unsigned int m; // r8d
  unsigned int v49; // eax
  UINT v50; // r10d
  UINT v51; // r11d
  unsigned int v52; // r9d
  UINT v53; // r11d
  UINT v54; // r9d
  UINT v55; // r11d
  UINT v56; // r10d
  unsigned int v57; // r9d
  NTSTATUS v58; // r14d
  unsigned int v59; // r14d
  HANDLE v60; // rax
  _DWORD *v61; // rax
  NTSTATUS v62; // eax
  unsigned int v63; // r10d
  void *v64; // rcx
  ULONGLONG v65; // rcx
  NTSTATUS v66; // eax
  char *v67; // r9
  HANDLE v68; // rax
  unsigned __int8 v69; // al
  unsigned __int64 v70; // r8
  ULONGLONG v71; // r11
  int v72; // r9d
  unsigned __int8 *v73; // r8
  unsigned int v74; // r10d
  unsigned int v75; // edx
  UINT v76; // ecx
  UINT v77; // r9d
  char v78; // bl
  int v79; // r11d
  _BYTE *v80; // r14
  unsigned int v81; // r9d
  unsigned int v82; // r11d
  unsigned int v83; // ecx
  int v84; // esi
  char v85; // r12
  _BYTE *v86; // r15
  unsigned __int8 *v87; // r8
  UINT v88; // esi
  unsigned __int64 v89; // rdi
  int v90; // r12d
  int v91; // r14d
  int v92; // r11d
  int v93; // edx
  unsigned int v94; // r9d
  int v95; // r10d
  int v96; // r8d
  int v97; // r9d
  unsigned int v98; // edx
  int v99; // r8d
  int v100; // ecx
  int v101; // edx
  int v102; // r8d
  UINT v103; // r9d
  int v104; // edx
  unsigned int v105; // r8d
  unsigned int v106; // r9d
  int v107; // edx
  int v108; // r8d
  int v109; // r9d
  int v110; // edx
  int v111; // r8d
  int v112; // r10d
  int v113; // edx
  int v114; // r9d
  unsigned int v115; // r8d
  int v116; // edx
  int v117; // r9d
  HANDLE v118; // rax
  ULONGLONG v119; // r14
  HANDLE v120; // rax
  void *v121; // rax
  _QWORD *v122; // rax
  HANDLE v123; // rax
  _OWORD *v124; // rax
  HANDLE v125; // rax
  _QWORD *v126; // rax
  int v127; // r14d
  ULONGLONG v128; // rcx
  HANDLE v129; // rax
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  unsigned int *v133; // rax
  HANDLE v134; // rax
  _QWORD *v135; // r13
  HANDLE v136; // rax
  HANDLE v137; // rax
  HANDLE v138; // rax
  HANDLE v139; // rax
  unsigned __int8 *v140; // r10
  void *v141; // r9
  UINT v142; // r11d
  NTSTATUS v143; // r14d
  UINT v144; // r11d
  UINT v145; // r14d
  HANDLE v146; // rax
  _DWORD *v147; // rax
  void *v148; // r13
  ULONGLONG v149; // rcx
  ULONGLONG v150; // rcx
  HANDLE v151; // rax
  NTSTATUS v152; // eax
  UINT v153; // ecx
  UINT *v154; // rcx
  UINT v155; // eax
  unsigned int v156; // r9d
  SIZE_T v157; // r11
  _DWORD *v158; // rcx
  UINT v159; // eax
  ULONGLONG v160; // r9
  UINT v161; // r11d
  UINT v162; // r11d
  UINT v163; // r11d
  UINT v164; // r9d
  UINT v165; // r15d
  HANDLE v166; // rax
  SIZE_T v167; // rax
  ULONGLONG v168; // rcx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v171; // eax
  UINT v172; // r10d
  void *v173; // rdx
  SIZE_T v174; // r9
  ULONGLONG v175; // r11
  unsigned __int8 *v176; // rax
  ULONGLONG v177; // rcx
  _QWORD *v178; // r13
  ULONGLONG v179; // r15
  NTSTATUS v180; // r14d
  int v181; // r10d
  int v182; // r10d
  SIZE_T v183; // r15
  int v184; // r10d
  int v185; // r10d
  UINT v186; // r15d
  int v187; // r10d
  int v188; // r10d
  HANDLE v189; // rax
  _QWORD *v190; // rax
  _QWORD *v191; // r15
  HANDLE v192; // rax
  void *v193; // rax
  HANDLE v194; // rax
  void *v195; // rax
  ULONGLONG v196; // rax
  unsigned int v197; // r14d
  HANDLE v198; // rax
  void *v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  void *v204; // r14
  void *v205; // r15
  HANDLE v206; // rax
  void *v207; // r15
  HANDLE v208; // rax
  void *v209; // r15
  HANDLE v210; // rax
  HANDLE v211; // rax
  unsigned __int8 *v212; // r13
  char v213; // r15
  UINT *v214; // rax
  UINT *v215; // r11
  unsigned __int8 v216; // al
  unsigned __int8 *v217; // r11
  ULONGLONG v218; // rdx
  UINT v219; // eax
  ULONGLONG v220; // rcx
  int v221; // edx
  ULONGLONG v222; // rbx
  int v223; // ecx
  int v224; // r8d
  unsigned int v225; // r10d
  int v226; // r12d
  int v227; // edx
  unsigned int v228; // r14d
  unsigned int v229; // r9d
  _BYTE *v230; // rcx
  char v231; // r8
  char *v232; // rcx
  unsigned int v233; // r8d
  int v234; // r10d
  ULONGLONG v235; // r9
  UINT v236; // r12d
  UINT v237; // r13d
  UINT v238; // ebx
  UINT v239; // esi
  UINT v240; // r11d
  unsigned __int8 *v241; // rdx
  SIZE_T v242; // rax
  int v243; // r15d
  int v244; // r14d
  int v245; // edx
  int v246; // r8d
  int v247; // r9d
  unsigned int v248; // edx
  int v249; // r8d
  int v250; // r9d
  unsigned int v251; // edx
  int v252; // r8d
  int v253; // r10d
  int v254; // r11d
  UINT v255; // r9d
  int v256; // edx
  int v257; // r8d
  unsigned int v258; // r9d
  UINT v259; // edx
  int v260; // r8d
  int v261; // r9d
  int v262; // edx
  unsigned int v263; // r8d
  UINT v264; // r9d
  int v265; // edx
  int v266; // r8d
  UINT v267; // r9d
  UINT v268; // r10d
  int v269; // edx
  int v270; // r8d
  int v271; // ecx
  _BYTE *v272; // rdx
  int v273; // r8d
  ULONGLONG nn; // rcx
  unsigned int *v275; // r9
  NTSTATUS v276; // r14d
  void *v277; // r11
  unsigned int *v278; // r9
  unsigned __int8 *v279; // rcx
  void *v280; // r11
  unsigned int *v281; // r9
  unsigned int *v282; // r9
  void *v283; // r11
  ULONGLONG v284; // r10
  ULONGLONG v285; // r11
  LPVOID v286; // r9
  UINT *v287; // r9
  ULONGLONG v288; // r11
  UINT v289; // edx
  ULONGLONG v290; // r9
  unsigned int v291; // edx
  HANDLE v292; // rax
  void *v293; // rcx
  UINT v294; // eax
  HANDLE v295; // rax
  unsigned int *v296; // rax
  HANDLE v297; // rax
  HANDLE v298; // rax
  HANDLE v299; // rax
  HANDLE v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  _QWORD *v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  HANDLE v307; // rax
  HANDLE v308; // rax
  int v309; // r11d
  int *v310; // r14
  int n; // r8d
  __int64 v312; // r9
  unsigned __int64 v313; // rdx
  unsigned int ii; // r8d
  __int64 v315; // r9
  unsigned __int64 v316; // rdx
  unsigned int jj; // r9d
  size_t v318; // r8
  unsigned __int64 v319; // rdx
  const void *v320; // r11
  unsigned int kk; // r9d
  __int64 v322; // r10
  unsigned __int64 v323; // rdx
  unsigned int mm; // r9d
  __int64 v325; // r10
  unsigned __int64 v326; // rdx
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  HANDLE v330; // rax
  void *v331; // r13
  HANDLE v332; // rax
  _OWORD *v333; // r14
  HANDLE v334; // rax
  _QWORD *v335; // rax
  NTSTATUS v336; // eax
  void *v337; // r9
  void *v338; // r15
  NTSTATUS v339; // eax
  int v340; // r10d
  NTSTATUS v341; // eax
  int v342; // r10d
  NTSTATUS v343; // eax
  int v344; // r10d
  UINT v345; // r14d
  HANDLE v346; // rax
  LPVOID v347; // rax
  int v348; // r9d
  UINT v349; // r10d
  _DWORD *v350; // r11
  _DWORD *v351; // rax
  UINT v352; // r11d
  UINT *v353; // r9
  UINT v354; // eax
  UINT v355; // edx
  ULONGLONG v356; // r9
  unsigned int *v357; // r9
  unsigned int v358; // r10d
  UINT v359; // r9d
  UINT *v360; // r10
  UINT v361; // r11d
  UINT v362; // edx
  ULONGLONG v363; // r10
  int v364; // r11d
  _DWORD *v365; // r10
  UINT v366; // r9d
  UINT *v367; // r10
  UINT v368; // r11d
  UINT v369; // edx
  ULONGLONG v370; // r10
  int v371; // r11d
  _DWORD *v372; // r10
  _QWORD *v373; // rax
  unsigned __int64 v374; // rcx
  UINT v375; // r9d
  UINT v376; // r9d
  NTSTATUS v377; // r14d
  unsigned int v378; // r14d
  HANDLE v379; // rax
  _DWORD *v380; // rax
  NTSTATUS v381; // eax
  unsigned int v382; // r10d
  ULONGLONG v383; // rcx
  ULONGLONG v384; // rcx
  NTSTATUS v385; // eax
  ULONGLONG v386; // r9
  int v387; // r14d
  unsigned __int64 v388; // r11
  unsigned __int8 v389; // al
  unsigned __int64 v390; // rcx
  ULONGLONG v391; // rcx
  int v392; // r10d
  unsigned __int8 *v393; // r8
  unsigned int v394; // r9d
  int v395; // edx
  int v396; // r10d
  char v397; // bl
  unsigned int v398; // r11d
  int v399; // ecx
  HANDLE v400; // rax
  unsigned int v401; // r10d
  _BYTE *v402; // r14
  unsigned int v403; // edi
  unsigned int v404; // ecx
  int v405; // esi
  char v406; // r12
  _BYTE *v407; // r13
  unsigned __int8 *v408; // rdx
  unsigned __int64 v409; // rdi
  int v410; // esi
  int v411; // r12d
  int v412; // r14d
  int v413; // r11d
  int v414; // edx
  int v415; // r10d
  int v416; // r10d
  int v417; // r8d
  int v418; // r9d
  unsigned int v419; // edx
  int v420; // r8d
  int v421; // ecx
  int v422; // edx
  int v423; // r8d
  UINT v424; // r9d
  int v425; // edx
  unsigned int v426; // r8d
  unsigned int v427; // r9d
  int v428; // edx
  int v429; // r8d
  int v430; // r9d
  int v431; // edx
  int v432; // r8d
  int v433; // r10d
  int v434; // edx
  int v435; // r9d
  unsigned int v436; // r8d
  int v437; // r10d
  int v438; // edx
  int v439; // r10d
  const void *v440; // r14
  HANDLE v441; // rax
  unsigned int *v442; // rbx
  HANDLE v443; // rax
  void *v444; // rax
  HANDLE v445; // rax
  _OWORD *v446; // rax
  HANDLE v447; // rax
  _QWORD *v448; // rax
  int v449; // r14d
  ULONGLONG v450; // rax
  HANDLE v451; // rax
  HANDLE v452; // rax
  HANDLE v453; // rax
  HANDLE v454; // rax
  HANDLE v455; // rax
  _QWORD *v456; // r15
  HANDLE v457; // rax
  HANDLE v458; // rax
  HANDLE v459; // rax
  HANDLE v460; // rax
  unsigned __int8 *v461; // r9
  UINT v462; // edx
  ULONGLONG v463; // r11
  NTSTATUS v464; // r14d
  UINT v465; // ebx
  HANDLE v466; // rax
  _DWORD *v467; // rax
  void *v468; // rcx
  void *v469; // r13
  ULONGLONG v470; // rcx
  ULONGLONG v471; // rcx
  HANDLE v472; // rax
  NTSTATUS v473; // eax
  _DWORD *v474; // rcx
  UINT v475; // eax
  unsigned int v476; // r11d
  ULONGLONG v477; // r10
  UINT *v478; // rcx
  unsigned int v479; // r11d
  int v480; // r11d
  UINT v481; // r11d
  UINT v482; // r11d
  UINT v483; // r11d
  UINT v484; // r10d
  UINT v485; // r15d
  HANDLE v486; // rax
  LPVOID v487; // rax
  ULONGLONG v488; // rbx
  signed int v489; // eax
  FARPROC v490; // rax
  int v491; // eax
  UINT v492; // r9d
  ULONGLONG v493; // r10
  unsigned __int8 *v494; // r11
  ULONGLONG v495; // rdx
  _QWORD *v496; // r15
  ULONGLONG v497; // r13
  NTSTATUS v498; // r14d
  int v499; // r9d
  const void **v500; // r10
  unsigned __int8 *v501; // r11
  int v502; // r9d
  void *v503; // r13
  int v504; // r9d
  int v505; // r9d
  SIZE_T v506; // r13
  int v507; // r9d
  int v508; // r9d
  HANDLE v509; // rax
  _QWORD *v510; // rax
  _QWORD *v511; // rbx
  HANDLE v512; // rax
  void *v513; // rax
  HANDLE v514; // rax
  void *v515; // rax
  HANDLE v516; // rax
  void *v517; // rax
  void *v518; // r13
  HANDLE v519; // rax
  void *v520; // r13
  HANDLE v521; // rax
  void *v522; // r13
  HANDLE v523; // rax
  HANDLE v524; // rax
  _DWORD *v525; // rbx
  void *v526; // rbx
  HANDLE v527; // rax
  void *v528; // rbx
  HANDLE v529; // rax
  void *v530; // rbx
  HANDLE v531; // rax
  HANDLE v532; // rax
  ULONGLONG v533; // rax
  unsigned __int8 *v534; // r15
  DirectUI *v535; // r14
  void *v536; // rax
  ULONGLONG v537; // rcx
  unsigned __int8 v538; // al
  void *v539; // r8
  unsigned __int8 *v540; // r14
  UINT v541; // eax
  int v542; // r8d
  ULONGLONG v543; // rdi
  int v544; // ecx
  unsigned int v545; // r11d
  unsigned int v546; // r9d
  int v547; // ecx
  unsigned int v548; // r8d
  int v549; // r10d
  _BYTE *v550; // rbx
  unsigned int v551; // edx
  char v552; // r12
  char *v553; // rcx
  ULONGLONG v554; // r8
  unsigned int v555; // r9d
  int v556; // eax
  UINT v557; // esi
  unsigned int v558; // r15d
  unsigned __int64 v559; // r12
  int v560; // r10d
  unsigned int v561; // r13d
  unsigned __int8 *v562; // rdx
  int v563; // r14d
  int v564; // ebx
  int v565; // r8d
  int v566; // r9d
  unsigned int v567; // edx
  int v568; // r8d
  int v569; // r9d
  unsigned int v570; // edx
  int v571; // r8d
  int v572; // r10d
  int v573; // r11d
  unsigned int v574; // r9d
  int v575; // edx
  int v576; // r8d
  unsigned int v577; // r9d
  int v578; // edx
  int v579; // r8d
  int v580; // r9d
  int v581; // edx
  int v582; // r8d
  int v583; // r9d
  int v584; // r10d
  int v585; // edx
  unsigned int v586; // r8d
  int v587; // r9d
  _BYTE *v588; // rdx
  int v589; // r11d
  int v590; // ecx
  void *v591; // r10
  unsigned __int64 v592; // rcx
  const void **v593; // r11
  NTSTATUS v594; // r14d
  void *v595; // r9
  void *v596; // r10
  const void **v597; // r11
  void *v598; // r10
  const void **v599; // r11
  void *v600; // r9
  void *v601; // r10
  const void **v602; // r11
  ULONGLONG v603; // r10
  ULONGLONG v604; // r11
  UINT *v605; // r10
  ULONGLONG v606; // r11
  UINT v607; // edx
  ULONGLONG v608; // r10
  HANDLE v609; // rax
  LPVOID v610; // rbx
  UINT v611; // eax
  HANDLE v612; // rax
  void *v613; // rdi
  HANDLE v614; // rax
  void *v615; // rdi
  HANDLE v616; // rax
  void *v617; // rdi
  HANDLE v618; // rax
  HANDLE v619; // rax
  void *v620; // rbx
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  _QWORD *v624; // rbx
  void *v625; // rdi
  HANDLE v626; // rax
  void *v627; // rdi
  HANDLE v628; // rax
  void *v629; // rdi
  HANDLE v630; // rax
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  _DWORD *v634; // rbx
  ULONGLONG v635; // r9
  unsigned int v636; // r10d
  int *v637; // rax
  NTSTATUS v638; // eax
  unsigned int *v639; // r9
  int v640; // r10d
  void *v641; // r14
  HANDLE v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  HANDLE v645; // rax
  unsigned __int8 *v647; // [rsp+30h] [rbp-D0h]
  void *v648; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v649; // [rsp+30h] [rbp-D0h]
  void *v650; // [rsp+38h] [rbp-C8h]
  ULONGLONG v651; // [rsp+38h] [rbp-C8h]
  void *v652; // [rsp+38h] [rbp-C8h]
  LPVOID v653; // [rsp+38h] [rbp-C8h]
  unsigned int *Size; // [rsp+40h] [rbp-C0h]
  SIZE_T Sizea; // [rsp+40h] [rbp-C0h]
  const void **Sizeb; // [rsp+40h] [rbp-C0h]
  SIZE_T dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v658; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v659; // [rsp+58h] [rbp-A8h] BYREF
  ULONGLONG v660; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG v661; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h]
  LPVOID v663; // [rsp+78h] [rbp-88h]
  LPVOID v664; // [rsp+80h] [rbp-80h]
  UINT uAugend[4]; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG v666; // [rsp+98h] [rbp-68h]
  ULONGLONG v667; // [rsp+A0h] [rbp-60h]
  int v668; // [rsp+A8h] [rbp-58h]
  UINT v669; // [rsp+ACh] [rbp-54h]
  UINT v670[2]; // [rsp+B0h] [rbp-50h]
  LPVOID lpMem; // [rsp+B8h] [rbp-48h] BYREF
  UINT v672; // [rsp+C0h] [rbp-40h] BYREF
  UINT v673[4]; // [rsp+C8h] [rbp-38h] BYREF
  UINT v674; // [rsp+D8h] [rbp-28h]
  ULONGLONG v675; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v676; // [rsp+E8h] [rbp-18h] BYREF
  UINT uAddend[2]; // [rsp+F0h] [rbp-10h]
  ULONGLONG v678; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v679; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v680; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v681; // [rsp+110h] [rbp+10h] BYREF
  HLOCAL v682; // [rsp+118h] [rbp+18h]
  UINT v683; // [rsp+120h] [rbp+20h] BYREF
  int v684; // [rsp+124h] [rbp+24h]
  int v685; // [rsp+128h] [rbp+28h]
  UINT v686; // [rsp+12Ch] [rbp+2Ch] BYREF
  UINT v687; // [rsp+130h] [rbp+30h] BYREF
  int v688; // [rsp+134h] [rbp+34h]
  UINT v689; // [rsp+138h] [rbp+38h]
  UINT v690; // [rsp+13Ch] [rbp+3Ch] BYREF
  UINT v691; // [rsp+140h] [rbp+40h]
  UINT v692; // [rsp+144h] [rbp+44h]
  size_t ullAugend; // [rsp+148h] [rbp+48h] BYREF
  void *v694; // [rsp+150h] [rbp+50h] BYREF
  UINT v695; // [rsp+158h] [rbp+58h] BYREF
  UINT v696; // [rsp+15Ch] [rbp+5Ch]
  size_t pcchLength; // [rsp+160h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v699; // [rsp+170h] [rbp+70h]
  HMODULE hModule; // [rsp+178h] [rbp+78h] BYREF
  __int128 v701; // [rsp+180h] [rbp+80h] BYREF
  __int128 v702; // [rsp+190h] [rbp+90h]
  __int128 v703; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v704; // [rsp+1B0h] [rbp+B0h]
  UINT puResult; // [rsp+220h] [rbp+120h] BYREF
  ULONGLONG pullResult; // [rsp+228h] [rbp+128h] BYREF
  ULONGLONG v707; // [rsp+230h] [rbp+130h] BYREF
  UINT v708; // [rsp+238h] [rbp+138h] BYREF

  LOBYTE(puResult) = (_BYTE)this;
  v1 = 0;
  v2 = 0;
  v694 = 0LL;
  v688 = 0;
  v689 = 0;
  v692 = 0;
  v682 = LocalAlloc(0x40u, 4uLL);
  v4 = v682;
  if ( v682 )
  {
    v674 = 0;
    *(_OWORD *)uAugend = 0LL;
    v5 = 0LL;
    v667 = 0LL;
    v684 = 0;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v685 = 56;
    v8 = v7;
    LODWORD(v707) = -1;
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
      v5 = v10;
      if ( v10 )
      {
        *v10 = qword_1804DA410;
        v699 = __rdtsc();
        pcchLength = 0LL;
        if ( StringLengthWorkerW(
               L"ContentDeliveryManager-License-ContentDeliveryAllowed",
               (unsigned __int64)HIDWORD(v699) << 32,
               &pcchLength) < 0 )
        {
          pcchLength = 0LL;
LABEL_6:
          v11 = -1073741762;
          goto LABEL_468;
        }
        puResult = 0;
        v11 = RtlUIntAdd(4u, 2 * ++pcchLength, &puResult);
        if ( v11 < 0 )
        {
          goto LABEL_468;
        }
        k = v12 + puResult;
        v13 = -1;
        if ( (unsigned int)k >= v12 )
        {
          v13 = v12 + puResult;
        }
        v11 = (unsigned int)k < v12 ? -805306219 : 0x10000000;
        if ( (unsigned int)k < v12 )
        {
          goto LABEL_462;
        }
        v14 = v13 + 8;
        k = 0xFFFFFFFFLL;
        if ( v13 + 8 >= v13 )
        {
          k = v14;
        }
        v11 = v14 < v13 ? -805306219 : 0x10000000;
        if ( v14 < v13 )
        {
          goto LABEL_462;
        }
        v15 = k + 8;
        v16 = -1;
        if ( (int)k + 8 >= (unsigned int)k )
        {
          v16 = k + 8;
        }
        v11 = v15 < (unsigned int)k ? -805306219 : 0x10000000;
        if ( v15 < (unsigned int)k )
        {
LABEL_462:
          if ( v11 < 0 )
          {
            goto LABEL_468;
          }
          goto LABEL_463;
        }
        uAugend[1] = v16;
        v17 = v16;
        v18 = GetProcessHeap();
        v19 = HeapAlloc(v18, 8u, v17);
        if ( v19 )
        {
          *(_QWORD *)&uAugend[2] = v19;
          uAugend[0] = 0;
          v661 = (ULONGLONG)v5;
          k = 0LL;
          v658 = (ULONGLONG)v8;
          if ( v19 + 1 < v19 )
          {
            goto LABEL_19;
          }
          k = *(_QWORD *)&uAugend[2] + uAugend[1];
          if ( (unsigned __int64)(v19 + 2) > k )
          {
LABEL_22:
            v11 = -1073741789;
            goto LABEL_468;
          }
          *v19 = 4;
          v19[1] = 0;
          k = ++uAugend[0];
          if ( !v8 )
          {
            goto LABEL_430;
          }
          if ( *(_QWORD *)&uAugend[2] )
          {
            v20 = *(_DWORD **)&uAugend[2];
            for ( i = 0; i < (unsigned int)k; ++i )
            {
              v22 = *v20 + 4;
              if ( *v20 >= 0xFFFFFFFC || (_DWORD *)((char *)v20 + v22) < v20 )
              {
                goto LABEL_19;
              }
              v20 = (_DWORD *)((char *)v20 + v22);
            }
            if ( v20 + 1 < v20 )
            {
              goto LABEL_19;
            }
            k = *(_QWORD *)&uAugend[2] + uAugend[1];
            if ( (unsigned __int64)(v20 + 41) > k )
            {
              goto LABEL_22;
            }
            *v20 = 160;
            memcpy_0(v20 + 1, v8, 0xA0uLL);
          }
          else
          {
            puResult = 0;
            v11 = RtlUIntAdd(4u, 0xA0u, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            v11 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
          }
          k = ++uAugend[0];
          if ( !v5 )
          {
            goto LABEL_430;
          }
          if ( *(_QWORD *)&uAugend[2] )
          {
            v23 = *(_DWORD **)&uAugend[2];
            for ( j = 0; j < (unsigned int)k; ++j )
            {
              v25 = *v23 + 4;
              if ( *v23 >= 0xFFFFFFFC || (_DWORD *)((char *)v23 + v25) < v23 )
              {
                goto LABEL_19;
              }
              v23 = (_DWORD *)((char *)v23 + v25);
            }
            if ( v23 + 1 < v23 )
            {
              goto LABEL_19;
            }
            k = *(_QWORD *)&uAugend[2] + uAugend[1];
            if ( (unsigned __int64)(v23 + 3) > k )
            {
              goto LABEL_22;
            }
            *v23 = 8;
            memcpy_0(v23 + 1, v5, 8uLL);
          }
          else
          {
            puResult = 0;
            v11 = RtlUIntAdd(4u, 8u, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            v11 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
          }
          v26 = uAugend[0] + 1;
          LODWORD(v681) = 0;
          ++uAugend[0];
          v680 = 0LL;
          if ( *(_QWORD *)&uAugend[2] )
          {
            v28 = *(UINT **)&uAugend[2];
            v29 = 0;
            pullResult = *(_QWORD *)&uAugend[2];
            while ( v29 < v26 )
            {
              v30 = *v28;
              puResult = 0;
              v11 = RtlUIntAdd(4u, v30, &puResult);
              if ( v11 < 0 )
              {
                goto LABEL_468;
              }
              v11 = RtlULongLongAdd(v31, puResult, &pullResult);
              if ( v11 < 0 )
              {
                goto LABEL_468;
              }
              v28 = (UINT *)pullResult;
              v29 = v32 + 1;
              v661 = (ULONGLONG)v5;
              v658 = (ULONGLONG)v8;
            }
            v11 = RtlULongLongAdd((ULONGLONG)v28, 4uLL, (ULONGLONG *)&v681);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            k = *(_QWORD *)&uAugend[2] + uAugend[1];
            if ( (unsigned __int64)(v33 + 3) > k )
            {
              goto LABEL_22;
            }
            v34 = v681;
            v35 = v699;
            *v33 = 8;
            *v34 = v35;
          }
          else
          {
            puResult = 0;
            v11 = RtlUIntAdd(4u, 8u, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            v11 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
          }
          ++uAugend[0];
          ullAugend = 0LL;
          if ( StringLengthWorkerW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v27, &ullAugend) < 0 )
          {
            ullAugend = 0LL;
            goto LABEL_6;
          }
          v11 = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
          if ( v11 >= 0 )
          {
            LODWORD(v681) = 0;
            v680 = 0LL;
            if ( 2 * (_DWORD)ullAugend )
            {
              if ( *(_QWORD *)&uAugend[2] )
              {
                v36 = *(UINT **)&uAugend[2];
                v37 = 0;
                pullResult = *(_QWORD *)&uAugend[2];
                while ( v37 < uAugend[0] )
                {
                  v38 = *v36;
                  puResult = 0;
                  v11 = RtlUIntAdd(4u, v38, &puResult);
                  if ( v11 < 0 )
                  {
                    goto LABEL_79;
                  }
                  v11 = RtlULongLongAdd(v39, puResult, &pullResult);
                  if ( v11 < 0 )
                  {
                    goto LABEL_79;
                  }
                  v36 = (UINT *)pullResult;
                  v37 = v40 + 1;
                }
                v11 = RtlULongLongAdd((ULONGLONG)v36, 4uLL, (ULONGLONG *)&v681);
                if ( v11 >= 0 )
                {
                  k = *(_QWORD *)&uAugend[2] + uAugend[1];
                  if ( (unsigned __int64)v41 + v42 + 4 <= k )
                  {
                    v43 = v681;
                    *v41 = v42;
                    memcpy_0(v43, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v42);
                    ++uAugend[0];
                  }
                  else
                  {
                    v11 = -1073741789;
                  }
                }
              }
              else
              {
                puResult = 0;
                v11 = RtlUIntAdd(4u, 2 * ullAugend, &puResult);
                if ( v11 >= 0 )
                {
                  v11 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
                  if ( v11 >= 0 )
                  {
                    ++uAugend[0];
                    v11 = 0;
                  }
                }
              }
            }
            else
            {
              v11 = -1073741811;
            }
          }
LABEL_79:
          if ( v11 >= 0 )
          {
            v44 = 4;
            if ( *(_QWORD *)&uAugend[2] )
            {
              v45 = *(_DWORD **)&uAugend[2];
              for ( k = 0LL; (unsigned int)k < uAugend[0]; k = (unsigned int)(k + 1) )
              {
                v46 = *v45 + 4;
                if ( v46 < 4 || (_DWORD *)((char *)v45 + v46) < v45 )
                {
                  goto LABEL_19;
                }
                v45 = (_DWORD *)((char *)v45 + v46);
              }
              if ( v45 + 1 < v45 )
              {
                goto LABEL_19;
              }
              k = *(_QWORD *)&uAugend[2] + uAugend[1];
              if ( (unsigned __int64)(v45 + 2) > k )
              {
                goto LABEL_22;
              }
              *v45 = 4;
              v45[1] = 0;
            }
            else
            {
              puResult = 0;
              v11 = RtlUIntAdd(4u, 4u, &puResult);
              if ( v11 < 0 )
              {
                goto LABEL_468;
              }
              v11 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
              if ( v11 < 0 )
              {
                goto LABEL_468;
              }
            }
            k = ++uAugend[0];
            if ( *(_QWORD *)&uAugend[2] )
            {
              v47 = *(UINT **)&uAugend[2];
              for ( m = 0; m < (unsigned int)k; ++m )
              {
                v49 = *v47 + 4;
                if ( v49 < v44 || (UINT *)((char *)v47 + v49) < v47 )
                {
                  goto LABEL_19;
                }
                v47 = (UINT *)((char *)v47 + v49);
              }
              if ( v47 + 1 < v47 )
              {
                goto LABEL_19;
              }
              k = *(_QWORD *)&uAugend[2] + uAugend[1];
              if ( (unsigned __int64)(v47 + 2) > k )
              {
                goto LABEL_22;
              }
              *v47 = v44;
              v47[1] = v44;
            }
            else
            {
              puResult = 0;
              v11 = RtlUIntAdd(v44, v44, &puResult);
              if ( v11 < 0 )
              {
                goto LABEL_468;
              }
              v11 = RtlUIntAdd(uAugend[1], puResult, &uAugend[1]);
              if ( v11 < 0 )
              {
                goto LABEL_468;
              }
            }
            ++uAugend[0];
            puResult = 0;
            v11 = RtlUIntAdd(v44, v44, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            puResult = 0;
            v11 = RtlUIntAdd(k, 8u, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            if ( v50 + puResult < v50 )
            {
              goto LABEL_19;
            }
            puResult = 0;
            v11 = RtlUIntAdd(k, v51, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            k = v52 + puResult;
            if ( (unsigned int)k < v52 || (int)k + 8 < (unsigned int)k )
            {
              goto LABEL_19;
            }
            puResult = 0;
            v11 = RtlUIntAdd(v53, v53, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            if ( v54 + puResult < v54 )
            {
              goto LABEL_19;
            }
            puResult = 0;
            v11 = RtlUIntAdd(k, v55, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_468;
            }
            uAddend[0] = v56 + puResult;
            if ( v56 + puResult < v56 )
            {
LABEL_19:
              v11 = -1073741675;
              goto LABEL_468;
            }
            v647 = 0LL;
            LODWORD(pullResult) = 0;
            Size = 0LL;
            v660 = 0LL;
            v672 = 0;
            v666 = 0LL;
            v664 = 0LL;
            v663 = 0LL;
            v675 = __rdtsc();
            v708 = 8;
            v58 = RtlUIntAdd(8u, uAugend[1], &v708);
            if ( v58 >= 0 )
            {
              k = (v708 + 7) & 0xFFFFFFF8;
              if ( (unsigned int)k < v708 )
              {
                v11 = -805306219;
                goto LABEL_468;
              }
              v708 = (v708 + 7) & 0xFFFFFFF8;
              v59 = k;
              v60 = GetProcessHeap();
              v61 = HeapAlloc(v60, 8u, v59);
              v678 = (ULONGLONG)v61;
              if ( !v61 )
              {
                v11 = -805306345;
LABEL_395:
                k = v667;
                if ( v11 < 0 )
                {
                  goto LABEL_468;
                }
                if ( !v674 )
                {
                  goto LABEL_397;
                }
                if ( v667 )
                {
                  pullResult = v667;
                  v11 = RtlULongLongAdd(v667, 4uLL, &pullResult);
                  if ( v11 < 0 )
                  {
LABEL_404:
                    v667 = k;
                    goto LABEL_468;
                  }
                  v310 = (int *)pullResult;
                  if ( !*(_DWORD *)k )
                  {
                    v310 = 0LL;
                  }
                  if ( *(_DWORD *)k != 4 )
                  {
                    v11 = -1073741789;
                    goto LABEL_404;
                  }
                  v11 = *v310;
                  if ( v11 == -805306333 )
                  {
                    v684 = -2147024774;
                  }
                  else
                  {
                    v684 = v11;
                    if ( v11 != -2147024774 )
                    {
                      v684 = v11;
                      v667 = k;
                      if ( v11 < 0 )
                      {
                        goto LABEL_468;
                      }
                    }
                  }
                  v667 = k;
                  if ( v309 != 6 )
                  {
LABEL_397:
                    v11 = -1073425151;
                    goto LABEL_468;
                  }
                  for ( n = 0; ; n = 1 )
                  {
                    v312 = *(unsigned int *)k;
                    v313 = k + 4;
                    if ( n )
                    {
                      break;
                    }
                    if ( v313 < k )
                    {
                      goto LABEL_19;
                    }
                    k = v313 + v312;
                    if ( v313 + v312 < v313 )
                    {
                      goto LABEL_19;
                    }
                  }
                  if ( v313 < k )
                  {
                    goto LABEL_19;
                  }
                  k = 0LL;
                  if ( (_DWORD)v312 )
                  {
                    k = v313;
                  }
                  if ( (_DWORD)v312 != 8 )
                  {
                    goto LABEL_22;
                  }
                  k = *(_QWORD *)k;
                  v680 = k;
                  if ( v667 )
                  {
                    k = v667;
                    for ( ii = 0; ; ++ii )
                    {
                      v315 = *(unsigned int *)k;
                      v316 = k + 4;
                      if ( ii >= 2 )
                      {
                        break;
                      }
                      if ( v316 < k )
                      {
                        goto LABEL_19;
                      }
                      k = v316 + v315;
                      if ( v316 + v315 < v316 )
                      {
                        goto LABEL_19;
                      }
                    }
                    if ( v316 >= k )
                    {
                      k = 0LL;
                      if ( (_DWORD)v315 )
                      {
                        k = v316;
                      }
                      if ( (_DWORD)v315 != 4 )
                      {
                        goto LABEL_22;
                      }
                      puResult = *(_DWORD *)k;
                      k = v667;
                      for ( jj = 0; ; ++jj )
                      {
                        v318 = *(unsigned int *)k;
                        v319 = k + 4;
                        if ( jj >= 3 )
                        {
                          break;
                        }
                        if ( v319 < k )
                        {
                          goto LABEL_19;
                        }
                        k = v319 + v318;
                        if ( v319 + v318 < v319 )
                        {
                          goto LABEL_19;
                        }
                      }
                      if ( v319 >= k )
                      {
                        v320 = 0LL;
                        if ( (_DWORD)v318 )
                        {
                          v320 = (const void *)(k + 4);
                        }
                        k = v667;
                        for ( kk = 0; ; ++kk )
                        {
                          v322 = *(unsigned int *)k;
                          v323 = k + 4;
                          if ( kk >= 4 )
                          {
                            break;
                          }
                          if ( v323 < k )
                          {
                            goto LABEL_19;
                          }
                          k = v323 + v322;
                          if ( v323 + v322 < v323 )
                          {
                            goto LABEL_19;
                          }
                        }
                        if ( v323 >= k )
                        {
                          k = 0LL;
                          if ( (_DWORD)v322 )
                          {
                            k = v323;
                          }
                          if ( (_DWORD)v322 != 4 )
                          {
                            goto LABEL_22;
                          }
                          LODWORD(pullResult) = *(_DWORD *)k;
                          k = v667;
                          for ( mm = 0; ; ++mm )
                          {
                            v325 = *(unsigned int *)k;
                            v326 = k + 4;
                            if ( mm >= 5 )
                            {
                              break;
                            }
                            if ( v326 < k )
                            {
                              goto LABEL_19;
                            }
                            k = v326 + v325;
                            if ( v326 + v325 < v326 )
                            {
                              goto LABEL_19;
                            }
                          }
                          if ( v326 >= k )
                          {
                            k = 0LL;
                            v11 = 0;
                            if ( (_DWORD)v325 )
                            {
                              k = v326;
                            }
                            if ( (_DWORD)v325 != 4 )
                            {
                              goto LABEL_22;
                            }
                            if ( v699 != v680 )
                            {
                              v11 = -1073425151;
                              goto LABEL_468;
                            }
                            v692 = *(_DWORD *)k;
                            k = puResult;
                            v689 = puResult;
                            if ( (unsigned int)pullResult > 4 || (unsigned int)v318 > 4 )
                            {
                              v11 = -2147024774;
                              goto LABEL_468;
                            }
                            memcpy_0(v4, v320, v318);
LABEL_463:
                            if ( v684 )
                            {
                              v11 = v684;
                            }
                            goto LABEL_468;
                          }
                        }
                      }
                    }
                    goto LABEL_19;
                  }
                }
LABEL_430:
                v11 = -1073741811;
                goto LABEL_468;
              }
              *v61 = uAugend[0];
              v659 = (ULONGLONG)v61;
              v62 = RtlULongLongAdd((ULONGLONG)v61, 4uLL, &v659);
              lpMem = v64;
              v58 = v62;
              if ( v62 < 0
                || (v65 = v659,
                    *(_DWORD *)v659 = uAugend[1],
                    v66 = RtlULongLongAdd(v65, v63, &v659),
                    lpMem = v67,
                    v58 = v66,
                    v66 < 0) )
              {
                v68 = GetProcessHeap();
                HeapFree(v68, 0, lpMem);
                v57 = pullResult;
              }
              else
              {
                *(_QWORD *)&v67[v708 - 8] = v675;
                memcpy_0((void *)v659, *(const void **)&uAugend[2], uAugend[1]);
                v57 = v708;
                v647 = (unsigned __int8 *)v678;
                LODWORD(pullResult) = v708;
              }
            }
            v11 = v58 | 0x10000000;
            if ( v11 < 0 )
            {
              v140 = v647;
              goto LABEL_371;
            }
            v659 = 0LL;
            if ( !v647 )
            {
              v11 = -805306355;
              goto LABEL_468;
            }
            if ( !v57 || (dwBytes = v57 + 8LL, (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
            {
              v11 = -805306367;
              goto LABEL_372;
            }
            v69 = 0;
            LOBYTE(puResult) = 0;
            v70 = 0LL;
            if ( (_DWORD)pullResult )
            {
              do
              {
                v69 ^= v647[v70++];
              }
              while ( v70 < (unsigned int)pullResult );
              LOBYTE(puResult) = v69;
            }
            v71 = (ULONGLONG)Src;
            v675 = (ULONGLONG)Src;
            v72 = -1;
            v669 = 0;
            v73 = v647;
            v668 = 0;
            v74 = 0;
            v75 = pullResult & 7;
            if ( (pullResult & 7) != 0 )
            {
              v76 = 0;
              v77 = 0;
              v670[0] = 0;
              v78 = 56;
              do
              {
                v79 = *v73++;
                if ( v76 >= 4 )
                {
                  v77 |= v79 << v78;
                }
                else
                {
                  v74 |= v79 << (v78 - 32);
                }
                v78 -= 8;
                v76 = v670[0] + 1;
                v669 = v77;
                v668 = v74;
                v670[0] = v76;
              }
              while ( (int)v76 < (int)v75 );
              v74 ^= 0xB17A307A;
              v80 = (_BYTE *)v675;
              v81 = v77 ^ 0x42F6B18D;
              v82 = v81;
              v83 = v74;
              v661 = (ULONGLONG)v5;
              v658 = (ULONGLONG)v8;
              v84 = 0;
              do
              {
                v675 = (ULONGLONG)(v80 + 1);
                if ( v84 >= 4 )
                {
                  v82 = __ROR4__(v82, 24);
                  v85 = v82;
                }
                else
                {
                  v83 = __ROR4__(v83, 24);
                  v85 = v83;
                }
                *v80 = v85;
                ++v84;
                v80 = (_BYTE *)v675;
              }
              while ( v84 < (int)v75 );
              v4 = v682;
              v71 = v675;
              v1 = 0;
              if ( v75 <= 4 )
              {
                v72 = 0;
                if ( v75 < 4 )
                {
                  v74 = v74 >> (8 * (4 - v75)) << (8 * (4 - v75));
                }
              }
              else
              {
                v72 = v81 >> (8 * (8 - v75)) << (8 * (8 - v75));
              }
            }
            if ( (unsigned __int64)(unsigned int)pullResult >> 3 )
            {
              v86 = (_BYTE *)(v71 + 7);
              v87 = v73 + 2;
              v88 = v669;
              v89 = (unsigned __int64)(unsigned int)pullResult >> 3;
              v90 = v668;
              v670[0] = 45493;
              do
              {
                v91 = v87[1] | ((*v87 | ((*(v87 - 1) | (*(v87 - 2) << 8)) << 8)) << 8);
                v92 = v87[5] | ((v87[4] | ((v87[3] | (v87[2] << 8)) << 8)) << 8);
                v675 = (ULONGLONG)(v87 + 8);
                v93 = v72 ^ v92;
                v94 = v74 ^ v91 ^ ((v72 ^ v92) - 19032) ^ 0xC81ECB17;
                v95 = v93 ^ (__ROR4__(v94, 7) + 45493 * __ROR4__(v94 ^ 0xC81ECB17, 15));
                v96 = v94 ^ (51991 * __ROR4__(v95 - 1313519016, 9) - __ROR4__(v95, 10));
                v97 = v95 ^ (__ROR4__(v96, 27) + 51230 * __ROR4__(v96 ^ 0xCB17, 28));
                v98 = v96 ^ (-937506025 - (v97 ^ 0xB1B54A58));
                v99 = v97 ^ (45493 * (v98 - 19032) - (v98 >> 6));
                v100 = v98 ^ (19032 * (__ROR4__(v99, 15) ^ 0xCB17));
                v101 = v99 ^ (51991 * (__ROR4__(~v100, 3) + 51230));
                v102 = v100 ^ (v101 - 19032 + 937506025);
                v103 = v101 ^ (v670[0] * (v102 ^ 0xC81E)) ^ __ROR4__(v102, 10);
                v104 = v102 ^ __ROR4__(v103, 3) ^ (51991 * __ROR4__(v103 ^ 0x4A58, 26));
                v105 = v103 ^ (19032 * (__ROR4__(v104, 15) - 51230));
                v106 = v104 ^ ((v105 ^ (v105 >> 14)) >> 1) ^ (19032 * (v105 ^ 0xC81E)) ^ (19032
                                                                                        * ((8 * (v105 - 51991)) | ((v105 - 51991) >> 29)));
                v107 = v105 ^ (45493 * (v106 - 51991) - (v106 >> 13));
                v108 = v106 ^ __ROR4__(v107, 11) ^ (51991 * __ROR4__(-1313519016 - v107, 9));
                v109 = v107 ^ (v108 + 1313467786);
                v110 = v108 ^ (19032 * (v109 ^ 0xB1B5) - __ROR4__(v109, 7));
                v111 = v109 ^ (45493 * __ROR4__(v110 ^ 0xC81E, 28) - __ROR4__(v110, 16));
                v112 = v110 ^ (__ROR4__(v111, 4) + 51991 * __ROR4__(-1313519016 - v111, 10));
                v113 = v111 ^ __ROR4__(v112, 9) ^ (51230 * __ROR4__(v112 + 1313519016, 4));
                v114 = v112 ^ (19032 * __ROR4__(v113 ^ 0xC81ECB17, 24) - __ROR4__(v113, 30));
                v115 = v113 ^ (45493 * __ROR4__(-937506025 - v114, 11) - __ROR4__(v114, 12));
                v116 = v114 ^ (v115 >> 8) ^ (51991 * (v115 ^ 0xB1B5));
                v74 = v90 ^ v116;
                *(v86 - 4) = v90 ^ v114 ^ BYTE1(v115) ^ (23 * (v115 ^ 0xB5));
                v117 = v115 ^ v116 ^ 0x79AB814F;
                v87 = (unsigned __int8 *)v675;
                v72 = v88 ^ v117;
                *v86 = v72;
                LOBYTE(v100) = __ROR4__(v90 ^ v116, 8);
                v90 = v91;
                *(v86 - 5) = v100;
                v86 += 8;
                v88 = v92;
                *(v86 - 9) = __ROR4__(v72, 8);
                *(v86 - 14) = __ROR4__(v74, 16);
                *(v86 - 10) = __ROR4__(v72, 16);
                *(v86 - 15) = __ROR4__(v74, 24);
                *(v86 - 11) = __ROR4__(v72, 24);
                --v89;
              }
              while ( v89 );
              v69 = puResult;
              v4 = v682;
              v1 = 0;
              v8 = (void *)v658;
              v5 = (void *)v661;
            }
            *(_QWORD *)((char *)Src + (unsigned int)pullResult) = v69;
            v118 = GetProcessHeap();
            pullResult = (ULONGLONG)HeapAlloc(v118, 8u, 0x30uLL);
            v119 = pullResult;
            if ( pullResult )
            {
              *(_DWORD *)pullResult = dwBytes;
              v120 = GetProcessHeap();
              v121 = HeapAlloc(v120, 8u, (unsigned int)dwBytes);
              if ( !v121 )
              {
                v122 = (_QWORD *)v119;
LABEL_156:
                v127 = -1073741801;
                v128 = v122[1];
                v659 = 0LL;
                v675 = v128;
                if ( v128 )
                {
                  v129 = GetProcessHeap();
                  HeapFree(v129, 0, (LPVOID)v675);
                  v122 = (_QWORD *)pullResult;
                  *(_QWORD *)(pullResult + 8) = 0LL;
                }
                v675 = v122[3];
                if ( v675 )
                {
                  v130 = GetProcessHeap();
                  HeapFree(v130, 0, (LPVOID)v675);
                  v122 = (_QWORD *)pullResult;
                  *(_QWORD *)(pullResult + 24) = 0LL;
                }
                v675 = v122[5];
                if ( v675 )
                {
                  v131 = GetProcessHeap();
                  HeapFree(v131, 0, (LPVOID)v675);
                  *(_QWORD *)(pullResult + 40) = 0LL;
                }
                v132 = GetProcessHeap();
                HeapFree(v132, 0, (LPVOID)pullResult);
                goto LABEL_165;
              }
              *(_QWORD *)(v119 + 8) = v121;
              memcpy_0(v121, Src, (unsigned int)dwBytes);
              *(_DWORD *)(v119 + 16) = 160;
              v123 = GetProcessHeap();
              v124 = HeapAlloc(v123, 8u, 0xA0uLL);
              if ( !v124 )
              {
                goto LABEL_155;
              }
              *(_QWORD *)(v119 + 24) = v124;
              *v124 = xmmword_1804DA370[0];
              v124[1] = xmmword_1804DA370[1];
              v124[2] = xmmword_1804DA370[2];
              v124[3] = xmmword_1804DA370[3];
              v124[4] = xmmword_1804DA370[4];
              v124[5] = xmmword_1804DA370[5];
              v124[6] = xmmword_1804DA370[6];
              v124[7] = xmmword_1804DA370[7];
              v124[8] = xmmword_1804DA370[8];
              v124[9] = xmmword_1804DA370[9];
              *(_DWORD *)(v119 + 32) = 8;
              v125 = GetProcessHeap();
              v126 = HeapAlloc(v125, 8u, 8uLL);
              if ( !v126 )
              {
LABEL_155:
                v122 = (_QWORD *)pullResult;
                goto LABEL_156;
              }
              *(_QWORD *)(v119 + 40) = v126;
              *v126 = qword_1804DA418;
              v133 = (unsigned int *)v119;
              v127 = 0;
              Size = v133;
              v659 = 0LL;
            }
            else
            {
              v127 = -1073741801;
            }
LABEL_165:
            v658 = (ULONGLONG)v5;
            v650 = v8;
            dwBytes = (SIZE_T)v647;
            v134 = GetProcessHeap();
            HeapFree(v134, 0, Src);
            v135 = (_QWORD *)v659;
            if ( v659 )
            {
              pullResult = *(_QWORD *)(v659 + 8);
              if ( pullResult )
              {
                v136 = GetProcessHeap();
                HeapFree(v136, 0, (LPVOID)pullResult);
                v135[1] = 0LL;
              }
              pullResult = v135[3];
              if ( pullResult )
              {
                v137 = GetProcessHeap();
                HeapFree(v137, 0, (LPVOID)pullResult);
                v135[3] = 0LL;
              }
              pullResult = v135[5];
              if ( pullResult )
              {
                v138 = GetProcessHeap();
                HeapFree(v138, 0, (LPVOID)pullResult);
                v135[5] = 0LL;
              }
              v139 = GetProcessHeap();
              HeapFree(v139, 0, v135);
            }
            v11 = v127 | 0x10000000;
            v140 = (unsigned __int8 *)dwBytes;
            v5 = (void *)v658;
            v8 = v650;
            v647 = (unsigned __int8 *)dwBytes;
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            v696 = 0;
            puResult = 4;
            v143 = RtlUIntAdd(4u, *Size, &puResult);
            if ( v143 >= 0 )
            {
              v143 = RtlUIntAdd(puResult, v142, &puResult);
              if ( v143 >= 0 )
              {
                v143 = RtlUIntAdd(puResult, Size[4], &puResult);
                if ( v143 >= 0 )
                {
                  v143 = RtlUIntAdd(puResult, v144, &puResult);
                  if ( v143 >= 0 )
                  {
                    v143 = RtlUIntAdd(puResult, Size[8], &puResult);
                    if ( v143 >= 0 )
                    {
                      v696 = puResult;
                      v145 = puResult;
                      v146 = GetProcessHeap();
                      v147 = HeapAlloc(v146, 8u, v145);
                      v148 = v147;
                      if ( !v147 )
                      {
                        v140 = (unsigned __int8 *)dwBytes;
                        v11 = -805306345;
                        v5 = (void *)v658;
                        v8 = v650;
                        v647 = (unsigned __int8 *)dwBytes;
                        goto LABEL_371;
                      }
                      *v147 = *Size;
                      pullResult = (ULONGLONG)v147;
                      v143 = RtlULongLongAdd((ULONGLONG)v147, 4uLL, &pullResult);
                      if ( v143 < 0 )
                      {
                        goto LABEL_189;
                      }
                      memcpy_0((void *)pullResult, *((const void **)Size + 1), *Size);
                      v143 = RtlULongLongAdd(pullResult, *Size, &pullResult);
                      if ( v143 < 0 )
                      {
                        goto LABEL_189;
                      }
                      v149 = pullResult;
                      *(_DWORD *)pullResult = Size[4];
                      v143 = RtlULongLongAdd(v149, 4uLL, &pullResult);
                      if ( v143 < 0
                        || (memcpy_0((void *)pullResult, *((const void **)Size + 3), Size[4]),
                            v143 = RtlULongLongAdd(pullResult, Size[4], &pullResult),
                            v143 < 0)
                        || (v150 = pullResult,
                            *(_DWORD *)pullResult = Size[8],
                            v143 = RtlULongLongAdd(v150, 4uLL, &pullResult),
                            v143 < 0)
                        || (memcpy_0((void *)pullResult, *((const void **)Size + 5), Size[8]),
                            v143 = RtlULongLongAdd(pullResult, Size[8], &pullResult),
                            v143 < 0) )
                      {
LABEL_189:
                        v151 = GetProcessHeap();
                        HeapFree(v151, 0, v148);
                        v141 = v650;
                      }
                      else
                      {
                        v141 = v650;
                        v672 = v696;
                        v660 = (ULONGLONG)v148;
                      }
                    }
                  }
                }
              }
            }
            v11 = v143 | 0x10000000;
            v140 = (unsigned __int8 *)dwBytes;
            v5 = (void *)v658;
            v8 = v141;
            v647 = (unsigned __int8 *)dwBytes;
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            v686 = 8;
            v152 = RtlUIntAdd(8u, uAddend[0], &v686);
            v11 = v152 | 0x10000000;
            v647 = v140;
            if ( v152 < 0 )
            {
              goto LABEL_371;
            }
            v153 = (v686 + 7) & 0xFFFFFFF8;
            if ( v153 < v686 )
            {
              v11 = -1073741675;
              v647 = v140;
              goto LABEL_371;
            }
            v695 = (v686 + 7) & 0xFFFFFFF8;
            v11 = RtlUIntAdd(v153, 8u, &v695);
            if ( v11 < 0 )
            {
              goto LABEL_198;
            }
            if ( !*(_QWORD *)&uAugend[2] )
            {
              v11 = -1073741811;
LABEL_198:
              v647 = v140;
              goto LABEL_371;
            }
            v647 = v140;
            if ( uAugend[0] <= 1 )
            {
              goto LABEL_200;
            }
            v154 = *(UINT **)&uAugend[2];
            v155 = 0;
            pullResult = *(_QWORD *)&uAugend[2];
            while ( 1 )
            {
              puResult = v155;
              if ( v155 )
              {
                break;
              }
              v11 = RtlULongLongAdd((ULONGLONG)v154, 4uLL, &pullResult);
              if ( v11 < 0 )
              {
                goto LABEL_371;
              }
              v11 = RtlULongLongAdd(pullResult, v156, &pullResult);
              if ( v11 < 0 )
              {
                goto LABEL_371;
              }
              v154 = (UINT *)pullResult;
              v155 = puResult + 1;
            }
            v670[0] = *v154;
            v11 = RtlULongLongAdd((ULONGLONG)v154, 4uLL, &pullResult);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            if ( uAugend[0] <= 2 )
            {
LABEL_200:
              v11 = -1073741811;
              goto LABEL_371;
            }
            v158 = *(_DWORD **)&uAugend[2];
            v159 = 0;
            v160 = (ULONGLONG)Size;
            v659 = *(_QWORD *)&uAugend[2];
            while ( 1 )
            {
              puResult = v159;
              dwBytes = v157;
              v651 = (ULONGLONG)v8;
              v661 = (ULONGLONG)v5;
              Src = v140;
              v658 = v160;
              if ( v159 >= 2 )
              {
                break;
              }
              LODWORD(pullResult) = *v158;
              v11 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, &v659);
              if ( v11 < 0 )
              {
                goto LABEL_371;
              }
              v11 = RtlULongLongAdd(v659, (unsigned int)pullResult, &v659);
              if ( v11 < 0 )
              {
                goto LABEL_371;
              }
              v158 = (_DWORD *)v659;
              v159 = puResult + 1;
            }
            v11 = RtlULongLongAdd((ULONGLONG)v158, 4uLL, &v659);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            puResult = v161;
            v11 = RtlUIntAdd(v161, v695, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            v11 = RtlUIntAdd(puResult, v162, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            v11 = RtlUIntAdd(puResult, v670[0], &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            v11 = RtlUIntAdd(puResult, v163, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            v11 = RtlUIntAdd(puResult, v164, &puResult);
            if ( v11 < 0 )
            {
              goto LABEL_371;
            }
            if ( puResult > 0x400000 )
            {
              v11 = -2147418113;
              goto LABEL_371;
            }
            v165 = puResult;
            v166 = GetProcessHeap();
            v666 = (ULONGLONG)HeapAlloc(v166, 8u, v165);
            if ( !v666 )
            {
              v666 = 0LL;
              v167 = dwBytes;
              v11 = -805306345;
              goto LABEL_225;
            }
            v167 = dwBytes;
            phModule = 0LL;
            v701 = 0LL;
            v702 = 0LL;
            if ( !dwBytes )
            {
              v11 = -2147024809;
LABEL_225:
              v140 = (unsigned __int8 *)Src;
              v5 = (void *)v661;
              v168 = v658;
              v647 = (unsigned __int8 *)Src;
LABEL_226:
              Size = (unsigned int *)v168;
              v660 = v167;
              goto LABEL_371;
            }
            *(_QWORD *)&v701 = dwBytes;
            LODWORD(v702) = v672;
            *((_QWORD *)&v701 + 1) = v666;
            *(_QWORD *)((char *)&v702 + 4) = v165;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v171 = ProcAddress(134LL, &v701);
              puResult = v165;
              v11 = v171 | 0x10000000;
              if ( v171 >= 0 )
              {
                v172 = DWORD1(v702);
                v173 = v8;
                v174 = dwBytes;
                v175 = v658;
                v176 = (unsigned __int8 *)Src;
                v177 = v661;
LABEL_239:
                v178 = 0LL;
                v660 = v666;
                puResult = 0;
                if ( v172 < 4 )
                {
                  v140 = v176;
                  v647 = v176;
                  v5 = (void *)v177;
                  v8 = v173;
LABEL_241:
                  Size = (unsigned int *)v175;
                  v11 = -805306306;
                  v660 = v174;
                  goto LABEL_371;
                }
                v179 = *(unsigned int *)v666;
                LODWORD(pullResult) = *(_DWORD *)v666;
                v180 = RtlULongLongAdd(v666, 4uLL, &v660);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                v180 = RtlUIntAdd(0, 4u, &puResult);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                if ( v181 - puResult < (unsigned int)v179 )
                {
LABEL_245:
                  v140 = (unsigned __int8 *)Src;
                  v5 = (void *)v661;
                  v8 = (void *)v651;
                  v647 = (unsigned __int8 *)Src;
                  goto LABEL_241;
                }
                v659 = v660;
                lpMem = (LPVOID)v179;
                v180 = RtlULongLongAdd(v660, v179, &v660);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                v180 = RtlUIntAdd(puResult, v179, &puResult);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                if ( v182 - puResult < 4 )
                {
                  goto LABEL_245;
                }
                v183 = *(unsigned int *)v660;
                v672 = *(_DWORD *)v660;
                v180 = RtlULongLongAdd(v660, 4uLL, &v660);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                v180 = RtlUIntAdd(puResult, 4u, &puResult);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                if ( v184 - puResult < (unsigned int)v183 )
                {
                  goto LABEL_245;
                }
                v648 = (void *)v660;
                Sizea = v183;
                v180 = RtlULongLongAdd(v660, (unsigned int)v183, &v660);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                v180 = RtlUIntAdd(puResult, v183, &puResult);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                if ( v185 - puResult < 4 )
                {
                  goto LABEL_245;
                }
                v186 = *(_DWORD *)v660;
                v670[0] = *(_DWORD *)v660;
                v180 = RtlULongLongAdd(v660, 4uLL, &v660);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                v180 = RtlUIntAdd(puResult, 4u, &puResult);
                if ( v180 < 0 )
                {
                  goto LABEL_284;
                }
                if ( v187 - puResult < v186 )
                {
                  goto LABEL_245;
                }
                v180 = RtlUIntAdd(puResult, v186, &puResult);
                if ( v180 < 0 )
                {
LABEL_284:
                  v11 = v180 | 0x10000000;
                  v168 = v658;
                  v140 = (unsigned __int8 *)Src;
                  v5 = (void *)v661;
                  v167 = dwBytes;
                  v8 = (void *)v651;
                  Size = (unsigned int *)v658;
                  v647 = (unsigned __int8 *)Src;
                  v660 = dwBytes;
                  if ( v11 < 0 )
                  {
                    goto LABEL_371;
                  }
                  v204 = v664;
                  if ( !v664 )
                  {
                    v11 = -805306355;
                    v647 = (unsigned __int8 *)Src;
                    goto LABEL_226;
                  }
                  v212 = (unsigned __int8 *)*((_QWORD *)v664 + 1);
                  v680 = (unsigned __int64)v212;
                  if ( !v212 || !*(_DWORD *)v664 )
                  {
                    v11 = -805306355;
                    v647 = (unsigned __int8 *)Src;
                    v8 = (void *)v651;
                    goto LABEL_226;
                  }
                  v659 = *(unsigned int *)v664 - 8LL;
                  v213 = v659;
                  v214 = (UINT *)DirectUI::HAlloc((DirectUI *)v659);
                  v140 = (unsigned __int8 *)Src;
                  v215 = v214;
                  v675 = (ULONGLONG)v214;
                  if ( !v214 )
                  {
                    v5 = (void *)v661;
                    v8 = (void *)v651;
                    Size = (unsigned int *)v658;
                    v660 = dwBytes;
                    v647 = (unsigned __int8 *)Src;
LABEL_326:
                    v11 = -805306367;
                    v663 = 0LL;
                    goto LABEL_371;
                  }
                  *(_QWORD *)v670 = 0x7F1137FAB69605ELL;
                  v663 = v212;
                  v216 = 0;
                  v678 = v213 & 7;
                  LOBYTE(puResult) = 0;
                  lpMem = v215;
                  if ( (v213 & 7) != 0 )
                  {
                    v668 = 0;
                    v217 = v212;
                    v218 = v661;
                    v219 = 0;
                    v660 = dwBytes;
                    v220 = v658;
                    LODWORD(pullResult) = 56;
                    do
                    {
                      v5 = (void *)v218;
                      v661 = v218;
                      v221 = *v217;
                      v8 = (void *)v651;
                      ++v217;
                      v658 = v651;
                      v222 = v220;
                      Size = (unsigned int *)v220;
                      v223 = pullResult;
                      v647 = (unsigned __int8 *)Src;
                      if ( (unsigned int)v668 >= 4 )
                      {
                        v1 |= v221 << pullResult;
                      }
                      else
                      {
                        v223 = pullResult;
                        v219 |= v221 << (pullResult - 32);
                      }
                      ++v668;
                      v218 = (ULONGLONG)v5;
                      LODWORD(pullResult) = v223 - 8;
                      v220 = v222;
                    }
                    while ( v668 < (int)v678 );
                    v4 = v682;
                    v224 = v219 ^ 0x92F65A5;
                    v663 = v217;
                    v215 = (UINT *)v675;
                    v225 = v1 ^ 0x699A899C;
                    v669 = v1;
                    uAddend[0] = v219;
                    v226 = 0;
                    v216 = puResult;
                    v227 = v224;
                    v664 = v204;
                    v228 = v225;
                    v229 = v678;
                    LODWORD(pullResult) = v224;
                    v230 = (_BYTE *)v675;
                    do
                    {
                      v678 = (ULONGLONG)(v230 + 1);
                      if ( v226 >= 4 )
                      {
                        v228 = __ROR4__(v228, 24);
                        v231 = v228;
                      }
                      else
                      {
                        v227 = __ROR4__(v227, 24);
                        v231 = v227;
                      }
                      *v230 = v231;
                      ++v226;
                      v230 = (_BYTE *)v678;
                    }
                    while ( v226 < (int)v229 );
                    v204 = v664;
                    v1 = 0;
                    v232 = (char *)v663;
                    lpMem = (LPVOID)v678;
                    v233 = pullResult;
                    if ( v229 <= 4 )
                    {
                      v234 = 0;
                      if ( v229 >= 4 )
                      {
                        goto LABEL_318;
                      }
                      v233 = (unsigned int)pullResult >> (8 * (4 - v229)) << (8 * (4 - v229));
                    }
                    else
                    {
                      v234 = v225 >> (8 * (8 - v229)) << (8 * (8 - v229));
                    }
                  }
                  else
                  {
                    v8 = (void *)v651;
                    Size = (unsigned int *)v658;
                    v5 = (void *)v661;
                    v647 = (unsigned __int8 *)Src;
                    v234 = 0;
                    v658 = v651;
                    v233 = 0;
                    v660 = dwBytes;
                    uAddend[0] = 0;
                    v669 = -1;
                    v672 = 0;
                    LODWORD(pullResult) = 0;
                  }
                  v232 = (char *)v663;
LABEL_318:
                  v235 = v659;
                  dwBytes = v659 >> 3;
                  if ( v659 >> 3 )
                  {
                    v236 = v670[1];
                    v237 = v670[1] ^ 0xAB69605E;
                    v238 = uAddend[0];
                    v239 = v669;
                    v240 = LOWORD(v670[1]);
                    v678 = (ULONGLONG)lpMem + 7;
                    v241 = (unsigned __int8 *)(v232 + 2);
                    LODWORD(pullResult) = 24670;
                    v242 = dwBytes;
                    v672 = LOWORD(v670[1]);
                    do
                    {
                      v243 = v241[1] | ((*v241 | ((*(v241 - 1) | (*(v241 - 2) << 8)) << 8)) << 8);
                      v244 = v241[5] | ((v241[4] | ((v241[3] | (v241[2] << 8)) << 8)) << 8);
                      lpMem = v241 + 8;
                      v245 = v233 ^ v243;
                      v246 = v237 ^ v233 ^ v243 ^ v234 ^ v244;
                      v247 = v245 ^ (__ROR4__(v246, 22) + v240 * __ROR4__(v246 + 1419157410, 27));
                      v248 = v246 ^ (HIWORD(v670[0]) * __ROR4__(v247 + v236, 9) - __ROR4__(v247, 30));
                      v249 = v247 ^ (pullResult * (v248 - v240) - (v248 >> 13));
                      v250 = v248 ^ (HIWORD(v670[1]) * __ROR4__(v249 ^ HIWORD(v670[0]), 26) - __ROR4__(v249, 30));
                      v251 = v249 ^ (v236 - (v250 ^ 0xAB69605E));
                      v252 = v250 ^ (HIWORD(v670[0]) * (v240 ^ v251)) ^ __ROR4__(v251, 6);
                      v253 = v251 ^ (__ROR4__(v252, 30) + pullResult * __ROR4__(v252 + v236, 15));
                      v254 = v252 ^ (HIWORD(v670[1]) * __ROR4__(v253 + 1419157410, 14) - __ROR4__(v253, 24));
                      v255 = v253 ^ __ROR4__(v254, 10) ^ (v672 * __ROR4__(v254 ^ 0xAB69605E, 12));
                      v256 = v254 ^ (v255 >> 10) ^ (HIWORD(v670[0]) * (v255 ^ HIWORD(v670[1])));
                      v240 = v672;
                      v257 = v255 ^ (HIWORD(v670[1]) * (pullResult + __ROR4__(~v256, 5)));
                      v258 = v256 ^ (v257 - HIWORD(v670[1])) ^ 0xAB69605E;
                      v259 = v257 ^ ((v258 >> 2) + v672 * __ROR4__(v258 ^ HIWORD(v670[1]), 30));
                      v260 = v258 ^ (__ROR4__(v259, 25) + HIWORD(v670[0]) * __ROR4__(v259 - v236, 6));
                      v261 = v259 ^ (pullResult * (v260 ^ v672) + __ROR4__(v260, 9));
                      v262 = v260 ^ (__ROR4__(v261, 25) + HIWORD(v670[1]) * __ROR4__(v261 ^ HIWORD(v670[0]), 27));
                      v263 = v261 ^ v262 ^ v236 ^ 0xAB69605E;
                      v264 = v262 ^ (v672 * (__ROR4__(v263, 3) - HIWORD(v670[0])));
                      v265 = v263 ^ (pullResult * __ROR4__(v264 - v236, 1) - __ROR4__(v264, 6));
                      v266 = v264 ^ (__ROR4__(v265, 18) + HIWORD(v670[1]) * __ROR4__(v265 - 1419157410, 29));
                      v267 = v265 ^ (v672 * __ROR4__(v266 - 1419157410, 17) - __ROR4__(v266, 14));
                      v268 = v239;
                      v239 = v244;
                      v269 = v266 ^ (v267 >> 3) ^ (HIWORD(v670[0]) * (v267 ^ pullResult));
                      v234 = v269 ^ v268;
                      v270 = __ROR4__(v269 ^ v236, 28);
                      v271 = v269;
                      v272 = (_BYTE *)v678;
                      v273 = v238 ^ __ROR4__(v271, 30) ^ (pullResult * v270);
                      v238 = v243;
                      v233 = v267 ^ v273;
                      *(_BYTE *)(v678 - 4) = v233;
                      *v272 = v234;
                      *(v272 - 5) = __ROR4__(v233, 8);
                      *(v272 - 1) = __ROR4__(v234, 8);
                      *(v272 - 6) = __ROR4__(v233, 16);
                      *(v272 - 2) = __ROR4__(v234, 16);
                      *(v272 - 7) = __ROR4__(v233, 24);
                      *(v272 - 3) = __ROR4__(v234, 24);
                      v678 = (ULONGLONG)(v272 + 8);
                      v241 = (unsigned __int8 *)lpMem;
                      --v242;
                    }
                    while ( v242 );
                    v216 = puResult;
                    v4 = v682;
                    v1 = 0;
                    v8 = (void *)v658;
                    v5 = (void *)v661;
                    v204 = v664;
                    v215 = (UINT *)v675;
                    v235 = v659;
                  }
                  for ( nn = 0LL; nn < v235; ++nn )
                  {
                    v216 ^= *((_BYTE *)v215 + nn);
                  }
                  v658 = v666;
                  dwBytes = (SIZE_T)v204;
                  v664 = v204;
                  if ( v216 != *(_QWORD *)(v235 + v680) )
                  {
                    DirectUI::HFree((DirectUI *)v215, v204);
                    v140 = v647;
                    goto LABEL_326;
                  }
                  v140 = v647;
                  v275 = Size;
                  Src = v647;
                  puResult = 0;
                  v661 = (ULONGLONG)v215;
                  if ( (unsigned int)v659 < 4 )
                  {
                    v664 = v204;
LABEL_365:
                    Size = v275;
                    v663 = v215;
LABEL_366:
                    v276 = STATUS_DATA_ERROR;
                    goto LABEL_367;
                  }
                  v670[0] = *v215;
                  v276 = RtlULongLongAdd((ULONGLONG)v215, 4uLL, &v661);
                  v664 = (LPVOID)dwBytes;
                  v663 = v277;
                  v666 = v658;
                  Size = v278;
                  v647 = v140;
                  if ( v276 < 0 )
                  {
                    goto LABEL_367;
                  }
                  v276 = RtlUIntAdd(0, 4u, &puResult);
                  v663 = v215;
                  v279 = v140;
                  v664 = (LPVOID)dwBytes;
                  v666 = v658;
                  Size = v275;
                  v647 = v140;
                  if ( v276 < 0 )
                  {
                    goto LABEL_367;
                  }
                  if ( (unsigned int)v659 - puResult < 4 )
                  {
                    goto LABEL_332;
                  }
                  LODWORD(pullResult) = *(_DWORD *)v661;
                  v276 = RtlULongLongAdd(v661, 4uLL, &v661);
                  v663 = v280;
                  v664 = (LPVOID)dwBytes;
                  v666 = v658;
                  Size = v281;
                  v647 = v140;
                  if ( v276 < 0 )
                  {
                    goto LABEL_367;
                  }
                  v276 = RtlUIntAdd(puResult, 4u, &puResult);
                  v663 = v215;
                  v279 = v140;
                  v664 = (LPVOID)dwBytes;
                  v666 = v658;
                  Size = v275;
                  v647 = v140;
                  if ( v276 < 0 )
                  {
                    goto LABEL_367;
                  }
                  if ( (unsigned int)v659 - puResult < (unsigned int)pullResult )
                  {
LABEL_332:
                    v647 = v279;
                  }
                  else
                  {
                    v276 = RtlUIntAdd(puResult, pullResult, &puResult);
                    v140 = (unsigned __int8 *)Src;
                    v664 = (LPVOID)dwBytes;
                    v666 = v658;
                    v663 = v215;
                    Size = v275;
                    v647 = (unsigned __int8 *)Src;
                    if ( v276 < 0 )
                    {
                      goto LABEL_367;
                    }
                    if ( (unsigned __int64)v215 + (unsigned int)v659 >= (unsigned int)pullResult + v661
                      && (unsigned __int64)v215 + (unsigned int)v659 - v661 - (unsigned int)pullResult < 8 )
                    {
                      v276 = 0;
                      v664 = (LPVOID)dwBytes;
                      v666 = v658;
                      v659 = 0LL;
                      v675 = 0LL;
                      v678 = 0LL;
                      lpMem = 0LL;
                      puResult = 0;
                      v663 = v215;
                      Size = v275;
                      v647 = (unsigned __int8 *)Src;
                      if ( v661 )
                      {
                        v680 = v661;
                        v276 = RtlULongLongAdd(v661, (unsigned int)pullResult, &v675);
                        v666 = v284;
                        v140 = (unsigned __int8 *)Src;
                        v647 = (unsigned __int8 *)Src;
                        v663 = v283;
                        v664 = (LPVOID)dwBytes;
                        Size = v282;
                        if ( v276 < 0 )
                        {
LABEL_359:
                          v294 = v674;
                          goto LABEL_360;
                        }
                        v664 = (LPVOID)dwBytes;
                        v663 = v283;
                        v285 = v675;
                        Size = v282;
                        v286 = (LPVOID)v680;
                        v666 = v658;
                        v647 = (unsigned __int8 *)Src;
                        while ( (unsigned __int64)v286 < v285 )
                        {
                          v276 = RtlULongLongAdd((ULONGLONG)v286, 4uLL, &v678);
                          if ( v276 < 0 )
                          {
                            goto LABEL_359;
                          }
                          if ( v678 > v288 )
                          {
                            goto LABEL_349;
                          }
                          v289 = *v287;
                          v672 = 0;
                          v276 = RtlUIntAdd(4u, v289, &v672);
                          if ( v276 < 0 )
                          {
                            goto LABEL_367;
                          }
                          v276 = RtlULongLongAdd(v290, v672, (ULONGLONG *)&lpMem);
                          if ( v276 < 0 )
                          {
                            goto LABEL_359;
                          }
                          v286 = lpMem;
                          if ( (unsigned __int64)lpMem > v285 )
                          {
                            goto LABEL_349;
                          }
                          ++puResult;
                        }
                        if ( v286 != (LPVOID)v285 )
                        {
LABEL_349:
                          v276 = STATUS_INVALID_PARAMETER;
                          goto LABEL_367;
                        }
                      }
                      v291 = pullResult;
                      if ( !(_DWORD)pullResult )
                      {
                        v293 = 0LL;
                        goto LABEL_356;
                      }
                      v292 = GetProcessHeap();
                      v659 = (ULONGLONG)HeapAlloc(v292, 8u, (unsigned int)pullResult);
                      v293 = (void *)v659;
                      if ( v659 )
                      {
                        v291 = pullResult;
                        v276 = 0;
LABEL_356:
                        if ( v661 )
                        {
                          memcpy_0(v293, (const void *)v661, v291);
                        }
                        v140 = v647;
                        v667 = v659;
                        v294 = puResult;
                        v674 = puResult;
LABEL_360:
                        if ( v276 < 0 || v670[0] == v294 )
                        {
                          goto LABEL_367;
                        }
                        goto LABEL_366;
                      }
                      v140 = v647;
                      v276 = STATUS_NO_MEMORY;
                      v667 = 0LL;
                      v674 = 0;
LABEL_367:
                      v11 = v276 | 0x10000000;
                      goto LABEL_371;
                    }
                    v140 = (unsigned __int8 *)Src;
                    v647 = (unsigned __int8 *)Src;
                  }
                  v664 = (LPVOID)dwBytes;
                  v666 = v658;
                  goto LABEL_365;
                }
                if ( v188 != puResult || (unsigned int)pullResult + v186 + v672 + 12LL != v188 )
                {
                  goto LABEL_245;
                }
                v189 = GetProcessHeap();
                v190 = HeapAlloc(v189, 8u, 0x30uLL);
                v191 = v190;
                if ( !v190 )
                {
                  v11 = -805306345;
                  v140 = (unsigned __int8 *)Src;
                  v5 = (void *)v661;
                  v8 = (void *)v651;
                  Size = (unsigned int *)v658;
                  v647 = (unsigned __int8 *)Src;
                  v660 = dwBytes;
                  v664 = 0LL;
                  goto LABEL_371;
                }
                v180 = 0;
                if ( v659 )
                {
                  *(_DWORD *)v190 = pullResult;
                  v192 = GetProcessHeap();
                  v193 = HeapAlloc(v192, 8u, (SIZE_T)lpMem);
                  if ( !v193 )
                  {
                    goto LABEL_272;
                  }
                  v191[1] = v193;
                  memcpy_0(v193, (const void *)v659, (size_t)lpMem);
                }
                else
                {
                  *(_DWORD *)v190 = 0;
                  v190[1] = 0LL;
                }
                if ( !v648 )
                {
                  *((_DWORD *)v191 + 4) = 0;
                  v191[3] = 0LL;
LABEL_270:
                  if ( v660 )
                  {
                    v196 = v670[0];
                    *((_DWORD *)v191 + 8) = v670[0];
                    v197 = v196;
                    pullResult = v196;
                    v198 = GetProcessHeap();
                    v199 = HeapAlloc(v198, 8u, v197);
                    if ( !v199 )
                    {
                      goto LABEL_272;
                    }
                    v191[5] = v199;
                    v180 = 0;
                    memcpy_0(v199, (const void *)v660, pullResult);
                  }
                  else
                  {
                    *((_DWORD *)v191 + 8) = 0;
                    v191[5] = 0LL;
                  }
                  v178 = v191;
LABEL_282:
                  if ( v180 < 0 )
                  {
                    v664 = 0LL;
                    if ( v178 )
                    {
                      v205 = (void *)v178[1];
                      if ( v205 )
                      {
                        v206 = GetProcessHeap();
                        HeapFree(v206, 0, v205);
                        v178[1] = 0LL;
                      }
                      v207 = (void *)v178[3];
                      if ( v207 )
                      {
                        v208 = GetProcessHeap();
                        HeapFree(v208, 0, v207);
                        v178[3] = 0LL;
                      }
                      v209 = (void *)v178[5];
                      if ( v209 )
                      {
                        v210 = GetProcessHeap();
                        HeapFree(v210, 0, v209);
                        v178[5] = 0LL;
                      }
                      v211 = GetProcessHeap();
                      HeapFree(v211, 0, v178);
                      v664 = 0LL;
                    }
                  }
                  else
                  {
                    v664 = v178;
                  }
                  goto LABEL_284;
                }
                *((_DWORD *)v191 + 4) = v672;
                v194 = GetProcessHeap();
                v195 = HeapAlloc(v194, 8u, Sizea);
                if ( v195 )
                {
                  v191[3] = v195;
                  v180 = 0;
                  memcpy_0(v195, v648, Sizea);
                  goto LABEL_270;
                }
LABEL_272:
                v180 = STATUS_NO_MEMORY;
                pullResult = v191[1];
                if ( pullResult )
                {
                  v200 = GetProcessHeap();
                  HeapFree(v200, 0, (LPVOID)pullResult);
                  v191[1] = 0LL;
                }
                pullResult = v191[3];
                if ( pullResult )
                {
                  v201 = GetProcessHeap();
                  HeapFree(v201, 0, (LPVOID)pullResult);
                  v191[3] = 0LL;
                }
                pullResult = v191[5];
                if ( pullResult )
                {
                  v202 = GetProcessHeap();
                  HeapFree(v202, 0, (LPVOID)pullResult);
                  v191[5] = 0LL;
                }
                v203 = GetProcessHeap();
                HeapFree(v203, 0, v191);
                goto LABEL_282;
              }
            }
            else
            {
              LastError = GetLastError();
              v11 = LastError;
              if ( LastError > 0 )
              {
                v11 = (unsigned __int16)LastError | 0x80070000;
              }
              puResult = v165;
              if ( v11 >= 0 )
              {
                v11 = -2147467259;
                puResult = v165;
              }
            }
            if ( v11 == -805306333 )
            {
              v11 = -2147024774;
              v140 = (unsigned __int8 *)Src;
              v5 = (void *)v661;
              Size = (unsigned int *)v658;
              v647 = (unsigned __int8 *)Src;
              v660 = dwBytes;
              goto LABEL_371;
            }
            v176 = (unsigned __int8 *)Src;
            v173 = v8;
            v175 = v658;
            v140 = (unsigned __int8 *)Src;
            v177 = v661;
            v174 = dwBytes;
            v5 = (void *)v661;
            Size = (unsigned int *)v658;
            v647 = (unsigned __int8 *)Src;
            v660 = dwBytes;
            if ( v11 < 0 )
            {
LABEL_371:
              if ( !v140 )
              {
LABEL_373:
                v296 = Size;
                if ( Size )
                {
                  pullResult = *((_QWORD *)Size + 1);
                  if ( pullResult )
                  {
                    v297 = GetProcessHeap();
                    HeapFree(v297, 0, (LPVOID)pullResult);
                    v296 = Size;
                    *((_QWORD *)Size + 1) = 0LL;
                  }
                  pullResult = *((_QWORD *)v296 + 3);
                  if ( pullResult )
                  {
                    v298 = GetProcessHeap();
                    HeapFree(v298, 0, (LPVOID)pullResult);
                    v296 = Size;
                    *((_QWORD *)Size + 3) = 0LL;
                  }
                  pullResult = *((_QWORD *)v296 + 5);
                  if ( pullResult )
                  {
                    v299 = GetProcessHeap();
                    HeapFree(v299, 0, (LPVOID)pullResult);
                    *((_QWORD *)Size + 5) = 0LL;
                  }
                  v300 = GetProcessHeap();
                  HeapFree(v300, 0, Size);
                }
                if ( v660 )
                {
                  v301 = GetProcessHeap();
                  HeapFree(v301, 0, (LPVOID)v660);
                }
                if ( v666 )
                {
                  v302 = GetProcessHeap();
                  HeapFree(v302, 0, (LPVOID)v666);
                }
                v303 = v664;
                if ( v664 )
                {
                  pullResult = *((_QWORD *)v664 + 1);
                  if ( pullResult )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, (LPVOID)pullResult);
                    v303 = v664;
                    *((_QWORD *)v664 + 1) = 0LL;
                  }
                  pullResult = v303[3];
                  if ( pullResult )
                  {
                    v305 = GetProcessHeap();
                    HeapFree(v305, 0, (LPVOID)pullResult);
                    v303 = v664;
                    *((_QWORD *)v664 + 3) = 0LL;
                  }
                  pullResult = v303[5];
                  if ( pullResult )
                  {
                    v306 = GetProcessHeap();
                    HeapFree(v306, 0, (LPVOID)pullResult);
                    *((_QWORD *)v664 + 5) = 0LL;
                  }
                  v307 = GetProcessHeap();
                  HeapFree(v307, 0, v664);
                }
                if ( v663 )
                {
                  v308 = GetProcessHeap();
                  HeapFree(v308, 0, v663);
                }
                goto LABEL_395;
              }
LABEL_372:
              v295 = GetProcessHeap();
              HeapFree(v295, 0, v647);
              goto LABEL_373;
            }
            v172 = puResult;
            goto LABEL_239;
          }
LABEL_468:
          *(_QWORD *)uAugend = 0LL;
          pullResult = *(_QWORD *)&uAugend[2];
          if ( *(_QWORD *)&uAugend[2] )
          {
            v327 = GetProcessHeap();
            HeapFree(v327, 0, (LPVOID)pullResult);
            *(_QWORD *)&uAugend[2] = 0LL;
          }
          if ( v667 )
          {
            v328 = GetProcessHeap();
            HeapFree(v328, 0, (LPVOID)v667);
          }
          if ( v8 )
          {
            v329 = GetProcessHeap();
            HeapFree(v329, 0, v8);
          }
          if ( v5 )
          {
            v330 = GetProcessHeap();
            HeapFree(v330, 0, v5);
          }
          if ( v11 < 0 )
          {
            LocalFree(v4);
            v4 = v694;
LABEL_841:
            v2 = v688;
            goto LABEL_842;
          }
          if ( !v692 )
          {
LABEL_838:
            v694 = v4;
            if ( v689 == 4 )
            {
              v2 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64 *)&v694);
              goto LABEL_842;
            }
            goto LABEL_841;
          }
          v674 = 0;
          *(_OWORD *)v673 = 0LL;
          v331 = 0LL;
          *(_QWORD *)uAddend = 0LL;
          v332 = GetProcessHeap();
          v333 = HeapAlloc(v332, 8u, 0xA0uLL);
          if ( !v333 )
          {
            v338 = 0LL;
            goto LABEL_829;
          }
          *v333 = xmmword_1804DA420[0];
          v333[1] = xmmword_1804DA420[1];
          v333[2] = xmmword_1804DA420[2];
          v333[3] = xmmword_1804DA420[3];
          v333[4] = xmmword_1804DA420[4];
          v333[5] = xmmword_1804DA420[5];
          v333[6] = xmmword_1804DA420[6];
          v333[7] = xmmword_1804DA420[7];
          v333[8] = xmmword_1804DA420[8];
          v333[9] = xmmword_1804DA420[9];
          v334 = GetProcessHeap();
          v335 = HeapAlloc(v334, 8u, 8uLL);
          if ( !v335 )
          {
            v338 = v333;
            goto LABEL_829;
          }
          *v335 = qword_1804DA410;
          v680 = __rdtsc();
          puResult = 0;
          LODWORD(pullResult) = 0;
          v336 = RtlUIntAdd(4u, 4u, (UINT *)&pullResult);
          v331 = v337;
          v338 = v333;
          if ( v336 < 0 )
          {
            goto LABEL_829;
          }
          if ( RtlUIntAdd(0, pullResult, &puResult) < 0 )
          {
            goto LABEL_829;
          }
          LODWORD(pullResult) = 0;
          if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&pullResult) < 0 )
          {
            goto LABEL_829;
          }
          v339 = RtlUIntAdd(puResult, pullResult, &puResult);
          if ( (v340 | v339) < 0 )
          {
            goto LABEL_829;
          }
          LODWORD(pullResult) = 0;
          if ( RtlUIntAdd(4u, 8u, (UINT *)&pullResult) < 0 )
          {
            goto LABEL_829;
          }
          v341 = RtlUIntAdd(puResult, pullResult, &puResult);
          if ( (v342 | v341) < 0 )
          {
            goto LABEL_829;
          }
          LODWORD(pullResult) = 0;
          if ( RtlUIntAdd(4u, 8u, (UINT *)&pullResult) < 0 )
          {
            goto LABEL_829;
          }
          v343 = RtlUIntAdd(puResult, pullResult, &puResult);
          if ( (v344 | v343) < 0 )
          {
            goto LABEL_829;
          }
          v673[1] = puResult;
          v345 = puResult;
          v346 = GetProcessHeap();
          v347 = HeapAlloc(v346, 8u, v345);
          if ( !v347 )
          {
            goto LABEL_829;
          }
          *(_QWORD *)&v673[2] = v347;
          LODWORD(v679) = 0;
          v678 = 0LL;
          v673[0] = 0;
          v675 = (ULONGLONG)v347;
          Src = v331;
          v658 = (ULONGLONG)v338;
          LODWORD(pullResult) = 0;
          if ( RtlULongLongAdd((ULONGLONG)v347, 4uLL, &v679) < 0 )
          {
            goto LABEL_829;
          }
          k = *(_QWORD *)&v673[2] + v673[1];
          if ( (unsigned __int64)(v350 + 2) > k )
          {
            goto LABEL_829;
          }
          v351 = (_DWORD *)v679;
          *v350 = v348;
          *v351 = v348;
          v352 = ++v673[0];
          LODWORD(v679) = 0;
          v678 = 0LL;
          if ( !v349 )
          {
            goto LABEL_829;
          }
          if ( *(_QWORD *)&v673[2] )
          {
            v353 = *(UINT **)&v673[2];
            v354 = 0;
            v675 = *(_QWORD *)&v673[2];
            while ( 1 )
            {
              LODWORD(pullResult) = v354;
              if ( v354 >= v352 )
              {
                break;
              }
              v355 = *v353;
              puResult = 0;
              if ( RtlUIntAdd(4u, v355, &puResult) < 0 || RtlULongLongAdd(v356, puResult, &v675) < 0 )
              {
                goto LABEL_829;
              }
              v353 = (UINT *)v675;
              v354 = pullResult + 1;
            }
            if ( RtlULongLongAdd((ULONGLONG)v353, 4uLL, &v679) < 0 )
            {
              goto LABEL_829;
            }
            k = *(_QWORD *)&v673[2] + v673[1];
            if ( (unsigned __int64)v357 + v358 + 4 > k )
            {
              goto LABEL_829;
            }
            *v357 = v358;
            memcpy_0((void *)v679, v338, v358);
          }
          else
          {
            puResult = 0;
            if ( RtlUIntAdd(4u, v349, &puResult) < 0 || RtlUIntAdd(v673[1], puResult, &v673[1]) < 0 )
            {
              goto LABEL_829;
            }
          }
          v359 = v673[0] + 1;
          LODWORD(v676) = 0;
          ++v673[0];
          v675 = 0LL;
          if ( v331 )
          {
            if ( *(_QWORD *)&v673[2] )
            {
              v360 = *(UINT **)&v673[2];
              v361 = 0;
              pullResult = *(_QWORD *)&v673[2];
              while ( v361 < v359 )
              {
                v362 = *v360;
                puResult = 0;
                if ( RtlUIntAdd(4u, v362, &puResult) < 0 || RtlULongLongAdd(v363, puResult, &pullResult) < 0 )
                {
                  goto LABEL_829;
                }
                v360 = (UINT *)pullResult;
                v361 = v364 + 1;
              }
              if ( RtlULongLongAdd((ULONGLONG)v360, 4uLL, &v676) < 0 )
              {
                goto LABEL_829;
              }
              k = *(_QWORD *)&v673[2] + v673[1];
              if ( (unsigned __int64)(v365 + 3) > k )
              {
                goto LABEL_829;
              }
              *v365 = 8;
              memcpy_0((void *)v676, v331, 8uLL);
            }
            else
            {
              puResult = 0;
              if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v673[1], puResult, &v673[1]) < 0 )
              {
                goto LABEL_829;
              }
            }
            v366 = v673[0] + 1;
            LODWORD(v676) = 0;
            ++v673[0];
            v675 = 0LL;
            if ( *(_QWORD *)&v673[2] )
            {
              v367 = *(UINT **)&v673[2];
              v368 = 0;
              pullResult = *(_QWORD *)&v673[2];
              while ( v368 < v366 )
              {
                v369 = *v367;
                puResult = 0;
                if ( RtlUIntAdd(4u, v369, &puResult) < 0 || RtlULongLongAdd(v370, puResult, &pullResult) < 0 )
                {
                  goto LABEL_829;
                }
                v367 = (UINT *)pullResult;
                v368 = v371 + 1;
              }
              if ( RtlULongLongAdd((ULONGLONG)v367, 4uLL, &v676) < 0 )
              {
                goto LABEL_829;
              }
              k = *(_QWORD *)&v673[2] + v673[1];
              if ( (unsigned __int64)(v372 + 3) > k )
              {
                goto LABEL_829;
              }
              v373 = (_QWORD *)v676;
              v374 = v680;
              *v372 = 8;
              *v373 = v374;
            }
            else
            {
              puResult = 0;
              if ( RtlUIntAdd(4u, 8u, &puResult) < 0 || RtlUIntAdd(v673[1], puResult, &v673[1]) < 0 )
              {
                goto LABEL_829;
              }
            }
            ++v673[0];
            puResult = 0;
            if ( RtlUIntAdd(4u, 4u, &puResult) >= 0 )
            {
              LODWORD(pullResult) = puResult;
              puResult = 0;
              if ( RtlUIntAdd(k, k + 4, &puResult) >= 0 && RtlUIntAdd(v375, puResult, (UINT *)&pullResult) >= 0 )
              {
                v669 = pullResult;
                v649 = 0LL;
                Sizeb = 0LL;
                v660 = 0LL;
                v672 = 0;
                v666 = 0LL;
                v664 = 0LL;
                v663 = 0LL;
                v680 = __rdtsc();
                v683 = 8;
                v377 = RtlUIntAdd(8u, v673[1], &v683);
                if ( v377 >= 0 )
                {
                  k = (v683 + 7) & 0xFFFFFFF8;
                  if ( (unsigned int)k < v683 )
                  {
                    goto LABEL_829;
                  }
                  v683 = (v683 + 7) & 0xFFFFFFF8;
                  v378 = k;
                  v379 = GetProcessHeap();
                  v380 = HeapAlloc(v379, 8u, v378);
                  v678 = (ULONGLONG)v380;
                  if ( !v380 )
                  {
                    v387 = -805306345;
LABEL_813:
                    v634 = *(_DWORD **)uAddend;
                    if ( v387 >= 0 )
                    {
                      if ( v674 )
                      {
                        if ( *(_QWORD *)uAddend )
                        {
                          pullResult = *(_QWORD *)uAddend;
                          if ( RtlULongLongAdd(*(ULONGLONG *)uAddend, 4uLL, &pullResult) >= 0 )
                          {
                            v637 = (int *)pullResult;
                            if ( !*v634 )
                            {
                              v637 = 0LL;
                            }
                            if ( *v634 == 4 && *v637 >= 0 && v636 > 1 )
                            {
                              for ( pullResult = (ULONGLONG)v634; ; v635 = pullResult )
                              {
                                v638 = RtlULongLongAdd(v635, 4uLL, &pullResult);
                                if ( v640 || v638 < 0 || RtlULongLongAdd(pullResult, *v639, &pullResult) < 0 )
                                {
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LABEL_830;
                  }
                  *v380 = v673[0];
                  pullResult = (ULONGLONG)v380;
                  v381 = RtlULongLongAdd((ULONGLONG)v380, 4uLL, &pullResult);
                  v675 = v383;
                  v377 = v381;
                  if ( v381 < 0
                    || (v384 = pullResult,
                        *(_DWORD *)pullResult = v673[1],
                        v385 = RtlULongLongAdd(v384, v382, &pullResult),
                        v675 = v386,
                        v377 = v385,
                        v385 < 0) )
                  {
                    v400 = GetProcessHeap();
                    HeapFree(v400, 0, (LPVOID)v675);
                    v376 = 0;
                  }
                  else
                  {
                    *(_QWORD *)(v683 + v386 - 8) = v680;
                    memcpy_0((void *)pullResult, *(const void **)&v673[2], v673[1]);
                    v376 = v683;
                    v649 = (unsigned __int8 *)v678;
                  }
                }
                v387 = v377 | 0x10000000;
                if ( v387 < 0 )
                {
                  v461 = v649;
                  goto LABEL_789;
                }
                v661 = 0LL;
                if ( v649 )
                {
                  lpMem = (LPVOID)v376;
                  if ( !v376 || (dwBytes = v376 + 8LL, (v675 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
                  {
                    v387 = -805306367;
                    goto LABEL_790;
                  }
                  v388 = (unsigned __int64)lpMem;
                  v389 = 0;
                  LOBYTE(puResult) = 0;
                  v390 = 0LL;
                  if ( lpMem )
                  {
                    do
                    {
                      v389 ^= v649[v390++];
                    }
                    while ( v390 < (unsigned __int64)lpMem );
                    LOBYTE(puResult) = v389;
                  }
                  v391 = v675;
                  v659 = v675;
                  v392 = -1;
                  LODWORD(pullResult) = 0;
                  v668 = 0;
                  v393 = v649;
                  v394 = 0;
                  v395 = (unsigned __int8)lpMem & 7;
                  if ( ((unsigned __int8)lpMem & 7) != 0 )
                  {
                    v396 = 0;
                    v397 = 56;
                    v398 = 0;
                    do
                    {
                      v399 = *v393++;
                      LODWORD(pullResult) = v399;
                      if ( v398 >= 4 )
                      {
                        LODWORD(pullResult) = (_DWORD)pullResult << v397;
                        v396 |= pullResult;
                      }
                      else
                      {
                        LODWORD(pullResult) = (_DWORD)pullResult << (v397 - 32);
                        v394 |= pullResult;
                      }
                      ++v398;
                      LODWORD(pullResult) = v396;
                      v397 -= 8;
                      v668 = v394;
                    }
                    while ( (int)v398 < v395 );
                    v388 = (unsigned __int64)lpMem;
                    v394 ^= 0xB17A307A;
                    v401 = v396 ^ 0x42F6B18D;
                    v402 = (_BYTE *)v659;
                    v403 = v401;
                    v404 = v394;
                    Src = v331;
                    v658 = (ULONGLONG)v338;
                    v405 = 0;
                    do
                    {
                      v680 = (unsigned __int64)(v402 + 1);
                      if ( v405 >= 4 )
                      {
                        v403 = __ROR4__(v403, 24);
                        v406 = v403;
                      }
                      else
                      {
                        v404 = __ROR4__(v404, 24);
                        v406 = v404;
                      }
                      *v402 = v406;
                      ++v405;
                      v402 = (_BYTE *)v680;
                    }
                    while ( v405 < v395 );
                    v4 = v682;
                    v391 = v680;
                    v659 = v680;
                    v1 = 0;
                    if ( (unsigned int)v395 <= 4 )
                    {
                      v392 = 0;
                      if ( (unsigned int)v395 < 4 )
                      {
                        v394 = v394 >> (8 * (4 - v395)) << (8 * (4 - v395));
                        v391 = v659;
                      }
                    }
                    else
                    {
                      v392 = v401 >> (8 * (8 - v395)) << (8 * (8 - v395));
                      v391 = v680;
                    }
                  }
                  v680 = v388 >> 3;
                  if ( v388 >> 3 )
                  {
                    v407 = (_BYTE *)(v391 + 7);
                    v408 = v393 + 2;
                    v409 = v680;
                    v410 = pullResult;
                    v411 = v668;
                    v670[0] = 45493;
                    do
                    {
                      v412 = v408[1] | ((*v408 | ((*(v408 - 1) | (*(v408 - 2) << 8)) << 8)) << 8);
                      v413 = v408[5] | ((v408[4] | ((v408[3] | (v408[2] << 8)) << 8)) << 8);
                      v680 = (unsigned __int64)(v408 + 8);
                      LODWORD(pullResult) = v413 ^ v392;
                      v414 = v412 ^ v394 ^ ((v413 ^ v392) - 19032);
                      v415 = __ROR4__(v414, 15);
                      v414 ^= 0xC81ECB17;
                      v416 = pullResult ^ (__ROR4__(v414, 7) + 45493 * v415);
                      v417 = v414 ^ (51991 * __ROR4__(v416 - 1313519016, 9) - __ROR4__(v416, 10));
                      v418 = v416 ^ (__ROR4__(v417, 27) + 51230 * __ROR4__(v417 ^ 0xCB17, 28));
                      v419 = v417 ^ (-937506025 - (v418 ^ 0xB1B54A58));
                      v420 = v418 ^ (45493 * (v419 - 19032) - (v419 >> 6));
                      v421 = v419 ^ (19032 * (__ROR4__(v420, 15) ^ 0xCB17));
                      v422 = v420 ^ (51991 * (__ROR4__(~v421, 3) + 51230));
                      v423 = v421 ^ (v422 - 19032 + 937506025);
                      v424 = v422 ^ (v670[0] * (v423 ^ 0xC81E)) ^ __ROR4__(v423, 10);
                      v425 = v423 ^ __ROR4__(v424, 3) ^ (51991 * __ROR4__(v424 ^ 0x4A58, 26));
                      v426 = v424 ^ (19032 * (__ROR4__(v425, 15) - 51230));
                      v427 = v425 ^ (19032 * (v426 ^ 0xC81E)) ^ ((v426 ^ (v426 >> 14)) >> 1) ^ (19032
                                                                                              * ((8 * (v426 - 51991)) | ((v426 - 51991) >> 29)));
                      v428 = v426 ^ (45493 * (v427 - 51991) - (v427 >> 13));
                      v429 = v427 ^ __ROR4__(v428, 11) ^ (51991 * __ROR4__(-1313519016 - v428, 9));
                      v430 = v428 ^ (v429 + 1313467786);
                      v431 = v429 ^ (19032 * (v430 ^ 0xB1B5) - __ROR4__(v430, 7));
                      v432 = v430 ^ (45493 * __ROR4__(v431 ^ 0xC81E, 28) - __ROR4__(v431, 16));
                      v433 = v431 ^ (__ROR4__(v432, 4) + 51991 * __ROR4__(-1313519016 - v432, 10));
                      v434 = v432 ^ __ROR4__(v433, 9) ^ (51230 * __ROR4__(v433 + 1313519016, 4));
                      v435 = v433 ^ (19032 * __ROR4__(v434 ^ 0xC81ECB17, 24) - __ROR4__(v434, 30));
                      v436 = v434 ^ (45493 * __ROR4__(-937506025 - v435, 11) - __ROR4__(v435, 12));
                      v437 = v410 ^ 0x79AB814F;
                      v410 = v413;
                      v438 = v435 ^ (v436 >> 8) ^ (51991 * (v436 ^ 0xB1B5));
                      v394 = v438 ^ v411;
                      v439 = v438 ^ v437;
                      v408 = (unsigned __int8 *)v680;
                      v392 = v436 ^ v439;
                      *(v407 - 4) = v394;
                      v411 = v412;
                      *v407 = v392;
                      *(v407 - 5) = __ROR4__(v394, 8);
                      v407 += 8;
                      *(v407 - 9) = __ROR4__(v392, 8);
                      *(v407 - 14) = __ROR4__(v394, 16);
                      *(v407 - 10) = __ROR4__(v392, 16);
                      *(v407 - 15) = __ROR4__(v394, 24);
                      *(v407 - 11) = __ROR4__(v392, 24);
                      --v409;
                    }
                    while ( v409 );
                    v389 = puResult;
                    v4 = v682;
                    v1 = 0;
                    v338 = (void *)v658;
                    v331 = Src;
                    v388 = (unsigned __int64)lpMem;
                  }
                  v440 = (const void *)v675;
                  *(_QWORD *)(v675 + v388) = v389;
                  v441 = GetProcessHeap();
                  v442 = (unsigned int *)HeapAlloc(v441, 8u, 0x30uLL);
                  if ( v442 )
                  {
                    *v442 = dwBytes;
                    v443 = GetProcessHeap();
                    v444 = HeapAlloc(v443, 8u, (unsigned int)dwBytes);
                    if ( v444 )
                    {
                      *((_QWORD *)v442 + 1) = v444;
                      memcpy_0(v444, v440, (unsigned int)dwBytes);
                      v442[4] = 160;
                      v445 = GetProcessHeap();
                      v446 = HeapAlloc(v445, 8u, 0xA0uLL);
                      if ( v446 )
                      {
                        *((_QWORD *)v442 + 3) = v446;
                        *v446 = xmmword_1804DA370[0];
                        v446[1] = xmmword_1804DA370[1];
                        v446[2] = xmmword_1804DA370[2];
                        v446[3] = xmmword_1804DA370[3];
                        v446[4] = xmmword_1804DA370[4];
                        v446[5] = xmmword_1804DA370[5];
                        v446[6] = xmmword_1804DA370[6];
                        v446[7] = xmmword_1804DA370[7];
                        v446[8] = xmmword_1804DA370[8];
                        v446[9] = xmmword_1804DA370[9];
                        v442[8] = 8;
                        v447 = GetProcessHeap();
                        v448 = HeapAlloc(v447, 8u, 8uLL);
                        if ( v448 )
                        {
                          *((_QWORD *)v442 + 5) = v448;
                          v449 = 0;
                          *v448 = qword_1804DA418;
                          v661 = 0LL;
LABEL_580:
                          dwBytes = (SIZE_T)v649;
                          v659 = (ULONGLONG)v338;
                          v658 = (ULONGLONG)v331;
                          Sizeb = (const void **)v442;
                          v455 = GetProcessHeap();
                          HeapFree(v455, 0, (LPVOID)v675);
                          v456 = (_QWORD *)v661;
                          if ( v661 )
                          {
                            pullResult = *(_QWORD *)(v661 + 8);
                            if ( pullResult )
                            {
                              v457 = GetProcessHeap();
                              HeapFree(v457, 0, (LPVOID)pullResult);
                              v456[1] = 0LL;
                            }
                            pullResult = v456[3];
                            if ( pullResult )
                            {
                              v458 = GetProcessHeap();
                              HeapFree(v458, 0, (LPVOID)pullResult);
                              v456[3] = 0LL;
                            }
                            pullResult = v456[5];
                            if ( pullResult )
                            {
                              v459 = GetProcessHeap();
                              HeapFree(v459, 0, (LPVOID)pullResult);
                              v456[5] = 0LL;
                            }
                            v460 = GetProcessHeap();
                            HeapFree(v460, 0, v456);
                            Sizeb = (const void **)v442;
                          }
                          v387 = v449 | 0x10000000;
                          v461 = (unsigned __int8 *)dwBytes;
                          v649 = (unsigned __int8 *)dwBytes;
                          v338 = (void *)v659;
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          v462 = *v442;
                          v691 = 0;
                          puResult = 4;
                          v464 = RtlUIntAdd(4u, v462, &puResult);
                          if ( v464 >= 0 )
                          {
                            v464 = RtlUIntAdd(puResult, 4u, &puResult);
                            if ( v464 >= 0 )
                            {
                              v464 = RtlUIntAdd(puResult, v442[4], &puResult);
                              if ( v464 >= 0 )
                              {
                                v464 = RtlUIntAdd(puResult, 4u, &puResult);
                                if ( v464 >= 0 )
                                {
                                  v464 = RtlUIntAdd(puResult, v442[8], &puResult);
                                  if ( v464 >= 0 )
                                  {
                                    v691 = puResult;
                                    v465 = puResult;
                                    v466 = GetProcessHeap();
                                    v467 = HeapAlloc(v466, 8u, v465);
                                    if ( !v467 )
                                    {
                                      v461 = (unsigned __int8 *)dwBytes;
                                      v387 = -805306345;
                                      v331 = (void *)v658;
                                      v338 = (void *)v659;
                                      v649 = (unsigned __int8 *)dwBytes;
                                      goto LABEL_789;
                                    }
                                    v442 = (unsigned int *)Sizeb;
                                    pullResult = (ULONGLONG)v467;
                                    *v467 = *(_DWORD *)Sizeb;
                                    v464 = RtlULongLongAdd((ULONGLONG)v467, 4uLL, &pullResult);
                                    v469 = v468;
                                    if ( v464 < 0 )
                                    {
                                      goto LABEL_604;
                                    }
                                    memcpy_0((void *)pullResult, Sizeb[1], *(unsigned int *)Sizeb);
                                    v464 = RtlULongLongAdd(pullResult, *(unsigned int *)Sizeb, &pullResult);
                                    if ( v464 < 0 )
                                    {
                                      goto LABEL_604;
                                    }
                                    v470 = pullResult;
                                    *(_DWORD *)pullResult = *((_DWORD *)Sizeb + 4);
                                    v464 = RtlULongLongAdd(v470, 4uLL, &pullResult);
                                    if ( v464 < 0
                                      || (memcpy_0((void *)pullResult, Sizeb[3], *((unsigned int *)Sizeb + 4)),
                                          v464 = RtlULongLongAdd(pullResult, *((unsigned int *)Sizeb + 4), &pullResult),
                                          v464 < 0)
                                      || (v471 = pullResult,
                                          *(_DWORD *)pullResult = *((_DWORD *)Sizeb + 8),
                                          v464 = RtlULongLongAdd(v471, 4uLL, &pullResult),
                                          v464 < 0)
                                      || (memcpy_0((void *)pullResult, Sizeb[5], *((unsigned int *)Sizeb + 8)),
                                          v464 = RtlULongLongAdd(pullResult, *((unsigned int *)Sizeb + 8), &pullResult),
                                          v464 < 0) )
                                    {
LABEL_604:
                                      v472 = GetProcessHeap();
                                      HeapFree(v472, 0, v469);
                                      v463 = v659;
                                    }
                                    else
                                    {
                                      v463 = v659;
                                      v672 = v691;
                                      v660 = (ULONGLONG)v469;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v387 = v464 | 0x10000000;
                          v461 = (unsigned __int8 *)dwBytes;
                          v331 = (void *)v658;
                          v338 = (void *)v463;
                          v649 = (unsigned __int8 *)dwBytes;
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          v687 = 8;
                          v473 = RtlUIntAdd(8u, v669, &v687);
                          v387 = v473 | 0x10000000;
                          v649 = v461;
                          if ( v473 < 0 )
                          {
                            goto LABEL_789;
                          }
                          k = (v687 + 7) & 0xFFFFFFF8;
                          if ( (unsigned int)k < v687 )
                          {
                            v387 = -1073741675;
                            v649 = v461;
                            goto LABEL_789;
                          }
                          v690 = (v687 + 7) & 0xFFFFFFF8;
                          v387 = RtlUIntAdd(k, 8u, &v690);
                          if ( v387 < 0 )
                          {
                            goto LABEL_613;
                          }
                          if ( !*(_QWORD *)&v673[2] )
                          {
                            v387 = -1073741811;
LABEL_613:
                            v649 = v461;
                            goto LABEL_789;
                          }
                          v649 = v461;
                          if ( v673[0] <= 1 )
                          {
                            goto LABEL_615;
                          }
                          v474 = *(_DWORD **)&v673[2];
                          v475 = 0;
                          v659 = *(_QWORD *)&v673[2];
                          while ( 1 )
                          {
                            puResult = v475;
                            if ( v475 )
                            {
                              break;
                            }
                            v387 = RtlULongLongAdd((ULONGLONG)v474, 4uLL, &v659);
                            if ( v387 < 0 )
                            {
                              goto LABEL_789;
                            }
                            v387 = RtlULongLongAdd(v659, v476, &v659);
                            if ( v387 < 0 )
                            {
                              goto LABEL_789;
                            }
                            v474 = (_DWORD *)v659;
                            v475 = puResult + 1;
                          }
                          LODWORD(pullResult) = *v474;
                          v387 = RtlULongLongAdd((ULONGLONG)v474, 4uLL, &v659);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          if ( v673[0] <= 2 )
                          {
LABEL_615:
                            v387 = -1073741811;
                            goto LABEL_789;
                          }
                          v478 = *(UINT **)&v673[2];
                          v479 = 0;
                          v659 = *(_QWORD *)&v673[2];
                          while ( 1 )
                          {
                            v667 = v477;
                            v661 = (ULONGLONG)v338;
                            v652 = v331;
                            Src = v461;
                            v658 = (ULONGLONG)v442;
                            if ( v479 >= 2 )
                            {
                              break;
                            }
                            puResult = *v478;
                            v387 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v659);
                            if ( v387 < 0 )
                            {
                              goto LABEL_789;
                            }
                            v387 = RtlULongLongAdd(v659, puResult, &v659);
                            if ( v387 < 0 )
                            {
                              goto LABEL_789;
                            }
                            v478 = (UINT *)v659;
                            v479 = v480 + 1;
                          }
                          v387 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, &v659);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          puResult = v481;
                          v387 = RtlUIntAdd(v481, v690, &puResult);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          v387 = RtlUIntAdd(puResult, v482, &puResult);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          v387 = RtlUIntAdd(puResult, pullResult, &puResult);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          v387 = RtlUIntAdd(puResult, v483, &puResult);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          v387 = RtlUIntAdd(puResult, v484, &puResult);
                          if ( v387 < 0 )
                          {
                            goto LABEL_789;
                          }
                          if ( puResult > 0x400000 )
                          {
                            v387 = -2147418113;
                            goto LABEL_789;
                          }
                          v485 = puResult;
                          v486 = GetProcessHeap();
                          v487 = HeapAlloc(v486, 8u, v485);
                          v666 = (ULONGLONG)v487;
                          if ( !v487 )
                          {
                            v461 = (unsigned __int8 *)Src;
                            k = 0LL;
                            v338 = (void *)v661;
                            v533 = v667;
                            v666 = 0LL;
                            v387 = -805306345;
                            Sizeb = (const void **)v442;
                            v649 = (unsigned __int8 *)Src;
                            goto LABEL_712;
                          }
                          v488 = v667;
                          hModule = 0LL;
                          v703 = 0LL;
                          v704 = 0LL;
                          if ( !v667 )
                          {
                            k = v658;
                            v387 = -2147024809;
                            v461 = (unsigned __int8 *)Src;
                            Sizeb = (const void **)v658;
                            v649 = (unsigned __int8 *)Src;
LABEL_640:
                            v338 = (void *)v661;
LABEL_641:
                            v660 = v488;
                            goto LABEL_789;
                          }
                          LODWORD(v704) = v672;
                          *(_QWORD *)&v703 = v667;
                          *((_QWORD *)&v703 + 1) = v487;
                          *(_QWORD *)((char *)&v704 + 4) = v485;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v490 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v491 = v490(134LL, &v703);
                            puResult = v485;
                            v387 = v491 | 0x10000000;
                            if ( v491 >= 0 )
                            {
                              v492 = DWORD1(v704);
                              k = (unsigned __int64)v331;
                              v493 = v658;
                              v494 = (unsigned __int8 *)Src;
                              v495 = v661;
LABEL_654:
                              v496 = 0LL;
                              dwBytes = v666;
                              puResult = 0;
                              if ( v492 < 4 )
                              {
                                v387 = -805306306;
                                Sizeb = (const void **)v493;
                                v461 = v494;
                                v649 = v494;
                                v331 = (void *)k;
                                v338 = (void *)v495;
                                goto LABEL_641;
                              }
                              v497 = *(unsigned int *)v666;
                              LODWORD(pullResult) = *(_DWORD *)v666;
                              v498 = RtlULongLongAdd(v666, 4uLL, &dwBytes);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              v498 = RtlUIntAdd(0, 4u, &puResult);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              if ( v499 - puResult < (unsigned int)v497 )
                              {
LABEL_659:
                                v331 = v652;
                                v387 = -805306306;
                                Sizeb = v500;
                                v461 = v501;
                                v649 = v501;
                                goto LABEL_640;
                              }
                              v678 = dwBytes;
                              v675 = v497;
                              v498 = RtlULongLongAdd(dwBytes, v497, &dwBytes);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              v498 = RtlUIntAdd(puResult, v497, &puResult);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              if ( v502 - puResult < 4 )
                              {
                                goto LABEL_659;
                              }
                              v503 = (void *)*(unsigned int *)dwBytes;
                              v672 = *(_DWORD *)dwBytes;
                              v498 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              v498 = RtlUIntAdd(puResult, 4u, &puResult);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              if ( v504 - puResult < (unsigned int)v503 )
                              {
                                goto LABEL_659;
                              }
                              v659 = dwBytes;
                              lpMem = v503;
                              v498 = RtlULongLongAdd(dwBytes, (unsigned int)v503, &dwBytes);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              v498 = RtlUIntAdd(puResult, (UINT)v503, &puResult);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              if ( v505 - puResult < 4 )
                              {
                                goto LABEL_659;
                              }
                              v506 = *(unsigned int *)dwBytes;
                              v498 = RtlULongLongAdd(dwBytes, 4uLL, &dwBytes);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              v498 = RtlUIntAdd(puResult, 4u, &puResult);
                              if ( v498 < 0 )
                              {
                                goto LABEL_708;
                              }
                              k = puResult;
                              if ( v507 - puResult < (unsigned int)v506 )
                              {
                                goto LABEL_659;
                              }
                              v498 = RtlUIntAdd(puResult, v506, &puResult);
                              if ( v498 < 0 )
                              {
LABEL_708:
                                v525 = 0LL;
                                goto LABEL_709;
                              }
                              if ( v508 != puResult )
                              {
                                goto LABEL_659;
                              }
                              k = (unsigned int)v506 + v672 + (_DWORD)pullResult + 12LL;
                              if ( k != v508 )
                              {
                                goto LABEL_659;
                              }
                              v509 = GetProcessHeap();
                              v510 = HeapAlloc(v509, 8u, 0x30uLL);
                              v511 = v510;
                              if ( !v510 )
                              {
                                k = v658;
                                v387 = -805306345;
                                v461 = (unsigned __int8 *)Src;
                                v331 = v652;
                                v338 = (void *)v661;
                                Sizeb = (const void **)v658;
                                v649 = (unsigned __int8 *)Src;
                                v660 = v667;
                                v664 = 0LL;
                                goto LABEL_789;
                              }
                              v498 = 0;
                              if ( v678 )
                              {
                                *(_DWORD *)v510 = pullResult;
                                v512 = GetProcessHeap();
                                v513 = HeapAlloc(v512, 8u, v675);
                                if ( !v513 )
                                {
                                  goto LABEL_686;
                                }
                                v511[1] = v513;
                                memcpy_0(v513, (const void *)v678, v675);
                              }
                              else
                              {
                                *(_DWORD *)v510 = 0;
                                v510[1] = 0LL;
                              }
                              if ( !v659 )
                              {
                                *((_DWORD *)v511 + 4) = 0;
                                v511[3] = 0LL;
LABEL_684:
                                if ( dwBytes )
                                {
                                  *((_DWORD *)v511 + 8) = v506;
                                  v516 = GetProcessHeap();
                                  v517 = HeapAlloc(v516, 8u, v506);
                                  if ( !v517 )
                                  {
                                    goto LABEL_686;
                                  }
                                  v511[5] = v517;
                                  v498 = 0;
                                  memcpy_0(v517, (const void *)dwBytes, v506);
                                }
                                else
                                {
                                  *((_DWORD *)v511 + 8) = 0;
                                  v511[5] = 0LL;
                                }
                                v496 = v511;
LABEL_696:
                                if ( v498 >= 0 )
                                {
                                  v525 = v496;
LABEL_698:
                                  v664 = v525;
                                  goto LABEL_709;
                                }
                                v525 = 0LL;
                                v664 = 0LL;
                                if ( v496 )
                                {
                                  v526 = (void *)v496[1];
                                  if ( v526 )
                                  {
                                    v527 = GetProcessHeap();
                                    HeapFree(v527, 0, v526);
                                    v496[1] = 0LL;
                                  }
                                  v528 = (void *)v496[3];
                                  if ( v528 )
                                  {
                                    v529 = GetProcessHeap();
                                    HeapFree(v529, 0, v528);
                                    v496[3] = 0LL;
                                  }
                                  v530 = (void *)v496[5];
                                  if ( v530 )
                                  {
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, v530);
                                    v496[5] = 0LL;
                                  }
                                  v532 = GetProcessHeap();
                                  HeapFree(v532, 0, v496);
                                  v525 = 0LL;
                                  goto LABEL_698;
                                }
LABEL_709:
                                v387 = v498 | 0x10000000;
                                k = v658;
                                v461 = (unsigned __int8 *)Src;
                                v331 = v652;
                                v533 = v667;
                                v338 = (void *)v661;
                                Sizeb = (const void **)v658;
                                v649 = (unsigned __int8 *)Src;
                                v660 = v667;
                                if ( v387 < 0 )
                                {
                                  goto LABEL_789;
                                }
                                if ( !v525 )
                                {
                                  goto LABEL_711;
                                }
                                v534 = (unsigned __int8 *)*((_QWORD *)v525 + 1);
                                v659 = (ULONGLONG)v534;
                                if ( !v534 || !*v525 )
                                {
                                  v338 = (void *)v661;
LABEL_711:
                                  v649 = (unsigned __int8 *)Src;
                                  v387 = -805306355;
                                  Sizeb = (const void **)v658;
LABEL_712:
                                  v660 = v533;
                                  goto LABEL_789;
                                }
                                *(_QWORD *)v670 = (unsigned int)*v525 - 8LL;
                                v535 = *(DirectUI **)v670;
                                v536 = DirectUI::HAlloc(*(DirectUI **)v670);
                                v461 = (unsigned __int8 *)Src;
                                v678 = (ULONGLONG)v536;
                                if ( !v536 )
                                {
                                  k = v658;
                                  v338 = (void *)v661;
                                  Sizeb = (const void **)v658;
                                  v660 = v667;
                                  v649 = (unsigned __int8 *)Src;
LABEL_743:
                                  v387 = -805306367;
                                  v663 = 0LL;
                                  goto LABEL_789;
                                }
                                lpMem = v536;
                                v537 = v658;
                                v538 = 0;
                                v675 = (unsigned __int8)v535 & 7;
                                LOBYTE(puResult) = 0;
                                dwBytes = 0x7F1137FAB69605ELL;
                                v663 = v534;
                                if ( ((unsigned __int8)v535 & 7) != 0 )
                                {
                                  LODWORD(v707) = 0;
                                  v539 = v652;
                                  v540 = v534;
                                  v541 = 0;
                                  v660 = v667;
                                  do
                                  {
                                    v331 = v539;
                                    Src = v539;
                                    v542 = *v540;
                                    v543 = v537;
                                    ++v540;
                                    Sizeb = (const void **)v537;
                                    v544 = v685;
                                    v338 = (void *)v661;
                                    v658 = v661;
                                    v649 = v461;
                                    if ( v1 >= 4 )
                                    {
                                      LODWORD(v707) = (v542 << v685) | v707;
                                    }
                                    else
                                    {
                                      v544 = v685;
                                      v541 |= v542 << (v685 - 32);
                                    }
                                    ++v1;
                                    v685 = v544 - 8;
                                    v537 = v543;
                                    v539 = v331;
                                  }
                                  while ( (int)v1 < (int)v675 );
                                  v4 = v682;
                                  v545 = v541 ^ 0x92F65A5;
                                  v546 = v707 ^ 0x699A899C;
                                  v669 = v541;
                                  v538 = puResult;
                                  v663 = v540;
                                  v547 = 0;
                                  v535 = *(DirectUI **)v670;
                                  v548 = v545;
                                  v664 = v525;
                                  v549 = v707 ^ 0x699A899C;
                                  v550 = lpMem;
                                  v551 = v675;
                                  do
                                  {
                                    pullResult = (ULONGLONG)(v550 + 1);
                                    if ( v547 >= 4 )
                                    {
                                      v549 = __ROR4__(v549, 24);
                                      v552 = v549;
                                    }
                                    else
                                    {
                                      v548 = __ROR4__(v548, 24);
                                      v552 = v548;
                                    }
                                    *v550 = v552;
                                    ++v547;
                                    v550 = (_BYTE *)pullResult;
                                  }
                                  while ( v547 < (int)v551 );
                                  v553 = (char *)v663;
                                  v554 = pullResult;
                                  LOBYTE(v1) = 0;
                                  if ( v551 <= 4 )
                                  {
                                    v555 = 0;
                                    if ( v551 >= 4 )
                                    {
                                      goto LABEL_735;
                                    }
                                    v545 = v545 >> (8 * (4 - v551)) << (8 * (4 - v551));
                                  }
                                  else
                                  {
                                    v555 = v546 >> (8 * (8 - v551)) << (8 * (8 - v551));
                                  }
                                }
                                else
                                {
                                  v554 = (ULONGLONG)lpMem;
                                  v545 = 0;
                                  Sizeb = (const void **)v658;
                                  v338 = (void *)v661;
                                  v649 = (unsigned __int8 *)Src;
                                  v555 = 0;
                                  v660 = v667;
                                  v669 = 0;
                                  LODWORD(pullResult) = 0;
                                  Src = v652;
                                  v658 = v661;
                                }
                                v553 = (char *)v663;
LABEL_735:
                                v680 = (unsigned __int64)v535 >> 3;
                                if ( (unsigned __int64)v535 >> 3 )
                                {
                                  v556 = HIDWORD(dwBytes);
                                  v557 = v669;
                                  v558 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                  v559 = v680;
                                  LODWORD(pullResult) = 24670;
                                  v560 = WORD2(dwBytes);
                                  v672 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                  v561 = HIDWORD(dwBytes) ^ 0xAB69605E;
                                  v562 = (unsigned __int8 *)(v553 + 2);
                                  v675 = v554 + 7;
                                  v668 = WORD2(dwBytes);
                                  do
                                  {
                                    v563 = v562[1] | ((*v562 | ((*(v562 - 1) | (*(v562 - 2) << 8)) << 8)) << 8);
                                    v564 = v562[5] | ((v562[4] | ((v562[3] | (v562[2] << 8)) << 8)) << 8);
                                    v680 = (unsigned __int64)(v562 + 8);
                                    v565 = v555 ^ v558 ^ v545 ^ v563 ^ v564;
                                    v566 = v545 ^ v563 ^ (__ROR4__(v565, 22) + v560 * __ROR4__(v565 + 1419157410, 27));
                                    v567 = v565 ^ (WORD1(dwBytes) * __ROR4__(v556 + v566, 9) - __ROR4__(v566, 30));
                                    v568 = v566 ^ (pullResult * (v567 - v560) - (v567 >> 13));
                                    v569 = v567 ^ (HIWORD(dwBytes) * __ROR4__(v568 ^ WORD1(dwBytes), 26)
                                                 - __ROR4__(v568, 30));
                                    v570 = v568 ^ (v556 - (v569 ^ 0xAB69605E));
                                    v571 = v569 ^ (WORD1(dwBytes) * (v560 ^ v570)) ^ __ROR4__(v570, 6);
                                    v572 = v570 ^ (__ROR4__(v571, 30) + pullResult * __ROR4__(v556 + v571, 15));
                                    v573 = v571 ^ (HIWORD(dwBytes) * __ROR4__(v572 + 1419157410, 14) - __ROR4__(v572, 24));
                                    v574 = v572 ^ __ROR4__(v573, 10) ^ (v668 * __ROR4__(v573 ^ 0xAB69605E, 12));
                                    v575 = v573 ^ (v574 >> 10) ^ (WORD1(dwBytes) * (v574 ^ HIWORD(dwBytes)));
                                    v576 = v574 ^ (HIWORD(dwBytes) * (pullResult + __ROR4__(~v575, 5)));
                                    v577 = v575 ^ (v576 - HIWORD(dwBytes)) ^ 0xAB69605E;
                                    v578 = v576 ^ ((v577 >> 2) + v668 * __ROR4__(HIWORD(dwBytes) ^ v577, 30));
                                    v579 = v577 ^ (__ROR4__(v578, 25) + WORD1(dwBytes) * __ROR4__(v578 - v556, 6));
                                    v580 = v578 ^ (pullResult * (v668 ^ v579) + __ROR4__(v579, 9));
                                    v581 = v579 ^ (__ROR4__(v580, 25)
                                                 + HIWORD(dwBytes) * __ROR4__(WORD1(dwBytes) ^ v580, 27));
                                    v582 = v580 ^ v581 ^ v561;
                                    v583 = v581 ^ (v668 * (__ROR4__(v582, 3) - WORD1(dwBytes)));
                                    v584 = v582 ^ (pullResult * __ROR4__(v583 - v556, 1) - __ROR4__(v583, 6));
                                    v585 = v583 ^ (__ROR4__(v584, 18) + HIWORD(dwBytes)
                                                                      * __ROR4__(v584 - 1419157410, 29));
                                    v586 = v584 ^ (v668 * __ROR4__(v585 - 1419157410, 17) - __ROR4__(v585, 14));
                                    v560 = v668;
                                    v587 = v585 ^ (v586 >> 3) ^ (WORD1(dwBytes) * (v586 ^ pullResult));
                                    v588 = (_BYTE *)v675;
                                    v589 = v587 ^ v556;
                                    v590 = v587;
                                    v555 = v707 ^ v587;
                                    LODWORD(v707) = v564;
                                    v545 = v557 ^ v586 ^ __ROR4__(v590, 30) ^ (pullResult * __ROR4__(v589, 28));
                                    v557 = v563;
                                    *(_BYTE *)(v675 - 4) = v545;
                                    *v588 = v555;
                                    *(v588 - 5) = __ROR4__(v545, 8);
                                    *(v588 - 1) = __ROR4__(v555, 8);
                                    *(v588 - 6) = __ROR4__(v545, 16);
                                    *(v588 - 2) = __ROR4__(v555, 16);
                                    *(v588 - 7) = __ROR4__(v545, 24);
                                    *(v588 - 3) = __ROR4__(v555, 24);
                                    v675 = (ULONGLONG)(v588 + 8);
                                    v562 = (unsigned __int8 *)v680;
                                    --v559;
                                  }
                                  while ( v559 );
                                  v538 = puResult;
                                  LOBYTE(v1) = 0;
                                  v4 = v682;
                                  v338 = (void *)v658;
                                  v331 = Src;
                                  v535 = *(DirectUI **)v670;
                                }
                                v591 = (void *)v678;
                                v592 = 0LL;
                                if ( v535 )
                                {
                                  do
                                  {
                                    v538 ^= *(_BYTE *)(v592 + v678);
                                    ++v592;
                                  }
                                  while ( v592 < (unsigned __int64)v535 );
                                }
                                v707 = v666;
                                k = v538;
                                v682 = v664;
                                if ( v538 != *(_QWORD *)((char *)v535 + v659) )
                                {
                                  DirectUI::HFree((DirectUI *)v678, (void *)v666);
                                  v461 = v649;
                                  goto LABEL_743;
                                }
                                v593 = Sizeb;
                                puResult = 0;
                                v659 = v678;
                                if ( (unsigned int)v535 < 4 )
                                {
                                  goto LABEL_782;
                                }
                                v672 = *(_DWORD *)v678;
                                v594 = RtlULongLongAdd(v678, 4uLL, &v659);
                                v664 = v595;
                                v461 = v649;
                                v666 = v707;
                                v663 = v596;
                                Sizeb = v597;
                                if ( v594 < 0 )
                                {
                                  goto LABEL_785;
                                }
                                v594 = RtlUIntAdd(0, 4u, &puResult);
                                k = (unsigned __int64)v338;
                                v664 = v682;
                                v663 = v591;
                                v666 = v707;
                                Sizeb = v593;
                                if ( v594 < 0 )
                                {
                                  goto LABEL_785;
                                }
                                if ( v670[0] - puResult < 4 )
                                {
                                  v664 = v682;
                                  v666 = v707;
LABEL_783:
                                  Sizeb = v593;
                                  v663 = v591;
LABEL_784:
                                  v594 = STATUS_DATA_ERROR;
                                  goto LABEL_785;
                                }
                                LODWORD(pullResult) = *(_DWORD *)v659;
                                v594 = RtlULongLongAdd(v659, 4uLL, &v659);
                                v663 = v598;
                                v664 = v682;
                                v666 = v707;
                                Sizeb = v599;
                                if ( v594 < 0 )
                                {
                                  goto LABEL_785;
                                }
                                v594 = RtlUIntAdd(puResult, 4u, &puResult);
                                k = (unsigned __int64)v338;
                                v664 = v682;
                                v663 = v591;
                                v666 = v707;
                                Sizeb = v593;
                                if ( v594 < 0 )
                                {
                                  goto LABEL_785;
                                }
                                if ( v670[0] - puResult < (unsigned int)pullResult )
                                {
                                  v664 = v682;
                                  v666 = v707;
LABEL_782:
                                  v461 = v649;
                                  goto LABEL_783;
                                }
                                v594 = RtlUIntAdd(puResult, pullResult, &puResult);
                                v461 = v649;
                                v666 = v707;
                                v663 = v591;
                                v664 = v682;
                                Sizeb = v593;
                                if ( v594 >= 0 )
                                {
                                  k = (unsigned int)pullResult + v659;
                                  lpMem = (LPVOID)(unsigned int)pullResult;
                                  if ( (unsigned __int64)v591 + v670[0] < k
                                    || (k = v659, (unsigned __int64)v591 + v670[0] - v659 - (unsigned int)pullResult >= 8) )
                                  {
                                    v666 = v707;
                                    v664 = v682;
                                    goto LABEL_782;
                                  }
                                  v600 = 0LL;
                                  v666 = v707;
                                  v594 = 0;
                                  v653 = 0LL;
                                  v675 = 0LL;
                                  v678 = 0LL;
                                  v658 = 0LL;
                                  puResult = 0;
                                  v663 = v591;
                                  v664 = v682;
                                  Sizeb = v593;
                                  if ( v659 )
                                  {
                                    v680 = v659;
                                    v594 = RtlULongLongAdd(v659, (ULONGLONG)lpMem, &v675);
                                    v461 = v649;
                                    v664 = v682;
                                    k = (unsigned __int64)v338;
                                    v663 = v601;
                                    v666 = v707;
                                    Sizeb = v602;
                                    if ( v594 < 0 )
                                    {
LABEL_777:
                                      v611 = v674;
                                      goto LABEL_778;
                                    }
                                    v663 = v601;
                                    v603 = v680;
                                    Sizeb = v602;
                                    v604 = v675;
                                    v664 = v682;
                                    v666 = v707;
                                    while ( v603 < v604 )
                                    {
                                      v594 = RtlULongLongAdd(v603, 4uLL, &v678);
                                      if ( v594 < 0 )
                                      {
                                        goto LABEL_777;
                                      }
                                      if ( v678 > v606 )
                                      {
                                        goto LABEL_766;
                                      }
                                      v607 = *v605;
                                      LODWORD(v707) = 0;
                                      v594 = RtlUIntAdd(4u, v607, (UINT *)&v707);
                                      if ( v594 < 0 )
                                      {
                                        goto LABEL_785;
                                      }
                                      v594 = RtlULongLongAdd(v608, (unsigned int)v707, &v658);
                                      if ( v594 < 0 )
                                      {
                                        goto LABEL_777;
                                      }
                                      v603 = v658;
                                      if ( v658 > v604 )
                                      {
                                        goto LABEL_766;
                                      }
                                      ++puResult;
                                    }
                                    if ( v603 != v604 )
                                    {
LABEL_766:
                                      v594 = STATUS_INVALID_PARAMETER;
                                      goto LABEL_785;
                                    }
                                    v600 = 0LL;
                                  }
                                  if ( !(_DWORD)pullResult )
                                  {
                                    v610 = lpMem;
                                    goto LABEL_774;
                                  }
                                  v609 = GetProcessHeap();
                                  v610 = lpMem;
                                  v653 = HeapAlloc(v609, 8u, (SIZE_T)lpMem);
                                  v600 = v653;
                                  if ( v653 )
                                  {
                                    v594 = 0;
LABEL_774:
                                    if ( v659 )
                                    {
                                      memcpy_0(v600, (const void *)v659, (size_t)v610);
                                      v600 = v653;
                                    }
                                    v611 = puResult;
                                    *(_QWORD *)uAddend = v600;
                                    v461 = v649;
                                    v674 = puResult;
LABEL_778:
                                    if ( v594 < 0 || v672 == v611 )
                                    {
                                      goto LABEL_785;
                                    }
                                    goto LABEL_784;
                                  }
                                  v461 = v649;
                                  v594 = STATUS_NO_MEMORY;
                                  *(_QWORD *)uAddend = 0LL;
                                  v674 = 0;
                                }
LABEL_785:
                                v387 = v594 | 0x10000000;
                                goto LABEL_789;
                              }
                              *((_DWORD *)v511 + 4) = v672;
                              v514 = GetProcessHeap();
                              v515 = HeapAlloc(v514, 8u, (SIZE_T)lpMem);
                              if ( v515 )
                              {
                                v511[3] = v515;
                                v498 = 0;
                                memcpy_0(v515, (const void *)v659, (size_t)lpMem);
                                goto LABEL_684;
                              }
LABEL_686:
                              v498 = STATUS_NO_MEMORY;
                              v518 = (void *)v511[1];
                              if ( v518 )
                              {
                                v519 = GetProcessHeap();
                                HeapFree(v519, 0, v518);
                                v511[1] = 0LL;
                              }
                              v520 = (void *)v511[3];
                              if ( v520 )
                              {
                                v521 = GetProcessHeap();
                                HeapFree(v521, 0, v520);
                                v511[3] = 0LL;
                              }
                              v522 = (void *)v511[5];
                              if ( v522 )
                              {
                                v523 = GetProcessHeap();
                                HeapFree(v523, 0, v522);
                                v511[5] = 0LL;
                              }
                              v524 = GetProcessHeap();
                              HeapFree(v524, 0, v511);
                              goto LABEL_696;
                            }
                          }
                          else
                          {
                            v489 = GetLastError();
                            v387 = v489;
                            if ( v489 > 0 )
                            {
                              v387 = (unsigned __int16)v489 | 0x80070000;
                            }
                            puResult = v485;
                            if ( v387 >= 0 )
                            {
                              v387 = -2147467259;
                              puResult = v485;
                            }
                          }
                          v660 = v488;
                          if ( v387 == -805306333 )
                          {
                            k = v658;
                            v387 = -2147024774;
                            v461 = (unsigned __int8 *)Src;
                            v338 = (void *)v661;
                            Sizeb = (const void **)v658;
                            v649 = (unsigned __int8 *)Src;
                            goto LABEL_789;
                          }
                          v494 = (unsigned __int8 *)Src;
                          k = (unsigned __int64)v331;
                          v493 = v658;
                          v461 = (unsigned __int8 *)Src;
                          v495 = v661;
                          Sizeb = (const void **)v658;
                          v338 = (void *)v661;
                          v649 = (unsigned __int8 *)Src;
                          if ( v387 < 0 )
                          {
LABEL_789:
                            if ( !v461 )
                            {
LABEL_791:
                              if ( Sizeb )
                              {
                                v613 = (void *)Sizeb[1];
                                if ( v613 )
                                {
                                  v614 = GetProcessHeap();
                                  HeapFree(v614, 0, v613);
                                  Sizeb[1] = 0LL;
                                }
                                v615 = (void *)Sizeb[3];
                                if ( v615 )
                                {
                                  v616 = GetProcessHeap();
                                  HeapFree(v616, 0, v615);
                                  Sizeb[3] = 0LL;
                                }
                                v617 = (void *)Sizeb[5];
                                if ( v617 )
                                {
                                  v618 = GetProcessHeap();
                                  HeapFree(v618, 0, v617);
                                  Sizeb[5] = 0LL;
                                }
                                v619 = GetProcessHeap();
                                HeapFree(v619, 0, Sizeb);
                              }
                              v620 = (void *)v660;
                              if ( v660 )
                              {
                                v621 = GetProcessHeap();
                                HeapFree(v621, 0, v620);
                              }
                              v622 = (void *)v666;
                              if ( v666 )
                              {
                                v623 = GetProcessHeap();
                                HeapFree(v623, 0, v622);
                              }
                              v624 = v664;
                              if ( v664 )
                              {
                                v625 = (void *)*((_QWORD *)v664 + 1);
                                if ( v625 )
                                {
                                  v626 = GetProcessHeap();
                                  HeapFree(v626, 0, v625);
                                  v624[1] = 0LL;
                                }
                                v627 = (void *)v624[3];
                                if ( v627 )
                                {
                                  v628 = GetProcessHeap();
                                  HeapFree(v628, 0, v627);
                                  v624[3] = 0LL;
                                }
                                v629 = (void *)v624[5];
                                if ( v629 )
                                {
                                  v630 = GetProcessHeap();
                                  HeapFree(v630, 0, v629);
                                  v624[5] = 0LL;
                                }
                                v631 = GetProcessHeap();
                                HeapFree(v631, 0, v624);
                              }
                              v632 = v663;
                              if ( v663 )
                              {
                                v633 = GetProcessHeap();
                                HeapFree(v633, 0, v632);
                              }
                              goto LABEL_813;
                            }
LABEL_790:
                            v612 = GetProcessHeap();
                            HeapFree(v612, 0, v649);
                            goto LABEL_791;
                          }
                          v492 = puResult;
                          goto LABEL_654;
                        }
                      }
                    }
                    v449 = -1073741801;
                    v450 = *((_QWORD *)v442 + 1);
                    v661 = 0LL;
                    pullResult = v450;
                    if ( v450 )
                    {
                      v451 = GetProcessHeap();
                      HeapFree(v451, 0, (LPVOID)pullResult);
                      *((_QWORD *)v442 + 1) = 0LL;
                    }
                    pullResult = *((_QWORD *)v442 + 3);
                    if ( pullResult )
                    {
                      v452 = GetProcessHeap();
                      HeapFree(v452, 0, (LPVOID)pullResult);
                      *((_QWORD *)v442 + 3) = 0LL;
                    }
                    pullResult = *((_QWORD *)v442 + 5);
                    if ( pullResult )
                    {
                      v453 = GetProcessHeap();
                      HeapFree(v453, 0, (LPVOID)pullResult);
                      *((_QWORD *)v442 + 5) = 0LL;
                    }
                    v454 = GetProcessHeap();
                    HeapFree(v454, 0, v442);
                  }
                  else
                  {
                    v449 = -1073741801;
                  }
                  v442 = 0LL;
                  goto LABEL_580;
                }
              }
            }
          }
LABEL_829:
          v634 = 0LL;
LABEL_830:
          v641 = *(void **)&v673[2];
          *(_QWORD *)v673 = 0LL;
          if ( *(_QWORD *)&v673[2] )
          {
            v642 = GetProcessHeap();
            HeapFree(v642, 0, v641);
            *(_QWORD *)&v673[2] = 0LL;
          }
          if ( v634 )
          {
            v643 = GetProcessHeap();
            HeapFree(v643, 0, v634);
          }
          if ( v338 )
          {
            v644 = GetProcessHeap();
            HeapFree(v644, 0, v338);
          }
          if ( v331 )
          {
            v645 = GetProcessHeap();
            HeapFree(v645, 0, v331);
          }
          goto LABEL_838;
        }
      }
      else
      {
        v5 = 0LL;
      }
    }
    else
    {
      v8 = 0LL;
    }
    v11 = -1073741801;
    goto LABEL_468;
  }
  v4 = v694;
LABEL_842:
  if ( v4 )
  {
    LocalFree(v4);
    v694 = 0LL;
  }
  if ( v2 || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount((CreativeFramework::Policy *)k) )
  {
    LOBYTE(v1) = 1;
  }
  return v1;
}
