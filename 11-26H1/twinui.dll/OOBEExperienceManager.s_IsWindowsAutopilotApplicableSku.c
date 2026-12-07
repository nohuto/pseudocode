/*
 * XREFs of ?s_IsWindowsAutopilotApplicableSku@OOBEExperienceManager@@CA_NXZ
 * Callers:
 *     _lambda_846b49af9d8724ecc0d942aa15f2db72_::operator()
 *     _lambda_de2799cf24d54149a9f665854cfe8714_::operator()
 * Callees:
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool OOBEExperienceManager::s_IsWindowsAutopilotApplicableSku(void)
{
  void *v0; // rdi
  int v1; // r14d
  int v2; // ebx
  _OWORD *v3; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v5; // rax
  void *v6; // r12
  HANDLE v7; // rax
  _QWORD *v8; // rax
  void *v9; // r15
  HANDLE v10; // rax
  HANDLE v11; // rax
  HANDLE v12; // rax
  HANDLE v13; // rax
  void *v14; // r12
  HANDLE v15; // rax
  _OWORD *v16; // r13
  HANDLE v17; // rax
  _QWORD *v18; // rax
  NTSTATUS v19; // eax
  void *v20; // r9
  void *v21; // r15
  NTSTATUS v22; // eax
  int v23; // r10d
  NTSTATUS v24; // eax
  int v25; // r10d
  NTSTATUS v26; // eax
  int v27; // r10d
  unsigned int v28; // r14d
  HANDLE v29; // rax
  LPVOID v30; // rax
  unsigned int v31; // r11d
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  UINT v37; // edx
  UINT v38; // r14d
  HANDLE v39; // rax
  _DWORD *v40; // rax
  UINT v41; // ecx
  UINT v42; // ecx
  _DWORD *v43; // rdx
  UINT i; // r8d
  unsigned int v45; // eax
  UINT v46; // ecx
  _DWORD *v47; // rdx
  UINT j; // r8d
  unsigned int v49; // eax
  size_t v50; // rdx
  UINT k; // r8d
  unsigned int v52; // eax
  unsigned __int64 v53; // rax
  UINT *v54; // r9
  UINT v55; // r11d
  UINT v56; // edx
  ULONGLONG v57; // r9
  int v58; // r11d
  _DWORD *v59; // r9
  __int64 v60; // r10
  void *v61; // rcx
  UINT v62; // r10d
  UINT v63; // ecx
  _DWORD *v64; // rdx
  UINT m; // ecx
  unsigned int v66; // eax
  UINT *v67; // rdx
  UINT n; // r8d
  unsigned int v69; // eax
  unsigned int *v70; // r15
  UINT v71; // r9d
  NTSTATUS v72; // r14d
  UINT v73; // ecx
  UINT v74; // r14d
  HANDLE v75; // rax
  _DWORD *v76; // rax
  NTSTATUS v77; // eax
  unsigned int v78; // r11d
  UINT *v79; // r9
  LPVOID v80; // rcx
  NTSTATUS v81; // eax
  UINT *v82; // r9
  void *v83; // rax
  HANDLE v84; // rax
  unsigned __int64 v85; // rcx
  unsigned __int8 v86; // al
  int v87; // r9d
  unsigned __int8 *v88; // r11
  unsigned int v89; // r10d
  int v90; // r8d
  int v91; // r9d
  char v92; // bl
  unsigned int v93; // r15d
  int v94; // ecx
  unsigned int v95; // r9d
  _BYTE *v96; // r14
  unsigned int v97; // esi
  int v98; // edi
  unsigned int v99; // ecx
  char v100; // r11
  unsigned __int8 *v101; // r8
  unsigned __int64 v102; // rsi
  _BYTE *v103; // r13
  int v104; // edi
  UINT v105; // r15d
  int v106; // r14d
  int v107; // r11d
  int v108; // edx
  unsigned int v109; // r9d
  int v110; // r10d
  int v111; // r8d
  int v112; // r9d
  unsigned int v113; // edx
  int v114; // r8d
  int v115; // ecx
  int v116; // edx
  int v117; // r8d
  UINT v118; // r9d
  int v119; // edx
  unsigned int v120; // r8d
  unsigned int v121; // r9d
  int v122; // edx
  int v123; // r8d
  int v124; // r9d
  int v125; // edx
  int v126; // r8d
  int v127; // r10d
  int v128; // edx
  int v129; // r9d
  unsigned int v130; // r8d
  int v131; // edx
  int v132; // r9d
  HANDLE v133; // rax
  _QWORD *v134; // r14
  HANDLE v135; // rax
  void *v136; // rax
  _QWORD *v137; // rax
  HANDLE v138; // rax
  _OWORD *v139; // rax
  HANDLE v140; // rax
  _QWORD *v141; // rax
  int v142; // r14d
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  unsigned int *v147; // rax
  _OWORD *v148; // r12
  HANDLE v149; // rax
  LPVOID *v150; // r13
  HANDLE v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  unsigned __int8 *v155; // r9
  UINT v156; // edx
  ULONGLONG v157; // r10
  NTSTATUS v158; // r14d
  unsigned int v159; // r14d
  HANDLE v160; // rax
  _DWORD *v161; // rax
  void *v162; // r12
  LPVOID v163; // rcx
  LPVOID v164; // rcx
  HANDLE v165; // rax
  NTSTATUS v166; // eax
  UINT v167; // ecx
  unsigned int v168; // r10d
  _DWORD *v169; // rcx
  unsigned int v170; // eax
  ULONGLONG v171; // r11
  unsigned int v172; // eax
  _DWORD *v173; // rcx
  int v174; // r10d
  UINT v175; // ecx
  UINT v176; // r10d
  unsigned int v177; // r15d
  HANDLE v178; // rax
  ULONGLONG v179; // rax
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v182; // eax
  unsigned int v183; // r9d
  _OWORD *v184; // rcx
  ULONGLONG v185; // r10
  ULONGLONG v186; // r11
  SIZE_T v187; // rax
  void *v188; // rdx
  _QWORD *v189; // r13
  SIZE_T v190; // r15
  NTSTATUS v191; // r14d
  int v192; // r9d
  int v193; // r9d
  ULONGLONG v194; // r15
  int v195; // r9d
  int v196; // r9d
  SIZE_T v197; // r12
  int v198; // r9d
  int v199; // r9d
  HANDLE v200; // rax
  _QWORD *v201; // rax
  _QWORD *v202; // r15
  HANDLE v203; // rax
  void *v204; // rax
  HANDLE v205; // rax
  void *v206; // rax
  HANDLE v207; // rax
  void *v208; // rax
  void *v209; // r12
  HANDLE v210; // rax
  void *v211; // r12
  HANDLE v212; // rax
  void *v213; // r12
  HANDLE v214; // rax
  HANDLE v215; // rax
  void *v216; // r14
  void *v217; // r15
  HANDLE v218; // rax
  void *v219; // r15
  HANDLE v220; // rax
  void *v221; // r15
  HANDLE v222; // rax
  HANDLE v223; // rax
  ULONGLONG v224; // r12
  char v225; // r15
  DirectUI *v226; // rax
  DirectUI *v227; // r10
  unsigned __int8 v228; // al
  unsigned __int8 *v229; // rdi
  _OWORD *v230; // rdx
  UINT v231; // r10d
  UINT v232; // eax
  unsigned int *v233; // rcx
  int v234; // edx
  int v235; // ecx
  unsigned int v236; // edx
  int v237; // r8d
  int v238; // ecx
  int v239; // r9d
  int v240; // r14d
  _BYTE *v241; // r11
  char v242; // r8
  ULONGLONG v243; // rcx
  int v244; // r8d
  int v245; // r11d
  ULONGLONG v246; // r9
  int v247; // r12d
  unsigned int v248; // r13d
  int v249; // r9d
  unsigned __int8 *v250; // rdx
  UINT v251; // ebx
  UINT v252; // edi
  UINT v253; // r10d
  ULONGLONG v254; // rax
  int v255; // r15d
  int v256; // r8d
  int v257; // r14d
  int v258; // r11d
  int v259; // edx
  unsigned int v260; // r10d
  UINT v261; // r8d
  int v262; // r9d
  unsigned int v263; // edx
  UINT v264; // r8d
  int v265; // r10d
  int v266; // r11d
  UINT v267; // r9d
  int v268; // edx
  int v269; // r8d
  unsigned int v270; // r9d
  UINT v271; // edx
  int v272; // r8d
  UINT v273; // r9d
  int v274; // edx
  unsigned int v275; // r8d
  UINT v276; // r9d
  int v277; // edx
  int v278; // r8d
  UINT v279; // r9d
  UINT v280; // r11d
  unsigned int v281; // edx
  int v282; // r8d
  unsigned int v283; // ecx
  _BYTE *v284; // rdx
  int v285; // r8d
  ULONGLONG i1; // rcx
  NTSTATUS v287; // r14d
  void *v288; // r10
  unsigned __int8 *v289; // rcx
  void *v290; // r10
  void *v291; // r10
  void *v292; // r9
  ULONGLONG v293; // r11
  ULONGLONG v294; // r10
  UINT *v295; // r10
  ULONGLONG v296; // r11
  UINT v297; // edx
  ULONGLONG v298; // r10
  unsigned int v299; // edx
  HANDLE v300; // rax
  void *v301; // rcx
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  void *v307; // r15
  HANDLE v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  LPVOID v311; // r15
  HANDLE v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // r15
  HANDLE v317; // rax
  _DWORD *v318; // rcx
  void *v319; // r9
  int v320; // r11d
  int *v321; // r14
  int ii; // r8d
  __int64 v323; // r9
  ULONGLONG *v324; // rdx
  ULONGLONG *v325; // rcx
  unsigned int *v326; // rcx
  unsigned int jj; // r8d
  __int64 v328; // r9
  unsigned int *v329; // rdx
  unsigned int *v330; // rcx
  unsigned int *v331; // rcx
  unsigned int kk; // r9d
  size_t v333; // r8
  unsigned int *v334; // rdx
  const void *v335; // r11
  unsigned int *v336; // rcx
  unsigned int mm; // r9d
  __int64 v338; // r10
  unsigned int *v339; // rdx
  unsigned int *v340; // rcx
  unsigned int *v341; // rcx
  unsigned int nn; // r9d
  __int64 v343; // r10
  unsigned int *v344; // rdx
  unsigned int *v345; // rcx
  unsigned int *v346; // r13
  NTSTATUS v347; // eax
  int v348; // r9d
  _DWORD *v349; // r10
  UINT v350; // r11d
  _DWORD *v351; // rax
  unsigned int v352; // r10d
  UINT *v353; // r9
  UINT v354; // edx
  ULONGLONG v355; // r9
  unsigned int *v356; // r9
  unsigned int v357; // r11d
  UINT v358; // r9d
  UINT *v359; // r10
  UINT v360; // edx
  ULONGLONG v361; // r10
  _DWORD *v362; // r10
  __int64 v363; // r11
  UINT v364; // r9d
  UINT *v365; // r10
  UINT v366; // r11d
  UINT v367; // edx
  ULONGLONG v368; // r10
  int v369; // r11d
  _DWORD *v370; // r10
  _QWORD *v371; // rax
  ULONGLONG v372; // rcx
  UINT v373; // ecx
  UINT v374; // r9d
  UINT v375; // r9d
  NTSTATUS v376; // r14d
  UINT v377; // ecx
  UINT v378; // r14d
  HANDLE v379; // rax
  _DWORD *v380; // rax
  NTSTATUS v381; // eax
  unsigned int v382; // r10d
  UINT *v383; // r9
  LPVOID v384; // rcx
  NTSTATUS v385; // eax
  UINT *v386; // r9
  int v387; // r14d
  ULONGLONG v388; // r14
  unsigned __int8 v389; // al
  unsigned __int64 v390; // rcx
  int v391; // r10d
  unsigned __int8 *v392; // r11
  unsigned int v393; // r9d
  int v394; // r8d
  int v395; // r10d
  char v396; // bl
  unsigned int v397; // r13d
  int v398; // ecx
  HANDLE v399; // rax
  unsigned int v400; // r10d
  _BYTE *v401; // r14
  unsigned int v402; // esi
  int v403; // edi
  unsigned int v404; // ecx
  char v405; // r11
  UINT v406; // edx
  unsigned __int8 *v407; // rdx
  unsigned __int64 v408; // rsi
  _BYTE *v409; // r12
  int v410; // edi
  UINT v411; // r13d
  int v412; // r14d
  int v413; // r11d
  int v414; // edx
  int v415; // r10d
  unsigned int v416; // r10d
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
  int v447; // r14d
  HANDLE v448; // rax
  _QWORD *v449; // rax
  HANDLE v450; // rax
  HANDLE v451; // rax
  HANDLE v452; // rax
  HANDLE v453; // rax
  _QWORD *v454; // rbx
  ULONGLONG v455; // r15
  HANDLE v456; // rax
  void *v457; // r12
  HANDLE v458; // rax
  void *v459; // r12
  HANDLE v460; // rax
  void *v461; // r12
  HANDLE v462; // rax
  HANDLE v463; // rax
  void *v464; // rbx
  UINT v465; // edx
  ULONGLONG v466; // r9
  void *v467; // r11
  NTSTATUS v468; // r14d
  UINT v469; // r12d
  HANDLE v470; // rax
  _DWORD *v471; // rax
  void *v472; // rbx
  LPVOID v473; // rcx
  LPVOID v474; // rcx
  HANDLE v475; // rax
  UINT v476; // ecx
  unsigned int v477; // r9d
  _DWORD *v478; // rcx
  unsigned int v479; // eax
  unsigned int v480; // r11d
  __int64 v481; // r10
  _DWORD *v482; // rcx
  unsigned int i2; // r11d
  int v484; // r9d
  int v485; // r11d
  UINT v486; // r11d
  UINT v487; // r11d
  UINT v488; // r11d
  UINT v489; // r9d
  unsigned int v490; // ebx
  HANDLE v491; // rax
  void *v492; // rax
  signed int v493; // eax
  void *v494; // rcx
  FARPROC v495; // rax
  int v496; // eax
  unsigned int v497; // ebx
  void *v498; // rax
  void *v499; // r9
  void *v500; // rdx
  ULONGLONG v501; // r10
  SIZE_T v502; // r11
  _QWORD *v503; // r15
  ULONGLONG v504; // r12
  NTSTATUS v505; // r14d
  unsigned int *v506; // rcx
  SIZE_T v507; // r13
  SIZE_T v508; // r12
  unsigned int *v509; // rax
  HANDLE v510; // rax
  _QWORD *v511; // rax
  _QWORD *v512; // rbx
  HANDLE v513; // rax
  void *v514; // rax
  HANDLE v515; // rax
  void *v516; // rax
  const void *v517; // r13
  HANDLE v518; // rax
  void *v519; // rax
  void *v520; // r12
  HANDLE v521; // rax
  void *v522; // r12
  HANDLE v523; // rax
  void *v524; // r12
  HANDLE v525; // rax
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  void *v529; // rbx
  HANDLE v530; // rax
  void *v531; // rbx
  HANDLE v532; // rax
  HANDLE v533; // rax
  void *v534; // r14
  char v535; // bl
  unsigned __int8 v536; // al
  _BYTE *v537; // rdx
  ULONGLONG v538; // rcx
  UINT v539; // edi
  SIZE_T v540; // r9
  int v541; // eax
  _OWORD *v542; // r11
  unsigned __int8 *v543; // rsi
  unsigned int v544; // r14d
  int v545; // r9d
  int v546; // ecx
  int v547; // r10d
  unsigned int v548; // r9d
  int v549; // r11d
  unsigned int v550; // ecx
  int v551; // r8d
  char v552; // r10
  int v553; // r10d
  char *v554; // rcx
  int v555; // r9d
  char *v556; // r14
  int v557; // r13d
  _BYTE *v558; // r15
  int v559; // r8d
  unsigned __int8 *v560; // r12
  UINT v561; // edi
  UINT v562; // r11d
  ULONGLONG v563; // rax
  int v564; // r14d
  int v565; // ebx
  int v566; // ecx
  int v567; // r14d
  int v568; // r10d
  int v569; // ebx
  unsigned int v570; // r9d
  int v571; // edx
  unsigned int v572; // r10d
  int v573; // r8d
  int v574; // r9d
  unsigned int v575; // edx
  int v576; // r8d
  int v577; // r10d
  int v578; // r11d
  UINT v579; // r9d
  int v580; // edx
  int v581; // r8d
  unsigned int v582; // r9d
  UINT v583; // edx
  int v584; // r8d
  UINT v585; // r9d
  int v586; // edx
  unsigned int v587; // r8d
  UINT v588; // r9d
  int v589; // edx
  int v590; // r8d
  UINT v591; // r9d
  unsigned int v592; // edx
  int v593; // r10d
  int v594; // r9d
  void *v595; // r9
  unsigned __int64 v596; // rcx
  ULONGLONG v597; // r8
  _QWORD *v598; // rdx
  void *v599; // r11
  NTSTATUS v600; // r14d
  void *v601; // r11
  void *v602; // r9
  NTSTATUS v603; // eax
  void *v604; // r9
  NTSTATUS v605; // eax
  void *v606; // r9
  ULONGLONG v607; // r10
  int v608; // r11d
  ULONGLONG v609; // r9
  UINT *v610; // r9
  unsigned __int64 v611; // r10
  UINT v612; // edx
  ULONGLONG v613; // r9
  HANDLE v614; // rax
  size_t v615; // rsi
  void *v616; // rcx
  int v617; // eax
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rsi
  HANDLE v631; // rax
  void *v632; // rsi
  HANDLE v633; // rax
  void *v634; // rsi
  HANDLE v635; // rax
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  _DWORD *v639; // rbx
  unsigned int v640; // r9d
  LPVOID v641; // r10
  unsigned int v642; // r11d
  int *v643; // rax
  NTSTATUS v644; // eax
  unsigned int *v645; // r10
  unsigned int v646; // r9d
  unsigned int v647; // r11d
  void *v648; // r14
  HANDLE v649; // rax
  HANDLE v650; // rax
  HANDLE v651; // rax
  HANDLE v652; // rax
  int *Ptr; // rax
  int v654; // esi
  unsigned int *v656; // [rsp+30h] [rbp-D0h]
  UINT v657; // [rsp+30h] [rbp-D0h]
  int v658; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v659; // [rsp+38h] [rbp-C8h]
  _QWORD *v660; // [rsp+38h] [rbp-C8h]
  ULONGLONG v661; // [rsp+40h] [rbp-C0h]
  SIZE_T v662; // [rsp+40h] [rbp-C0h]
  ULONGLONG v663; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v664; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v665; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD *v666; // [rsp+60h] [rbp-A0h]
  ULONGLONG ullAugend; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v668; // [rsp+70h] [rbp-90h]
  SIZE_T dwBytes; // [rsp+78h] [rbp-88h]
  LPVOID v670; // [rsp+80h] [rbp-80h]
  UINT v671; // [rsp+88h] [rbp-78h]
  UINT uAddend[4]; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v673; // [rsp+A0h] [rbp-60h]
  void *Src; // [rsp+A8h] [rbp-58h] BYREF
  UINT v675[2]; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T Size; // [rsp+B8h] [rbp-48h]
  UINT v677; // [rsp+C0h] [rbp-40h]
  UINT uAugend[4]; // [rsp+C8h] [rbp-38h] BYREF
  int v679; // [rsp+D8h] [rbp-28h]
  ULONGLONG v680; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v681; // [rsp+E8h] [rbp-18h] BYREF
  UINT v682[2]; // [rsp+F0h] [rbp-10h]
  ULONGLONG v683; // [rsp+F8h] [rbp-8h] BYREF
  ULONGLONG v684; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v685; // [rsp+108h] [rbp+8h]
  ULONGLONG v686; // [rsp+110h] [rbp+10h]
  ULONGLONG v687; // [rsp+118h] [rbp+18h] BYREF
  UINT v688; // [rsp+120h] [rbp+20h] BYREF
  int v689; // [rsp+124h] [rbp+24h]
  int v690; // [rsp+128h] [rbp+28h]
  int v691; // [rsp+12Ch] [rbp+2Ch]
  UINT v692; // [rsp+130h] [rbp+30h] BYREF
  UINT v693; // [rsp+134h] [rbp+34h] BYREF
  int v694; // [rsp+138h] [rbp+38h]
  UINT v695; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v696; // [rsp+140h] [rbp+40h]
  UINT v697; // [rsp+144h] [rbp+44h] BYREF
  UINT v698; // [rsp+148h] [rbp+48h]
  size_t pullResult; // [rsp+150h] [rbp+50h] BYREF
  size_t pcchLength; // [rsp+158h] [rbp+58h] BYREF
  void *v701; // [rsp+160h] [rbp+60h] BYREF
  int v702; // [rsp+168h] [rbp+68h]
  HMODULE phModule; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v704; // [rsp+178h] [rbp+78h]
  HMODULE hModule; // [rsp+180h] [rbp+80h] BYREF
  __int128 v706; // [rsp+188h] [rbp+88h] BYREF
  __int128 v707; // [rsp+198h] [rbp+98h]
  __int128 v708; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v709; // [rsp+1B8h] [rbp+B8h]
  LPVOID lpMem; // [rsp+230h] [rbp+130h] BYREF
  UINT *puResult; // [rsp+238h] [rbp+138h] BYREF
  _QWORD *v712; // [rsp+240h] [rbp+140h] BYREF
  UINT v713; // [rsp+248h] [rbp+148h] BYREF

  v691 = 0;
  v701 = 0LL;
  v702 = 0;
  v694 = 0;
  v696 = 0;
  v685 = (ULONGLONG)LocalAlloc(0x40u, 4uLL);
  v0 = (void *)v685;
  if ( !v685 )
  {
    v1 = -2147024882;
    goto LABEL_3;
  }
  v679 = 0;
  *(_OWORD *)uAddend = 0LL;
  v3 = 0LL;
  v656 = 0LL;
  v690 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v689 = 56;
  v6 = v5;
  LODWORD(v712) = -1;
  if ( v5 )
  {
    *v5 = xmmword_1804DA420[0];
    v5[1] = xmmword_1804DA420[1];
    v5[2] = xmmword_1804DA420[2];
    v5[3] = xmmword_1804DA420[3];
    v5[4] = xmmword_1804DA420[4];
    v5[5] = xmmword_1804DA420[5];
    v5[6] = xmmword_1804DA420[6];
    v5[7] = xmmword_1804DA420[7];
    v5[8] = xmmword_1804DA420[8];
    v5[9] = xmmword_1804DA420[9];
    v7 = GetProcessHeap();
    v8 = HeapAlloc(v7, 8u, 8uLL);
    v3 = v8;
    if ( v8 )
    {
      *v8 = qword_1804DA410;
      v704 = __rdtsc();
      pcchLength = 0LL;
      if ( StringLengthWorkerW(
             L"WorkstationService-DomainJoinEnabled",
             (unsigned __int64)HIDWORD(v704) << 32,
             &pcchLength) < 0 )
      {
        pcchLength = 0LL;
LABEL_9:
        v1 = -1073741762;
        goto LABEL_10;
      }
      LODWORD(lpMem) = 0;
      v1 = RtlUIntAdd(4u, 2 * ++pcchLength, (UINT *)&lpMem);
      if ( v1 < 0 )
      {
        goto LABEL_10;
      }
      v32 = v31 + (_DWORD)lpMem;
      v33 = -1;
      if ( v31 + (unsigned int)lpMem >= v31 )
      {
        v33 = v31 + (_DWORD)lpMem;
      }
      v1 = v32 < v31 ? -805306219 : 0x10000000;
      if ( v32 < v31 )
      {
        goto LABEL_481;
      }
      v34 = v33 + 8;
      v35 = -1;
      if ( v33 + 8 >= v33 )
      {
        v35 = v33 + 8;
      }
      v1 = v34 < v33 ? -805306219 : 0x10000000;
      if ( v34 < v33 )
      {
        goto LABEL_481;
      }
      v36 = v35 + 8;
      v37 = -1;
      if ( v35 + 8 >= v35 )
      {
        v37 = v35 + 8;
      }
      v1 = v36 < v35 ? -805306219 : 0x10000000;
      if ( v36 < v35 )
      {
LABEL_481:
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        goto LABEL_482;
      }
      uAddend[1] = v37;
      v38 = v37;
      v39 = GetProcessHeap();
      v40 = HeapAlloc(v39, 8u, v38);
      if ( !v40 )
      {
        v1 = -1073741801;
        goto LABEL_10;
      }
      *(_QWORD *)&uAddend[2] = v40;
      uAddend[0] = 0;
      v666 = v3;
      v665 = (ULONGLONG)v6;
      if ( v40 + 1 < v40 )
      {
        goto LABEL_45;
      }
      if ( (unsigned __int64)(v40 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
LABEL_48:
        v1 = -1073741789;
        goto LABEL_10;
      }
      *v40 = 4;
      v40[1] = 0;
      v41 = ++uAddend[0];
      if ( !v6 )
      {
        goto LABEL_479;
      }
      if ( *(_QWORD *)&uAddend[2] )
      {
        v43 = *(_DWORD **)&uAddend[2];
        for ( i = 0; i < v41; ++i )
        {
          v45 = *v43 + 4;
          if ( *v43 >= 0xFFFFFFFC || (_DWORD *)((char *)v43 + v45) < v43 )
          {
            goto LABEL_45;
          }
          v43 = (_DWORD *)((char *)v43 + v45);
        }
        if ( v43 + 1 < v43 )
        {
          goto LABEL_45;
        }
        if ( (unsigned __int64)(v43 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_48;
        }
        *v43 = 160;
        memcpy_0(v43 + 1, v6, 0xA0uLL);
        v42 = uAddend[0] + 1;
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 0xA0u, (UINT *)&lpMem);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v1 = RtlUIntAdd(uAddend[1], (UINT)lpMem, &uAddend[1]);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v42 = uAddend[0] + 1;
      }
      uAddend[0] = v42;
      if ( !v3 )
      {
LABEL_479:
        v1 = -1073741811;
        goto LABEL_10;
      }
      if ( *(_QWORD *)&uAddend[2] )
      {
        v47 = *(_DWORD **)&uAddend[2];
        for ( j = 0; j < v42; ++j )
        {
          v49 = *v47 + 4;
          if ( *v47 >= 0xFFFFFFFC || (_DWORD *)((char *)v47 + v49) < v47 )
          {
            goto LABEL_45;
          }
          v47 = (_DWORD *)((char *)v47 + v49);
        }
        if ( v47 + 1 < v47 )
        {
          goto LABEL_45;
        }
        if ( (unsigned __int64)(v47 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_48;
        }
        *v47 = 8;
        memcpy_0(v47 + 1, v3, 8uLL);
        v46 = uAddend[0] + 1;
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 8u, (UINT *)&lpMem);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v1 = RtlUIntAdd(uAddend[1], (UINT)lpMem, &uAddend[1]);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v46 = uAddend[0] + 1;
      }
      uAddend[0] = v46;
      if ( *(_QWORD *)&uAddend[2] )
      {
        v50 = *(_QWORD *)&uAddend[2];
        for ( k = 0; k < v46; ++k )
        {
          v52 = *(_DWORD *)v50 + 4;
          if ( *(_DWORD *)v50 >= 0xFFFFFFFC || v50 + v52 < v50 )
          {
            goto LABEL_45;
          }
          v50 += v52;
        }
        if ( v50 + 4 < v50 )
        {
          goto LABEL_45;
        }
        if ( v50 + 12 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_48;
        }
        v53 = v704;
        *(_DWORD *)v50 = 8;
        *(_QWORD *)(v50 + 4) = v53;
        ++uAddend[0];
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 8u, (UINT *)&lpMem);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v1 = RtlUIntAdd(uAddend[1], (UINT)lpMem, &uAddend[1]);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        ++uAddend[0];
      }
      pullResult = 0LL;
      if ( StringLengthWorkerW(L"WorkstationService-DomainJoinEnabled", v50, &pullResult) < 0 )
      {
        pullResult = 0LL;
        goto LABEL_9;
      }
      v1 = RtlULongLongAdd(pullResult, 1uLL, &pullResult);
      if ( v1 >= 0 )
      {
        LODWORD(v687) = 0;
        v686 = 0LL;
        if ( 2 * (_DWORD)pullResult )
        {
          if ( *(_QWORD *)&uAddend[2] )
          {
            v54 = *(UINT **)&uAddend[2];
            v55 = 0;
            puResult = *(UINT **)&uAddend[2];
            while ( v55 < uAddend[0] )
            {
              v56 = *v54;
              LODWORD(lpMem) = 0;
              v1 = RtlUIntAdd(4u, v56, (UINT *)&lpMem);
              if ( v1 < 0 )
              {
                goto LABEL_10;
              }
              v1 = RtlULongLongAdd(v57, (unsigned int)lpMem, (ULONGLONG *)&puResult);
              if ( v1 < 0 )
              {
                goto LABEL_105;
              }
              v54 = puResult;
              v55 = v58 + 1;
            }
            v1 = RtlULongLongAdd((ULONGLONG)v54, 4uLL, &v687);
            if ( v1 < 0 )
            {
              goto LABEL_10;
            }
            if ( (unsigned __int64)v59 + v60 + 4 <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              v61 = (void *)v687;
              *v59 = v60;
              memcpy_0(v61, L"WorkstationService-DomainJoinEnabled", (unsigned int)v60);
              ++uAddend[0];
            }
            else
            {
              v1 = -1073741789;
            }
          }
          else
          {
            LODWORD(lpMem) = 0;
            v1 = RtlUIntAdd(4u, 2 * pullResult, (UINT *)&lpMem);
            if ( v1 >= 0 )
            {
              v1 = RtlUIntAdd(uAddend[1], (UINT)lpMem, &uAddend[1]);
              if ( v1 >= 0 )
              {
                ++uAddend[0];
                v1 = 0;
              }
            }
          }
        }
        else
        {
          v1 = -1073741811;
        }
      }
LABEL_105:
      if ( v1 < 0 )
      {
LABEL_10:
        v9 = v656;
        goto LABEL_11;
      }
      v62 = 4;
      if ( *(_QWORD *)&uAddend[2] )
      {
        v64 = *(_DWORD **)&uAddend[2];
        for ( m = 0; m < uAddend[0]; ++m )
        {
          v66 = *v64 + 4;
          if ( v66 < 4 || (_DWORD *)((char *)v64 + v66) < v64 )
          {
            goto LABEL_45;
          }
          v64 = (_DWORD *)((char *)v64 + v66);
        }
        if ( v64 + 1 < v64 )
        {
          goto LABEL_45;
        }
        if ( (unsigned __int64)(v64 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_48;
        }
        *v64 = 4;
        v64[1] = 0;
        v63 = uAddend[0] + 1;
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(4u, 4u, (UINT *)&lpMem);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v1 = RtlUIntAdd(uAddend[1], (UINT)lpMem, &uAddend[1]);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v63 = uAddend[0] + 1;
      }
      uAddend[0] = v63;
      if ( *(_QWORD *)&uAddend[2] )
      {
        v67 = *(UINT **)&uAddend[2];
        for ( n = 0; n < v63; ++n )
        {
          v69 = *v67 + 4;
          if ( v69 < v62 || (UINT *)((char *)v67 + v69) < v67 )
          {
            goto LABEL_45;
          }
          v67 = (UINT *)((char *)v67 + v69);
        }
        if ( v67 + 1 < v67 )
        {
          goto LABEL_45;
        }
        if ( (unsigned __int64)(v67 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_48;
        }
        *v67 = v62;
        v67[1] = v62;
        ++uAddend[0];
      }
      else
      {
        LODWORD(lpMem) = 0;
        v1 = RtlUIntAdd(v62, v62, (UINT *)&lpMem);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        v1 = RtlUIntAdd(uAddend[1], (UINT)lpMem, &uAddend[1]);
        if ( v1 < 0 )
        {
          goto LABEL_10;
        }
        ++uAddend[0];
      }
      v659 = 0LL;
      v677 = 0;
      v70 = 0LL;
      Src = 0LL;
      v663 = 0LL;
      v675[0] = 0;
      v673 = 0LL;
      v670 = 0LL;
      v668 = 0LL;
      v680 = __rdtsc();
      v713 = 8;
      v72 = RtlUIntAdd(8u, uAddend[1], &v713);
      if ( v72 >= 0 )
      {
        v73 = (v713 + 7) & 0xFFFFFFF8;
        if ( v73 < v713 )
        {
          v1 = -805306219;
          goto LABEL_10;
        }
        v713 = (v713 + 7) & 0xFFFFFFF8;
        v74 = v73;
        v75 = GetProcessHeap();
        v76 = HeapAlloc(v75, 8u, v74);
        Size = (SIZE_T)v76;
        if ( !v76 )
        {
          v1 = -805306345;
LABEL_408:
          v83 = v656;
          if ( v1 < 0 )
          {
            goto LABEL_411;
          }
          if ( !v679 )
          {
LABEL_410:
            v1 = -1073425151;
            goto LABEL_411;
          }
          if ( !v656 )
          {
            goto LABEL_447;
          }
          lpMem = v656;
          v1 = RtlULongLongAdd((ULONGLONG)v656, 4uLL, (ULONGLONG *)&lpMem);
          if ( v1 < 0 )
          {
LABEL_418:
            v6 = v319;
LABEL_425:
            v9 = v318;
            goto LABEL_11;
          }
          v321 = (int *)lpMem;
          if ( !*v318 )
          {
            v321 = 0LL;
          }
          if ( *v318 != 4 )
          {
            v1 = -1073741789;
            goto LABEL_418;
          }
          v1 = *v321;
          if ( v1 == -805306333 )
          {
            v690 = -2147024774;
          }
          else
          {
            v690 = v1;
            if ( v1 != -2147024774 )
            {
              v690 = v1;
              v6 = v319;
              if ( v1 < 0 )
              {
                goto LABEL_425;
              }
            }
          }
          v6 = v319;
          if ( v320 != 6 )
          {
            v1 = -1073425151;
            goto LABEL_425;
          }
          v1 = 0;
          v656 = v318;
          for ( ii = 0; ; ii = 1 )
          {
            v323 = (unsigned int)*v318;
            v324 = (ULONGLONG *)(v318 + 1);
            if ( ii )
            {
              break;
            }
            if ( v324 < (ULONGLONG *)v318 )
            {
              goto LABEL_45;
            }
            v318 = (_DWORD *)((char *)v324 + v323);
            if ( (ULONGLONG *)((char *)v324 + v323) < v324 )
            {
              goto LABEL_45;
            }
          }
          if ( v324 >= (ULONGLONG *)v318 )
          {
            v83 = v656;
            v325 = 0LL;
            if ( (_DWORD)v323 )
            {
              v325 = v324;
            }
            if ( (_DWORD)v323 != 8 )
            {
              goto LABEL_435;
            }
            v686 = *v325;
            if ( v656 )
            {
              v326 = v656;
              for ( jj = 0; ; ++jj )
              {
                v328 = *v326;
                v329 = v326 + 1;
                if ( jj >= 2 )
                {
                  break;
                }
                if ( v329 < v326 )
                {
                  goto LABEL_452;
                }
                v326 = (unsigned int *)((char *)v329 + v328);
                if ( (unsigned int *)((char *)v329 + v328) < v329 )
                {
                  goto LABEL_452;
                }
              }
              if ( v329 >= v326 )
              {
                v330 = 0LL;
                if ( (_DWORD)v328 )
                {
                  v330 = v329;
                }
                if ( (_DWORD)v328 != 4 )
                {
                  goto LABEL_435;
                }
                LODWORD(lpMem) = *v330;
                v331 = v656;
                for ( kk = 0; ; ++kk )
                {
                  v333 = *v331;
                  v334 = v331 + 1;
                  if ( kk >= 3 )
                  {
                    break;
                  }
                  if ( v334 < v331 )
                  {
                    goto LABEL_452;
                  }
                  v331 = (unsigned int *)((char *)v334 + v333);
                  if ( (unsigned int *)((char *)v334 + v333) < v334 )
                  {
                    goto LABEL_452;
                  }
                }
                if ( v334 >= v331 )
                {
                  v335 = 0LL;
                  if ( (_DWORD)v333 )
                  {
                    v335 = v331 + 1;
                  }
                  v336 = v656;
                  for ( mm = 0; ; ++mm )
                  {
                    v338 = *v336;
                    v339 = v336 + 1;
                    if ( mm >= 4 )
                    {
                      break;
                    }
                    if ( v339 < v336 )
                    {
                      goto LABEL_452;
                    }
                    v336 = (unsigned int *)((char *)v339 + v338);
                    if ( (unsigned int *)((char *)v339 + v338) < v339 )
                    {
                      goto LABEL_452;
                    }
                  }
                  if ( v339 >= v336 )
                  {
                    v340 = 0LL;
                    if ( (_DWORD)v338 )
                    {
                      v340 = v339;
                    }
                    if ( (_DWORD)v338 != 4 )
                    {
                      goto LABEL_435;
                    }
                    LODWORD(puResult) = *v340;
                    v341 = v656;
                    for ( nn = 0; ; ++nn )
                    {
                      v343 = *v341;
                      v344 = v341 + 1;
                      if ( nn >= 5 )
                      {
                        break;
                      }
                      if ( v344 < v341 )
                      {
                        goto LABEL_452;
                      }
                      v341 = (unsigned int *)((char *)v344 + v343);
                      if ( (unsigned int *)((char *)v344 + v343) < v344 )
                      {
                        goto LABEL_452;
                      }
                    }
                    if ( v344 >= v341 )
                    {
                      v345 = 0LL;
                      if ( (_DWORD)v343 )
                      {
                        v345 = v344;
                      }
                      if ( (_DWORD)v343 == 4 )
                      {
                        if ( v704 != v686 )
                        {
                          goto LABEL_410;
                        }
                        v696 = *v345;
                        v694 = (int)lpMem;
                        if ( (unsigned int)puResult > 4 || (unsigned int)v333 > 4 )
                        {
                          v1 = -2147024774;
                          goto LABEL_411;
                        }
                        memcpy_0(v0, v335, v333);
LABEL_482:
                        if ( v690 )
                        {
                          v1 = v690;
                        }
                        goto LABEL_10;
                      }
LABEL_435:
                      v1 = -1073741789;
                      goto LABEL_411;
                    }
                  }
                }
              }
LABEL_452:
              v1 = -1073741675;
              goto LABEL_411;
            }
LABEL_447:
            v1 = -1073741811;
            goto LABEL_411;
          }
LABEL_45:
          v1 = -1073741675;
          goto LABEL_10;
        }
        lpMem = v76;
        *v76 = uAddend[0];
        v77 = RtlULongLongAdd((ULONGLONG)v76, 4uLL, (ULONGLONG *)&lpMem);
        puResult = v79;
        v72 = v77;
        if ( v77 < 0
          || (v80 = lpMem,
              *(_DWORD *)lpMem = uAddend[1],
              v81 = RtlULongLongAdd((ULONGLONG)v80, v78, (ULONGLONG *)&lpMem),
              puResult = v82,
              v72 = v81,
              v81 < 0) )
        {
          v84 = GetProcessHeap();
          HeapFree(v84, 0, puResult);
          v71 = v677;
        }
        else
        {
          *(_QWORD *)((char *)v82 + v713 - 8) = v680;
          memcpy_0(lpMem, *(const void **)&uAddend[2], uAddend[1]);
          v71 = v713;
          v659 = (unsigned __int8 *)Size;
          v677 = v713;
        }
      }
      v1 = v72 | 0x10000000;
      if ( v1 < 0 )
      {
        v155 = v659;
        goto LABEL_384;
      }
      v83 = 0LL;
      ullAugend = 0LL;
      if ( !v659 )
      {
        v1 = -805306355;
LABEL_411:
        v9 = v83;
        goto LABEL_11;
      }
      if ( !v71 || (dwBytes = v71 + 8LL, (v683 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
      {
        v1 = -805306367;
        goto LABEL_385;
      }
      v85 = 0LL;
      LOBYTE(lpMem) = 0;
      v86 = 0;
      if ( v677 )
      {
        do
        {
          v86 ^= v659[v85++];
        }
        while ( v85 < v677 );
        LOBYTE(lpMem) = v86;
      }
      v664 = v683;
      v87 = -1;
      LODWORD(puResult) = 0;
      v88 = v659;
      v671 = 0;
      v89 = 0;
      v90 = v677 & 7;
      if ( (v677 & 7) != 0 )
      {
        v91 = 0;
        v92 = 56;
        v93 = 0;
        do
        {
          v94 = *v88++;
          LODWORD(puResult) = v94;
          if ( v93 >= 4 )
          {
            LODWORD(puResult) = (_DWORD)puResult << v92;
            v91 |= (unsigned int)puResult;
          }
          else
          {
            LODWORD(puResult) = (_DWORD)puResult << (v92 - 32);
            v89 |= (unsigned int)puResult;
          }
          ++v93;
          LODWORD(puResult) = v91;
          v92 -= 8;
          v671 = v89;
        }
        while ( (int)v93 < v90 );
        v70 = (unsigned int *)Src;
        v89 ^= 0xB17A307A;
        v95 = v91 ^ 0x42F6B18D;
        v96 = (_BYTE *)v664;
        v682[0] = 0;
        v97 = v95;
        v98 = 0;
        v99 = v89;
        Size = (SIZE_T)v88;
        v666 = v3;
        v665 = (ULONGLONG)v6;
        do
        {
          v680 = (ULONGLONG)(v96 + 1);
          if ( v98 >= 4 )
          {
            v97 = __ROR4__(v97, 24);
            v100 = v97;
          }
          else
          {
            v99 = __ROR4__(v99, 24);
            v100 = v99;
          }
          *v96 = v100;
          ++v98;
          v96 = (_BYTE *)v680;
        }
        while ( v98 < v90 );
        v0 = (void *)v685;
        v664 = v680;
        v88 = (unsigned __int8 *)Size;
        if ( (unsigned int)v90 <= 4 )
        {
          v87 = 0;
          if ( (unsigned int)v90 < 4 )
          {
            v89 = v89 >> (8 * (4 - v90)) << (8 * (4 - v90));
          }
        }
        else
        {
          v87 = v95 >> (8 * (8 - v90)) << (8 * (8 - v90));
        }
      }
      if ( (unsigned __int64)v677 >> 3 )
      {
        v101 = v88 + 2;
        v102 = (unsigned __int64)v677 >> 3;
        v103 = (_BYTE *)(v664 + 7);
        v104 = (int)puResult;
        v105 = v671;
        v682[0] = 45493;
        do
        {
          v106 = v101[1] | ((*v101 | ((*(v101 - 1) | (*(v101 - 2) << 8)) << 8)) << 8);
          v107 = v101[5] | ((v101[4] | ((v101[3] | (v101[2] << 8)) << 8)) << 8);
          puResult = (UINT *)(v101 + 8);
          v108 = v87 ^ v107;
          v109 = v89 ^ v106 ^ ((v87 ^ v107) - 19032) ^ 0xC81ECB17;
          v110 = v108 ^ (__ROR4__(v109, 7) + 45493 * __ROR4__(v109 ^ 0xC81ECB17, 15));
          v111 = v109 ^ (51991 * __ROR4__(v110 - 1313519016, 9) - __ROR4__(v110, 10));
          v112 = v110 ^ (__ROR4__(v111, 27) + 51230 * __ROR4__(v111 ^ 0xCB17, 28));
          v113 = v111 ^ (-937506025 - (v112 ^ 0xB1B54A58));
          v114 = v112 ^ (45493 * (v113 - 19032) - (v113 >> 6));
          v115 = v113 ^ (19032 * (__ROR4__(v114, 15) ^ 0xCB17));
          v116 = v114 ^ (51991 * (__ROR4__(~v115, 3) + 51230));
          v117 = v115 ^ (v116 - 19032 + 937506025);
          v118 = v116 ^ (v682[0] * (v117 ^ 0xC81E)) ^ __ROR4__(v117, 10);
          v119 = v117 ^ __ROR4__(v118, 3) ^ (51991 * __ROR4__(v118 ^ 0x4A58, 26));
          v120 = v118 ^ (19032 * (__ROR4__(v119, 15) - 51230));
          v121 = v119 ^ ((v120 ^ (v120 >> 14)) >> 1) ^ (19032 * (v120 ^ 0xC81E)) ^ (19032
                                                                                  * ((8 * (v120 - 51991)) | ((v120 - 51991) >> 29)));
          v122 = v120 ^ (45493 * (v121 - 51991) - (v121 >> 13));
          v123 = v121 ^ __ROR4__(v122, 11) ^ (51991 * __ROR4__(-1313519016 - v122, 9));
          v124 = v122 ^ (v123 + 1313467786);
          v125 = v123 ^ (19032 * (v124 ^ 0xB1B5) - __ROR4__(v124, 7));
          v126 = v124 ^ (45493 * __ROR4__(v125 ^ 0xC81E, 28) - __ROR4__(v125, 16));
          v127 = v125 ^ (__ROR4__(v126, 4) + 51991 * __ROR4__(-1313519016 - v126, 10));
          v128 = v126 ^ __ROR4__(v127, 9) ^ (51230 * __ROR4__(v127 + 1313519016, 4));
          v129 = v127 ^ (19032 * __ROR4__(v128 ^ 0xC81ECB17, 24) - __ROR4__(v128, 30));
          v130 = v128 ^ (45493 * __ROR4__(-937506025 - v129, 11) - __ROR4__(v129, 12));
          v131 = v129 ^ (v130 >> 8) ^ (51991 * (v130 ^ 0xB1B5));
          v89 = v105 ^ v131;
          *(v103 - 4) = v105 ^ v129 ^ BYTE1(v130) ^ (23 * (v130 ^ 0xB5));
          v132 = v130 ^ v131 ^ 0x79AB814F;
          v101 = (unsigned __int8 *)puResult;
          v87 = v104 ^ v132;
          *v103 = v87;
          LOBYTE(v115) = __ROR4__(v105 ^ v131, 8);
          v105 = v106;
          *(v103 - 5) = v115;
          v103 += 8;
          v104 = v107;
          *(v103 - 9) = __ROR4__(v87, 8);
          *(v103 - 14) = __ROR4__(v89, 16);
          *(v103 - 10) = __ROR4__(v87, 16);
          *(v103 - 15) = __ROR4__(v89, 24);
          *(v103 - 11) = __ROR4__(v87, 24);
          --v102;
        }
        while ( v102 );
        v86 = (unsigned __int8)lpMem;
        v0 = (void *)v685;
        v6 = (void *)v665;
        v3 = v666;
        v70 = (unsigned int *)Src;
      }
      *(_QWORD *)(v683 + v677) = v86;
      v133 = GetProcessHeap();
      lpMem = HeapAlloc(v133, 8u, 0x30uLL);
      v134 = lpMem;
      if ( lpMem )
      {
        *(_DWORD *)lpMem = dwBytes;
        v135 = GetProcessHeap();
        v136 = HeapAlloc(v135, 8u, (unsigned int)dwBytes);
        if ( !v136 )
        {
          v137 = v134;
LABEL_172:
          v142 = -1073741801;
          puResult = (UINT *)v137[1];
          if ( puResult )
          {
            v143 = GetProcessHeap();
            HeapFree(v143, 0, puResult);
            v137 = lpMem;
            *((_QWORD *)lpMem + 1) = 0LL;
          }
          puResult = (UINT *)v137[3];
          if ( puResult )
          {
            v144 = GetProcessHeap();
            HeapFree(v144, 0, puResult);
            v137 = lpMem;
            *((_QWORD *)lpMem + 3) = 0LL;
          }
          puResult = (UINT *)v137[5];
          if ( puResult )
          {
            v145 = GetProcessHeap();
            HeapFree(v145, 0, puResult);
            *((_QWORD *)lpMem + 5) = 0LL;
          }
          v146 = GetProcessHeap();
          HeapFree(v146, 0, lpMem);
          goto LABEL_181;
        }
        v134[1] = v136;
        memcpy_0(v136, (const void *)v683, (unsigned int)dwBytes);
        *((_DWORD *)v134 + 4) = 160;
        v138 = GetProcessHeap();
        v139 = HeapAlloc(v138, 8u, 0xA0uLL);
        if ( !v139 )
        {
          goto LABEL_171;
        }
        v134[3] = v139;
        *v139 = xmmword_1804DA370[0];
        v139[1] = xmmword_1804DA370[1];
        v139[2] = xmmword_1804DA370[2];
        v139[3] = xmmword_1804DA370[3];
        v139[4] = xmmword_1804DA370[4];
        v139[5] = xmmword_1804DA370[5];
        v139[6] = xmmword_1804DA370[6];
        v139[7] = xmmword_1804DA370[7];
        v139[8] = xmmword_1804DA370[8];
        v139[9] = xmmword_1804DA370[9];
        *((_DWORD *)v134 + 8) = 8;
        v140 = GetProcessHeap();
        v141 = HeapAlloc(v140, 8u, 8uLL);
        if ( !v141 )
        {
LABEL_171:
          v137 = lpMem;
          goto LABEL_172;
        }
        v134[5] = v141;
        *v141 = qword_1804DA418;
        v147 = (unsigned int *)v134;
        v142 = 0;
        v70 = v147;
        ullAugend = 0LL;
      }
      else
      {
        v142 = -1073741801;
      }
LABEL_181:
      v665 = (ULONGLONG)v6;
      v148 = v3;
      puResult = (UINT *)v659;
      v664 = (ULONGLONG)v3;
      v149 = GetProcessHeap();
      HeapFree(v149, 0, (LPVOID)v683);
      v150 = (LPVOID *)ullAugend;
      if ( ullAugend )
      {
        lpMem = *(LPVOID *)(ullAugend + 8);
        if ( lpMem )
        {
          v151 = GetProcessHeap();
          HeapFree(v151, 0, lpMem);
          *(_QWORD *)(ullAugend + 8) = 0LL;
        }
        lpMem = v150[3];
        if ( lpMem )
        {
          v152 = GetProcessHeap();
          HeapFree(v152, 0, lpMem);
          v150[3] = 0LL;
        }
        lpMem = v150[5];
        if ( lpMem )
        {
          v153 = GetProcessHeap();
          HeapFree(v153, 0, lpMem);
          v150[5] = 0LL;
        }
        v154 = GetProcessHeap();
        HeapFree(v154, 0, v150);
      }
      v1 = v142 | 0x10000000;
      v155 = (unsigned __int8 *)puResult;
      v3 = v148;
      v659 = (unsigned __int8 *)puResult;
      v6 = (void *)v665;
      if ( v1 < 0 )
      {
        goto LABEL_384;
      }
      v156 = *v70;
      v698 = 0;
      LODWORD(lpMem) = 4;
      v158 = RtlUIntAdd(4u, v156, (UINT *)&lpMem);
      if ( v158 >= 0 )
      {
        v158 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
        if ( v158 >= 0 )
        {
          v158 = RtlUIntAdd((UINT)lpMem, v70[4], (UINT *)&lpMem);
          if ( v158 >= 0 )
          {
            v158 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
            if ( v158 >= 0 )
            {
              v158 = RtlUIntAdd((UINT)lpMem, v70[8], (UINT *)&lpMem);
              if ( v158 >= 0 )
              {
                v698 = (unsigned int)lpMem;
                v159 = (unsigned int)lpMem;
                v160 = GetProcessHeap();
                v161 = HeapAlloc(v160, 8u, v159);
                v162 = v161;
                if ( !v161 )
                {
                  v155 = (unsigned __int8 *)puResult;
                  v1 = -805306345;
                  v3 = (_OWORD *)v664;
                  v6 = (void *)v665;
                  v659 = (unsigned __int8 *)puResult;
                  goto LABEL_384;
                }
                lpMem = v161;
                *v161 = *v70;
                v158 = RtlULongLongAdd((ULONGLONG)v161, 4uLL, (ULONGLONG *)&lpMem);
                if ( v158 < 0 )
                {
                  goto LABEL_205;
                }
                memcpy_0(lpMem, *((const void **)v70 + 1), *v70);
                v158 = RtlULongLongAdd((ULONGLONG)lpMem, *v70, (ULONGLONG *)&lpMem);
                if ( v158 < 0 )
                {
                  goto LABEL_205;
                }
                v163 = lpMem;
                *(_DWORD *)lpMem = v70[4];
                v158 = RtlULongLongAdd((ULONGLONG)v163, 4uLL, (ULONGLONG *)&lpMem);
                if ( v158 < 0
                  || (memcpy_0(lpMem, *((const void **)v70 + 3), v70[4]),
                      v158 = RtlULongLongAdd((ULONGLONG)lpMem, v70[4], (ULONGLONG *)&lpMem),
                      v158 < 0)
                  || (v164 = lpMem,
                      *(_DWORD *)lpMem = v70[8],
                      v158 = RtlULongLongAdd((ULONGLONG)v164, 4uLL, (ULONGLONG *)&lpMem),
                      v158 < 0)
                  || (memcpy_0(lpMem, *((const void **)v70 + 5), v70[8]),
                      v158 = RtlULongLongAdd((ULONGLONG)lpMem, v70[8], (ULONGLONG *)&lpMem),
                      v158 < 0) )
                {
LABEL_205:
                  v165 = GetProcessHeap();
                  HeapFree(v165, 0, v162);
                  v157 = v665;
                }
                else
                {
                  v157 = v665;
                  v675[0] = v698;
                  v663 = (ULONGLONG)v162;
                }
              }
            }
          }
        }
      }
      v1 = v158 | 0x10000000;
      v155 = (unsigned __int8 *)puResult;
      v3 = (_OWORD *)v664;
      v6 = (void *)v157;
      v659 = (unsigned __int8 *)puResult;
      if ( v1 < 0 )
      {
        goto LABEL_384;
      }
      v671 = 0;
      v693 = 8;
      v166 = RtlUIntAdd(8u, 0x34u, &v693);
      v659 = v155;
      v1 = v166 | 0x10000000;
      if ( v166 < 0 )
      {
        goto LABEL_384;
      }
      v167 = (v693 + 7) & 0xFFFFFFF8;
      if ( v167 < v693 )
      {
        v1 = -1073741675;
        v659 = v155;
        goto LABEL_384;
      }
      v697 = (v693 + 7) & 0xFFFFFFF8;
      v1 = RtlUIntAdd(v167, 8u, &v697);
      if ( v1 >= 0 )
      {
        if ( *(_QWORD *)&uAddend[2] )
        {
          v6 = (void *)v665;
          v168 = 1;
          if ( uAddend[0] > 1 )
          {
            v169 = *(_DWORD **)&uAddend[2];
            v170 = 0;
            v659 = (unsigned __int8 *)puResult;
            ullAugend = *(_QWORD *)&uAddend[2];
            while ( 1 )
            {
              LODWORD(lpMem) = v170;
              if ( v170 >= v168 )
              {
                break;
              }
              LODWORD(puResult) = *v169;
              v1 = RtlULongLongAdd((ULONGLONG)v169, 4uLL, &ullAugend);
              if ( v1 < 0 )
              {
                goto LABEL_384;
              }
              v1 = RtlULongLongAdd(ullAugend, (unsigned int)puResult, &ullAugend);
              if ( v1 < 0 )
              {
                goto LABEL_384;
              }
              v169 = (_DWORD *)ullAugend;
              v170 = v168 + (_DWORD)lpMem;
            }
            v682[0] = *v169;
            v1 = RtlULongLongAdd((ULONGLONG)v169, 4uLL, &ullAugend);
            v172 = 0;
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            if ( uAddend[0] <= 2 )
            {
              v1 = -1073741811;
              goto LABEL_384;
            }
            v173 = *(_DWORD **)&uAddend[2];
            ullAugend = *(_QWORD *)&uAddend[2];
            while ( 1 )
            {
              LODWORD(lpMem) = v172;
              v664 = v171;
              v661 = (ULONGLONG)v6;
              v666 = v3;
              dwBytes = (SIZE_T)v155;
              v665 = (ULONGLONG)v70;
              if ( v172 >= 2 )
              {
                break;
              }
              LODWORD(puResult) = *v173;
              v1 = RtlULongLongAdd((ULONGLONG)v173, 4uLL, &ullAugend);
              if ( v1 < 0 )
              {
                goto LABEL_384;
              }
              v1 = RtlULongLongAdd(ullAugend, (unsigned int)puResult, &ullAugend);
              if ( v1 < 0 )
              {
                goto LABEL_384;
              }
              v173 = (_DWORD *)ullAugend;
              v172 = v174 + (_DWORD)lpMem;
            }
            v1 = RtlULongLongAdd((ULONGLONG)v173, 4uLL, &ullAugend);
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            LODWORD(lpMem) = 4;
            v1 = RtlUIntAdd(4u, v697, (UINT *)&lpMem);
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            v1 = RtlUIntAdd((UINT)lpMem, v175, (UINT *)&lpMem);
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            v1 = RtlUIntAdd((UINT)lpMem, v682[0], (UINT *)&lpMem);
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            v1 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            v1 = RtlUIntAdd((UINT)lpMem, v176, (UINT *)&lpMem);
            if ( v1 < 0 )
            {
              goto LABEL_384;
            }
            if ( (unsigned int)lpMem > 0x400000 )
            {
              v1 = -2147418113;
              goto LABEL_384;
            }
            v177 = (unsigned int)lpMem;
            v178 = GetProcessHeap();
            v673 = (ULONGLONG)HeapAlloc(v178, 8u, v177);
            if ( !v673 )
            {
              v673 = 0LL;
              v179 = v664;
              v1 = -805306345;
              goto LABEL_241;
            }
            v179 = v664;
            phModule = 0LL;
            v706 = 0LL;
            v707 = 0LL;
            if ( !v664 )
            {
              v1 = -2147024809;
LABEL_241:
              v155 = (unsigned __int8 *)dwBytes;
              v70 = (unsigned int *)v665;
              v659 = (unsigned __int8 *)dwBytes;
LABEL_242:
              v663 = v179;
              goto LABEL_384;
            }
            *(_QWORD *)&v706 = v664;
            LODWORD(v707) = v675[0];
            *((_QWORD *)&v706 + 1) = v673;
            *(_QWORD *)((char *)&v707 + 4) = v177;
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v182 = ProcAddress(134LL, &v706);
              LODWORD(lpMem) = v177;
              v1 = v182 | 0x10000000;
              if ( v182 >= 0 )
              {
                v183 = DWORD1(v707);
                v184 = v3;
                v185 = v664;
                v186 = v665;
                v187 = dwBytes;
                v188 = v6;
LABEL_255:
                v189 = 0LL;
                v663 = v673;
                LODWORD(lpMem) = 0;
                if ( v183 < 4 )
                {
                  v155 = (unsigned __int8 *)v187;
                  v659 = (unsigned __int8 *)v187;
                  v3 = v184;
                  v6 = v188;
LABEL_257:
                  v70 = (unsigned int *)v186;
                  v663 = v185;
                  v1 = -805306306;
                  goto LABEL_384;
                }
                v190 = *(unsigned int *)v673;
                LODWORD(puResult) = *(_DWORD *)v673;
                v191 = RtlULongLongAdd(v673, 4uLL, &v663);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                v191 = RtlUIntAdd(0, 4u, (UINT *)&lpMem);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                if ( v192 - (int)lpMem < (unsigned int)v190 )
                {
LABEL_261:
                  v155 = (unsigned __int8 *)dwBytes;
                  v3 = v666;
                  v6 = (void *)v661;
                  v659 = (unsigned __int8 *)dwBytes;
                  goto LABEL_257;
                }
                v683 = v663;
                Size = v190;
                v191 = RtlULongLongAdd(v663, v190, &v663);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                v191 = RtlUIntAdd((UINT)lpMem, v190, (UINT *)&lpMem);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                if ( (unsigned int)(v193 - (_DWORD)lpMem) < 4 )
                {
                  goto LABEL_261;
                }
                v194 = *(unsigned int *)v663;
                v682[0] = *(_DWORD *)v663;
                v191 = RtlULongLongAdd(v663, 4uLL, &v663);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                v191 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                if ( v195 - (int)lpMem < (unsigned int)v194 )
                {
                  goto LABEL_261;
                }
                Src = (void *)v663;
                ullAugend = v194;
                v191 = RtlULongLongAdd(v663, (unsigned int)v194, &v663);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                v191 = RtlUIntAdd((UINT)lpMem, v194, (UINT *)&lpMem);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                if ( (unsigned int)(v196 - (_DWORD)lpMem) < 4 )
                {
                  goto LABEL_261;
                }
                v197 = *(unsigned int *)v663;
                v191 = RtlULongLongAdd(v663, 4uLL, &v663);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                v191 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
                if ( v191 < 0 )
                {
                  goto LABEL_300;
                }
                if ( v198 - (int)lpMem < (unsigned int)v197 )
                {
                  goto LABEL_261;
                }
                v191 = RtlUIntAdd((UINT)lpMem, v197, (UINT *)&lpMem);
                if ( v191 < 0 )
                {
LABEL_300:
                  v1 = v191 | 0x10000000;
                  v155 = (unsigned __int8 *)dwBytes;
                  v70 = (unsigned int *)v665;
                  v3 = v666;
                  v179 = v664;
                  v6 = (void *)v661;
                  v659 = (unsigned __int8 *)dwBytes;
                  v663 = v664;
                  if ( v1 < 0 )
                  {
                    goto LABEL_384;
                  }
                  v216 = v670;
                  if ( !v670 )
                  {
                    v1 = -805306355;
                    v659 = (unsigned __int8 *)dwBytes;
                    v3 = v666;
                    goto LABEL_242;
                  }
                  v224 = *((_QWORD *)v670 + 1);
                  v686 = v224;
                  if ( !v224 || !*(_DWORD *)v670 )
                  {
                    v1 = -805306355;
                    v659 = (unsigned __int8 *)dwBytes;
                    v3 = v666;
                    v6 = (void *)v661;
                    goto LABEL_242;
                  }
                  ullAugend = *(unsigned int *)v670 - 8LL;
                  v225 = ullAugend;
                  v226 = (DirectUI *)DirectUI::HAlloc((DirectUI *)ullAugend);
                  v155 = (unsigned __int8 *)dwBytes;
                  v227 = v226;
                  v680 = (ULONGLONG)v226;
                  if ( !v226 )
                  {
                    v70 = (unsigned int *)v665;
                    v3 = v666;
                    v6 = (void *)v661;
                    v663 = v664;
                    v659 = (unsigned __int8 *)dwBytes;
LABEL_342:
                    v1 = -805306367;
                    v668 = 0LL;
                    goto LABEL_384;
                  }
                  v668 = (LPVOID)0x7F1137FAB69605ELL;
                  Size = v224;
                  v228 = 0;
                  v683 = v225 & 7;
                  LOBYTE(lpMem) = 0;
                  *(_QWORD *)v682 = v227;
                  if ( (v225 & 7) != 0 )
                  {
                    v675[0] = 0;
                    v229 = (unsigned __int8 *)v224;
                    v230 = v666;
                    v231 = 0;
                    v232 = 0;
                    v663 = v664;
                    v233 = (unsigned int *)v665;
                    LODWORD(puResult) = 56;
                    do
                    {
                      v3 = v230;
                      v666 = v230;
                      v234 = *v229;
                      v6 = (void *)v661;
                      ++v229;
                      v665 = v661;
                      v70 = v233;
                      Src = v233;
                      v235 = (int)puResult;
                      v659 = (unsigned __int8 *)dwBytes;
                      if ( v675[0] >= 4 )
                      {
                        v232 |= v234 << (char)puResult;
                      }
                      else
                      {
                        v235 = (int)puResult;
                        v231 |= v234 << ((_BYTE)puResult - 32);
                      }
                      ++v675[0];
                      v230 = v3;
                      LODWORD(puResult) = v235 - 8;
                      v233 = v70;
                    }
                    while ( (int)v675[0] < (int)v683 );
                    v236 = v683;
                    v237 = v231 ^ 0x92F65A5;
                    v671 = v232;
                    v677 = v231;
                    v227 = (DirectUI *)v680;
                    v238 = v232 ^ 0x699A899C;
                    v228 = 0;
                    Size = (SIZE_T)v229;
                    v0 = (void *)v685;
                    v239 = v237;
                    v670 = v216;
                    v240 = 0;
                    v682[0] = 0;
                    LODWORD(puResult) = v237;
                    v241 = (_BYTE *)v680;
                    v675[0] = v238;
                    do
                    {
                      v683 = (ULONGLONG)(v241 + 1);
                      if ( v240 >= 4 )
                      {
                        v238 = __ROR4__(v238, 24);
                        v242 = v238;
                      }
                      else
                      {
                        v239 = __ROR4__(v239, 24);
                        v242 = v239;
                      }
                      *v241 = v242;
                      ++v240;
                      v241 = (_BYTE *)v683;
                    }
                    while ( v240 < (int)v236 );
                    v216 = v670;
                    v243 = v683;
                    v244 = (int)puResult;
                    *(_QWORD *)v682 = v683;
                    if ( v236 <= 4 )
                    {
                      v245 = 0;
                      if ( v236 >= 4 )
                      {
                        goto LABEL_334;
                      }
                      v244 = (unsigned int)puResult >> (8 * (4 - v236)) << (8 * (4 - v236));
                    }
                    else
                    {
                      v245 = v675[0] >> (8 * (8 - v236)) << (8 * (8 - v236));
                    }
                    v243 = *(_QWORD *)v682;
                  }
                  else
                  {
                    v245 = 0;
                    v70 = (unsigned int *)v665;
                    v6 = (void *)v661;
                    Src = (void *)v665;
                    v663 = v664;
                    v243 = (ULONGLONG)v227;
                    v677 = 0;
                    LODWORD(puResult) = 0;
                    v3 = v666;
                    v665 = v661;
                    v244 = 0;
                    v671 = -1;
                    v659 = (unsigned __int8 *)dwBytes;
                  }
LABEL_334:
                  v246 = ullAugend;
                  v664 = ullAugend >> 3;
                  if ( ullAugend >> 3 )
                  {
                    v247 = HIDWORD(v668);
                    v248 = HIDWORD(v668) ^ 0xAB69605E;
                    v249 = WORD1(v668);
                    v250 = (unsigned __int8 *)(Size + 2);
                    v251 = v677;
                    v252 = v671;
                    LODWORD(puResult) = 24670;
                    v253 = WORD2(v668);
                    v683 = v243 + 7;
                    v254 = v664;
                    v675[0] = WORD2(v668);
                    do
                    {
                      v255 = v250[1] | ((*v250 | ((*(v250 - 1) | (*(v250 - 2) << 8)) << 8)) << 8);
                      v256 = v255 ^ v244;
                      v257 = v250[5] | ((v250[4] | ((v250[3] | (v250[2] << 8)) << 8)) << 8);
                      Size = (SIZE_T)(v250 + 8);
                      v258 = v257 ^ v248 ^ v256 ^ v245;
                      v259 = v256 ^ (__ROR4__(v258, 22) + v253 * __ROR4__(v258 + 1419157410, 27));
                      v260 = v258 ^ (v249 * __ROR4__(v259 + v247, 9) - __ROR4__(v259, 30));
                      v261 = v259 ^ ((_DWORD)puResult * (v260 - v675[0]) - (v260 >> 13));
                      v262 = v260 ^ (HIWORD(v668) * __ROR4__(v261 ^ v249, 26) - __ROR4__(v261, 30));
                      v263 = v261 ^ (v247 - (v262 ^ 0xAB69605E));
                      v264 = v262 ^ (WORD1(v668) * (v263 ^ v675[0])) ^ __ROR4__(v263, 6);
                      v265 = v263 ^ (__ROR4__(v264, 30) + (_DWORD)puResult * __ROR4__(v247 + v264, 15));
                      v266 = v264 ^ (HIWORD(v668) * __ROR4__(v265 + 1419157410, 14) - __ROR4__(v265, 24));
                      v267 = v265 ^ __ROR4__(v266, 10) ^ (v675[0] * __ROR4__(v266 ^ 0xAB69605E, 12));
                      v268 = v266 ^ (v267 >> 10) ^ (WORD1(v668) * (v267 ^ HIWORD(v668)));
                      v269 = v267 ^ (HIWORD(v668) * ((_DWORD)puResult + __ROR4__(~v268, 5)));
                      v270 = v268 ^ (v269 - HIWORD(v668)) ^ 0xAB69605E;
                      v253 = v675[0];
                      v271 = v269 ^ ((v270 >> 2) + v675[0] * __ROR4__(HIWORD(v668) ^ v270, 30));
                      v272 = v270 ^ (__ROR4__(v271, 25) + WORD1(v668) * __ROR4__(v271 - v247, 6));
                      v273 = v271 ^ ((_DWORD)puResult * (v272 ^ v675[0]) + __ROR4__(v272, 9));
                      v274 = v272 ^ (__ROR4__(v273, 25) + HIWORD(v668) * __ROR4__(WORD1(v668) ^ v273, 27));
                      v275 = v273 ^ v274 ^ v247 ^ 0xAB69605E;
                      v276 = v274 ^ (v675[0] * (__ROR4__(v275, 3) - WORD1(v668)));
                      v277 = v275 ^ ((_DWORD)puResult * __ROR4__(v276 - v247, 1) - __ROR4__(v276, 6));
                      v278 = v276 ^ (__ROR4__(v277, 18) + HIWORD(v668) * __ROR4__(v277 - 1419157410, 29));
                      v279 = v277 ^ (v675[0] * __ROR4__(v278 - 1419157410, 17) - __ROR4__(v278, 14));
                      v280 = v252;
                      v252 = v257;
                      v281 = v278 ^ (v279 >> 3) ^ (WORD1(v668) * (v279 ^ (unsigned int)puResult));
                      v245 = v281 ^ v280;
                      v282 = __ROR4__(v281 ^ v247, 28);
                      v283 = v281;
                      v284 = (_BYTE *)v683;
                      v285 = v251 ^ __ROR4__(v283, 30) ^ ((_DWORD)puResult * v282);
                      v251 = v255;
                      v244 = v279 ^ v285;
                      v249 = WORD1(v668);
                      *(_BYTE *)(v683 - 4) = v244;
                      *v284 = v245;
                      *(v284 - 5) = __ROR4__(v244, 8);
                      *(v284 - 1) = __ROR4__(v245, 8);
                      *(v284 - 6) = __ROR4__(v244, 16);
                      *(v284 - 2) = __ROR4__(v245, 16);
                      *(v284 - 7) = __ROR4__(v244, 24);
                      *(v284 - 3) = __ROR4__(v245, 24);
                      v683 = (ULONGLONG)(v284 + 8);
                      v250 = (unsigned __int8 *)Size;
                      --v254;
                    }
                    while ( v254 );
                    v228 = (unsigned __int8)lpMem;
                    v0 = (void *)v685;
                    v6 = (void *)v665;
                    v3 = v666;
                    v70 = (unsigned int *)Src;
                    v216 = v670;
                    v227 = (DirectUI *)v680;
                    v246 = ullAugend;
                  }
                  for ( i1 = 0LL; i1 < v246; ++i1 )
                  {
                    v228 ^= *((_BYTE *)v227 + i1);
                  }
                  v665 = v673;
                  v664 = (ULONGLONG)v216;
                  v670 = v216;
                  if ( v228 != *(_QWORD *)(v246 + v686) )
                  {
                    DirectUI::HFree(v227, v216);
                    v155 = v659;
                    goto LABEL_342;
                  }
                  v155 = v659;
                  v666 = v659;
                  LODWORD(lpMem) = 0;
                  Src = v227;
                  if ( (unsigned int)ullAugend < 4 )
                  {
                    v670 = v216;
LABEL_378:
                    v668 = v227;
LABEL_379:
                    v287 = STATUS_DATA_ERROR;
                    goto LABEL_380;
                  }
                  v682[0] = *(_DWORD *)v227;
                  v287 = RtlULongLongAdd((ULONGLONG)v227, 4uLL, (ULONGLONG *)&Src);
                  v668 = v288;
                  v670 = (LPVOID)v664;
                  v673 = v665;
                  v659 = v155;
                  if ( v287 < 0 )
                  {
                    goto LABEL_380;
                  }
                  v287 = RtlUIntAdd(0, 4u, (UINT *)&lpMem);
                  v668 = v227;
                  v289 = v155;
                  v670 = (LPVOID)v664;
                  v673 = v665;
                  v659 = v155;
                  if ( v287 < 0 )
                  {
                    goto LABEL_380;
                  }
                  if ( (unsigned int)(ullAugend - (_DWORD)lpMem) < 4 )
                  {
                    goto LABEL_348;
                  }
                  LODWORD(puResult) = *(_DWORD *)Src;
                  v287 = RtlULongLongAdd((ULONGLONG)Src, 4uLL, (ULONGLONG *)&Src);
                  v668 = v290;
                  v670 = (LPVOID)v664;
                  v673 = v665;
                  v659 = v155;
                  if ( v287 < 0 )
                  {
                    goto LABEL_380;
                  }
                  v287 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
                  v668 = v227;
                  v289 = v155;
                  v670 = (LPVOID)v664;
                  v673 = v665;
                  v659 = v155;
                  if ( v287 < 0 )
                  {
                    goto LABEL_380;
                  }
                  if ( (int)ullAugend - (int)lpMem < (unsigned int)puResult )
                  {
LABEL_348:
                    v659 = v289;
                  }
                  else
                  {
                    v287 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
                    v155 = (unsigned __int8 *)v666;
                    v670 = (LPVOID)v664;
                    v673 = v665;
                    v668 = v227;
                    v659 = (unsigned __int8 *)v666;
                    if ( v287 < 0 )
                    {
                      goto LABEL_380;
                    }
                    if ( (char *)v227 + (unsigned int)ullAugend >= (char *)Src + (unsigned int)puResult
                      && (unsigned int)ullAugend + v227 - (DirectUI *)Src - (unsigned __int64)(unsigned int)puResult < 8 )
                    {
                      Size = 0LL;
                      v287 = 0;
                      v680 = 0LL;
                      v683 = 0LL;
                      ullAugend = 0LL;
                      LODWORD(lpMem) = 0;
                      v670 = (LPVOID)v664;
                      v668 = v227;
                      v673 = v665;
                      v659 = (unsigned __int8 *)v666;
                      if ( Src )
                      {
                        v686 = (ULONGLONG)Src;
                        v287 = RtlULongLongAdd((ULONGLONG)Src, (unsigned int)puResult, &v680);
                        v673 = v665;
                        v670 = v292;
                        v668 = v291;
                        v155 = (unsigned __int8 *)v666;
                        v659 = (unsigned __int8 *)v666;
                        if ( v287 < 0 )
                        {
                          goto LABEL_380;
                        }
                        v293 = v680;
                        v670 = (LPVOID)v664;
                        v668 = v291;
                        v294 = v686;
                        v673 = v665;
                        v659 = (unsigned __int8 *)v666;
                        while ( v294 < v293 )
                        {
                          v287 = RtlULongLongAdd(v294, 4uLL, &v683);
                          if ( v287 < 0 )
                          {
                            goto LABEL_380;
                          }
                          if ( v683 > v296 )
                          {
                            goto LABEL_365;
                          }
                          v297 = *v295;
                          v675[0] = 0;
                          v287 = RtlUIntAdd(4u, v297, v675);
                          if ( v287 < 0 )
                          {
                            goto LABEL_380;
                          }
                          v287 = RtlULongLongAdd(v298, v675[0], &ullAugend);
                          if ( v287 < 0 )
                          {
                            goto LABEL_380;
                          }
                          v294 = ullAugend;
                          if ( ullAugend > v293 )
                          {
                            goto LABEL_365;
                          }
                          LODWORD(lpMem) = (_DWORD)lpMem + 1;
                        }
                        if ( v294 != v293 )
                        {
LABEL_365:
                          v287 = STATUS_INVALID_PARAMETER;
                          goto LABEL_380;
                        }
                      }
                      v299 = (unsigned int)puResult;
                      if ( !(_DWORD)puResult )
                      {
                        v301 = 0LL;
LABEL_372:
                        if ( Src )
                        {
                          memcpy_0(v301, Src, v299);
                        }
                        v155 = v659;
                        v656 = (unsigned int *)Size;
                        v679 = (int)lpMem;
                        if ( v682[0] == (_DWORD)lpMem )
                        {
                          goto LABEL_380;
                        }
                        goto LABEL_379;
                      }
                      v300 = GetProcessHeap();
                      Size = (SIZE_T)HeapAlloc(v300, 8u, (unsigned int)puResult);
                      v301 = (void *)Size;
                      if ( Size )
                      {
                        v299 = (unsigned int)puResult;
                        v287 = 0;
                        goto LABEL_372;
                      }
                      v656 = 0LL;
                      v287 = STATUS_NO_MEMORY;
                      v679 = 0;
                      v155 = v659;
LABEL_380:
                      v1 = v287 | 0x10000000;
                      goto LABEL_384;
                    }
                    v155 = (unsigned __int8 *)v666;
                    v659 = (unsigned __int8 *)v666;
                  }
                  v670 = (LPVOID)v664;
                  v673 = v665;
                  goto LABEL_378;
                }
                if ( v199 != (_DWORD)lpMem || (unsigned int)((_DWORD)puResult + v194 + v197) + 12LL != v199 )
                {
                  goto LABEL_261;
                }
                v200 = GetProcessHeap();
                v201 = HeapAlloc(v200, 8u, 0x30uLL);
                v202 = v201;
                if ( !v201 )
                {
                  v155 = (unsigned __int8 *)dwBytes;
                  v1 = -805306345;
                  v70 = (unsigned int *)v665;
                  v3 = v666;
                  v6 = (void *)v661;
                  v659 = (unsigned __int8 *)dwBytes;
                  v663 = v664;
                  v670 = 0LL;
                  goto LABEL_384;
                }
                v191 = 0;
                if ( v683 )
                {
                  *(_DWORD *)v201 = (_DWORD)puResult;
                  v203 = GetProcessHeap();
                  v204 = HeapAlloc(v203, 8u, Size);
                  if ( !v204 )
                  {
                    goto LABEL_288;
                  }
                  v202[1] = v204;
                  memcpy_0(v204, (const void *)v683, Size);
                }
                else
                {
                  *(_DWORD *)v201 = 0;
                  v201[1] = 0LL;
                }
                if ( !Src )
                {
                  *((_DWORD *)v202 + 4) = 0;
                  v202[3] = 0LL;
LABEL_286:
                  if ( v663 )
                  {
                    *((_DWORD *)v202 + 8) = v197;
                    v207 = GetProcessHeap();
                    v208 = HeapAlloc(v207, 8u, v197);
                    if ( !v208 )
                    {
                      goto LABEL_288;
                    }
                    v202[5] = v208;
                    v191 = 0;
                    memcpy_0(v208, (const void *)v663, v197);
                  }
                  else
                  {
                    *((_DWORD *)v202 + 8) = 0;
                    v202[5] = 0LL;
                  }
                  v189 = v202;
LABEL_298:
                  if ( v191 < 0 )
                  {
                    v670 = 0LL;
                    if ( v189 )
                    {
                      v217 = (void *)v189[1];
                      if ( v217 )
                      {
                        v218 = GetProcessHeap();
                        HeapFree(v218, 0, v217);
                        v189[1] = 0LL;
                      }
                      v219 = (void *)v189[3];
                      if ( v219 )
                      {
                        v220 = GetProcessHeap();
                        HeapFree(v220, 0, v219);
                        v189[3] = 0LL;
                      }
                      v221 = (void *)v189[5];
                      if ( v221 )
                      {
                        v222 = GetProcessHeap();
                        HeapFree(v222, 0, v221);
                        v189[5] = 0LL;
                      }
                      v223 = GetProcessHeap();
                      HeapFree(v223, 0, v189);
                      v670 = 0LL;
                    }
                  }
                  else
                  {
                    v670 = v189;
                  }
                  goto LABEL_300;
                }
                *((_DWORD *)v202 + 4) = v682[0];
                v205 = GetProcessHeap();
                v206 = HeapAlloc(v205, 8u, ullAugend);
                if ( v206 )
                {
                  v202[3] = v206;
                  v191 = 0;
                  memcpy_0(v206, Src, ullAugend);
                  goto LABEL_286;
                }
LABEL_288:
                v191 = STATUS_NO_MEMORY;
                v209 = (void *)v202[1];
                if ( v209 )
                {
                  v210 = GetProcessHeap();
                  HeapFree(v210, 0, v209);
                  v202[1] = 0LL;
                }
                v211 = (void *)v202[3];
                if ( v211 )
                {
                  v212 = GetProcessHeap();
                  HeapFree(v212, 0, v211);
                  v202[3] = 0LL;
                }
                v213 = (void *)v202[5];
                if ( v213 )
                {
                  v214 = GetProcessHeap();
                  HeapFree(v214, 0, v213);
                  v202[5] = 0LL;
                }
                v215 = GetProcessHeap();
                HeapFree(v215, 0, v202);
                goto LABEL_298;
              }
            }
            else
            {
              LastError = GetLastError();
              v1 = LastError;
              if ( LastError > 0 )
              {
                v1 = (unsigned __int16)LastError | 0x80070000;
              }
              LODWORD(lpMem) = v177;
              if ( v1 >= 0 )
              {
                v1 = -2147467259;
                LODWORD(lpMem) = v177;
              }
            }
            if ( v1 == -805306333 )
            {
              v155 = (unsigned __int8 *)dwBytes;
              v1 = -2147024774;
              v70 = (unsigned int *)v665;
              v659 = (unsigned __int8 *)dwBytes;
              v663 = v664;
              goto LABEL_384;
            }
            v187 = dwBytes;
            v184 = v3;
            v186 = v665;
            v155 = (unsigned __int8 *)dwBytes;
            v188 = v6;
            v70 = (unsigned int *)v665;
            v185 = v664;
            v659 = (unsigned __int8 *)dwBytes;
            v663 = v664;
            if ( v1 < 0 )
            {
LABEL_384:
              if ( !v155 )
              {
LABEL_386:
                if ( v70 )
                {
                  lpMem = (LPVOID)*((_QWORD *)v70 + 1);
                  if ( lpMem )
                  {
                    v303 = GetProcessHeap();
                    HeapFree(v303, 0, lpMem);
                    *((_QWORD *)v70 + 1) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v70 + 3);
                  if ( lpMem )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, lpMem);
                    *((_QWORD *)v70 + 3) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v70 + 5);
                  if ( lpMem )
                  {
                    v305 = GetProcessHeap();
                    HeapFree(v305, 0, lpMem);
                    *((_QWORD *)v70 + 5) = 0LL;
                  }
                  v306 = GetProcessHeap();
                  HeapFree(v306, 0, v70);
                }
                v307 = (void *)v663;
                if ( v663 )
                {
                  v308 = GetProcessHeap();
                  HeapFree(v308, 0, v307);
                }
                v309 = (void *)v673;
                if ( v673 )
                {
                  v310 = GetProcessHeap();
                  HeapFree(v310, 0, v309);
                }
                v311 = v670;
                if ( v670 )
                {
                  lpMem = (LPVOID)*((_QWORD *)v670 + 1);
                  if ( lpMem )
                  {
                    v312 = GetProcessHeap();
                    HeapFree(v312, 0, lpMem);
                    *((_QWORD *)v311 + 1) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v311 + 3);
                  if ( lpMem )
                  {
                    v313 = GetProcessHeap();
                    HeapFree(v313, 0, lpMem);
                    *((_QWORD *)v311 + 3) = 0LL;
                  }
                  lpMem = (LPVOID)*((_QWORD *)v311 + 5);
                  if ( lpMem )
                  {
                    v314 = GetProcessHeap();
                    HeapFree(v314, 0, lpMem);
                    *((_QWORD *)v311 + 5) = 0LL;
                  }
                  v315 = GetProcessHeap();
                  HeapFree(v315, 0, v311);
                }
                v316 = v668;
                if ( v668 )
                {
                  v317 = GetProcessHeap();
                  HeapFree(v317, 0, v316);
                }
                goto LABEL_408;
              }
LABEL_385:
              v302 = GetProcessHeap();
              HeapFree(v302, 0, v659);
              goto LABEL_386;
            }
            v183 = (unsigned int)lpMem;
            goto LABEL_255;
          }
        }
        v1 = -1073741811;
      }
      v155 = (unsigned __int8 *)puResult;
      v659 = (unsigned __int8 *)puResult;
      goto LABEL_384;
    }
    v3 = 0LL;
    v1 = -1073741801;
    v9 = 0LL;
  }
  else
  {
    v6 = 0LL;
    v1 = -1073741801;
    v9 = 0LL;
  }
LABEL_11:
  *(_QWORD *)uAddend = 0LL;
  lpMem = *(LPVOID *)&uAddend[2];
  if ( *(_QWORD *)&uAddend[2] )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, lpMem);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  if ( v9 )
  {
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v9);
  }
  if ( v6 )
  {
    v12 = GetProcessHeap();
    HeapFree(v12, 0, v6);
  }
  if ( v3 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v3);
  }
  if ( v1 < 0 )
  {
    LocalFree(v0);
    switch ( v1 )
    {
      case -805306316:
        v2 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        break;
      default:
LABEL_3:
        v2 = v1;
        if ( v1 == -2147024774 )
        {
          v2 = -1073418210;
        }
        break;
    }
    v0 = v701;
    goto LABEL_847;
  }
  if ( v696 )
  {
    v679 = 0;
    *(_OWORD *)uAugend = 0LL;
    v14 = 0LL;
    v663 = 0LL;
    v15 = GetProcessHeap();
    v16 = HeapAlloc(v15, 8u, 0xA0uLL);
    if ( !v16 )
    {
      v21 = 0LL;
      goto LABEL_827;
    }
    *v16 = xmmword_1804DA420[0];
    v16[1] = xmmword_1804DA420[1];
    v16[2] = xmmword_1804DA420[2];
    v16[3] = xmmword_1804DA420[3];
    v16[4] = xmmword_1804DA420[4];
    v16[5] = xmmword_1804DA420[5];
    v16[6] = xmmword_1804DA420[6];
    v16[7] = xmmword_1804DA420[7];
    v16[8] = xmmword_1804DA420[8];
    v16[9] = xmmword_1804DA420[9];
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    if ( !v18 )
    {
      v21 = v16;
      goto LABEL_827;
    }
    *v18 = qword_1804DA410;
    v686 = __rdtsc();
    LODWORD(lpMem) = 0;
    LODWORD(puResult) = 0;
    v19 = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
    v14 = v20;
    v21 = v16;
    if ( v19 < 0 )
    {
      goto LABEL_827;
    }
    if ( RtlUIntAdd(0, (UINT)puResult, (UINT *)&lpMem) < 0 )
    {
      goto LABEL_827;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_827;
    }
    v22 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
    if ( (v23 | v22) < 0 )
    {
      goto LABEL_827;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_827;
    }
    v24 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
    if ( (v25 | v24) < 0 )
    {
      goto LABEL_827;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_827;
    }
    v26 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
    if ( (v27 | v26) < 0 )
    {
      goto LABEL_827;
    }
    uAugend[1] = (unsigned int)lpMem;
    v28 = (unsigned int)lpMem;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, v28);
    if ( !v30 )
    {
      goto LABEL_827;
    }
    *(_QWORD *)&uAugend[2] = v30;
    LODWORD(v684) = 0;
    v683 = 0LL;
    uAugend[0] = 0;
    v680 = (ULONGLONG)v30;
    dwBytes = (SIZE_T)v14;
    v666 = v16;
    v346 = 0LL;
    LODWORD(puResult) = 0;
    v347 = RtlULongLongAdd((ULONGLONG)v30, 4uLL, &v684);
    if ( v347 < 0 )
    {
      goto LABEL_827;
    }
    if ( (unsigned __int64)(v349 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
    {
      goto LABEL_827;
    }
    v351 = (_DWORD *)v684;
    *v349 = v348;
    *v351 = v348;
    v352 = ++uAugend[0];
    LODWORD(v681) = 0;
    v680 = 0LL;
    if ( !v350 )
    {
      goto LABEL_827;
    }
    if ( *(_QWORD *)&uAugend[2] )
    {
      v353 = *(UINT **)&uAugend[2];
      puResult = *(UINT **)&uAugend[2];
      while ( (unsigned int)v346 < v352 )
      {
        v354 = *v353;
        LODWORD(lpMem) = 0;
        if ( RtlUIntAdd(4u, v354, (UINT *)&lpMem) < 0
          || RtlULongLongAdd(v355, (unsigned int)lpMem, (ULONGLONG *)&puResult) < 0 )
        {
          goto LABEL_827;
        }
        v353 = puResult;
        LODWORD(v346) = (_DWORD)v346 + 1;
      }
      v346 = 0LL;
      if ( RtlULongLongAdd((ULONGLONG)v353, 4uLL, &v681) < 0
        || (unsigned __int64)v356 + v357 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_827;
      }
      *v356 = v357;
      memcpy_0((void *)v681, v21, v357);
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( RtlUIntAdd(4u, v350, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
      {
        goto LABEL_827;
      }
    }
    v358 = uAugend[0] + 1;
    LODWORD(v681) = 0;
    ++uAugend[0];
    v680 = 0LL;
    if ( !v14 )
    {
      goto LABEL_827;
    }
    if ( *(_QWORD *)&uAugend[2] )
    {
      v359 = *(UINT **)&uAugend[2];
      puResult = *(UINT **)&uAugend[2];
      while ( (unsigned int)v346 < v358 )
      {
        v360 = *v359;
        LODWORD(lpMem) = 0;
        if ( RtlUIntAdd(4u, v360, (UINT *)&lpMem) < 0
          || RtlULongLongAdd(v361, (unsigned int)lpMem, (ULONGLONG *)&puResult) < 0 )
        {
          goto LABEL_827;
        }
        v359 = puResult;
        LODWORD(v346) = (_DWORD)v346 + 1;
      }
      v346 = 0LL;
      if ( RtlULongLongAdd((ULONGLONG)v359, 4uLL, &v681) < 0
        || (unsigned __int64)v362 + v363 + 4 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_827;
      }
      *v362 = v363;
      memcpy_0((void *)v681, v14, (unsigned int)v363);
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
      {
        goto LABEL_827;
      }
    }
    v364 = uAugend[0] + 1;
    LODWORD(v681) = 0;
    ++uAugend[0];
    v680 = 0LL;
    if ( *(_QWORD *)&uAugend[2] )
    {
      v365 = *(UINT **)&uAugend[2];
      v366 = 0;
      puResult = *(UINT **)&uAugend[2];
      while ( v366 < v364 )
      {
        v367 = *v365;
        LODWORD(lpMem) = 0;
        if ( RtlUIntAdd(4u, v367, (UINT *)&lpMem) < 0
          || RtlULongLongAdd(v368, (unsigned int)lpMem, (ULONGLONG *)&puResult) < 0 )
        {
          goto LABEL_827;
        }
        v365 = puResult;
        v366 = v369 + 1;
      }
      if ( RtlULongLongAdd((ULONGLONG)v365, 4uLL, &v681) < 0
        || (unsigned __int64)(v370 + 3) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_827;
      }
      v371 = (_QWORD *)v681;
      v372 = v686;
      *v370 = 8;
      *v371 = v372;
    }
    else
    {
      LODWORD(lpMem) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&lpMem) < 0 || RtlUIntAdd(uAugend[1], (UINT)lpMem, &uAugend[1]) < 0 )
      {
        goto LABEL_827;
      }
    }
    ++uAugend[0];
    LODWORD(lpMem) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&lpMem) < 0
      || (LODWORD(puResult) = (_DWORD)lpMem, LODWORD(lpMem) = 0, RtlUIntAdd(v373, v373 + 4, (UINT *)&lpMem) < 0)
      || RtlUIntAdd(v374, (UINT)lpMem, (UINT *)&puResult) < 0 )
    {
LABEL_827:
      v639 = (_DWORD *)v663;
LABEL_828:
      v648 = *(void **)&uAugend[2];
      *(_QWORD *)uAugend = 0LL;
      if ( *(_QWORD *)&uAugend[2] )
      {
        v649 = GetProcessHeap();
        HeapFree(v649, 0, v648);
        *(_QWORD *)&uAugend[2] = 0LL;
      }
      if ( v639 )
      {
        v650 = GetProcessHeap();
        HeapFree(v650, 0, v639);
      }
      if ( v21 )
      {
        v651 = GetProcessHeap();
        HeapFree(v651, 0, v21);
      }
      if ( v14 )
      {
        v652 = GetProcessHeap();
        HeapFree(v652, 0, v14);
      }
      goto LABEL_836;
    }
    v657 = (unsigned int)puResult;
    v670 = 0LL;
    v677 = 0;
    v673 = 0LL;
    v660 = 0LL;
    v668 = 0LL;
    v665 = 0LL;
    v671 = 0;
    ullAugend = 0LL;
    v686 = __rdtsc();
    v688 = 8;
    v376 = RtlUIntAdd(8u, uAugend[1], &v688);
    if ( v376 >= 0 )
    {
      v377 = (v688 + 7) & 0xFFFFFFF8;
      if ( v377 < v688 )
      {
        goto LABEL_827;
      }
      v688 = (v688 + 7) & 0xFFFFFFF8;
      v378 = v377;
      v379 = GetProcessHeap();
      v380 = HeapAlloc(v379, 8u, v378);
      v680 = (ULONGLONG)v380;
      if ( !v380 )
      {
        v387 = -805306345;
        goto LABEL_811;
      }
      lpMem = v380;
      *v380 = uAugend[0];
      v381 = RtlULongLongAdd((ULONGLONG)v380, 4uLL, (ULONGLONG *)&lpMem);
      puResult = v383;
      v376 = v381;
      if ( v381 < 0
        || (v384 = lpMem,
            *(_DWORD *)lpMem = uAugend[1],
            v385 = RtlULongLongAdd((ULONGLONG)v384, v382, (ULONGLONG *)&lpMem),
            puResult = v386,
            v376 = v385,
            v385 < 0) )
      {
        v399 = GetProcessHeap();
        HeapFree(v399, 0, puResult);
        v375 = 0;
      }
      else
      {
        *(_QWORD *)((char *)v386 + v688 - 8) = v686;
        memcpy_0(lpMem, *(const void **)&uAugend[2], uAugend[1]);
        v375 = v688;
        v665 = v680;
        v671 = v688;
      }
    }
    v387 = v376 | 0x10000000;
    if ( v387 < 0 )
    {
      v464 = (void *)v665;
      goto LABEL_787;
    }
    v388 = v665;
    Src = 0LL;
    if ( !v665 )
    {
      goto LABEL_827;
    }
    if ( !v375 || (v683 = v375 + 8LL, (v680 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v683)) == 0) )
    {
      v464 = (void *)v665;
      v387 = -805306367;
      goto LABEL_788;
    }
    v389 = 0;
    LOBYTE(lpMem) = 0;
    v390 = 0LL;
    if ( v671 )
    {
      do
      {
        v389 ^= *(_BYTE *)(v390 + v388);
        ++v390;
      }
      while ( v390 < v671 );
      LOBYTE(lpMem) = v389;
    }
    Size = v680;
    v391 = -1;
    LODWORD(puResult) = 0;
    v392 = (unsigned __int8 *)v388;
    v675[0] = 0;
    v393 = 0;
    v394 = v671 & 7;
    if ( (v671 & 7) != 0 )
    {
      v395 = 0;
      v396 = 56;
      v397 = 0;
      do
      {
        v398 = *v392++;
        LODWORD(puResult) = v398;
        if ( v397 >= 4 )
        {
          LODWORD(puResult) = (_DWORD)puResult << v396;
          v395 |= (unsigned int)puResult;
        }
        else
        {
          LODWORD(puResult) = (_DWORD)puResult << (v396 - 32);
          v393 |= (unsigned int)puResult;
        }
        ++v397;
        LODWORD(puResult) = v395;
        v396 -= 8;
        v675[0] = v393;
      }
      while ( (int)v397 < v394 );
      v346 = (unsigned int *)ullAugend;
      v393 ^= 0xB17A307A;
      v400 = v395 ^ 0x42F6B18D;
      v665 = v388;
      v401 = (_BYTE *)Size;
      v682[0] = 0;
      v402 = v400;
      v403 = 0;
      v404 = v393;
      v664 = (ULONGLONG)v392;
      dwBytes = (SIZE_T)v14;
      v666 = v21;
      do
      {
        v686 = (ULONGLONG)(v401 + 1);
        if ( v403 >= 4 )
        {
          v402 = __ROR4__(v402, 24);
          v405 = v402;
        }
        else
        {
          v404 = __ROR4__(v404, 24);
          v405 = v404;
        }
        *v401 = v405;
        ++v403;
        v401 = (_BYTE *)v686;
      }
      while ( v403 < v394 );
      v0 = (void *)v685;
      Size = v686;
      v392 = (unsigned __int8 *)v664;
      if ( (unsigned int)v394 <= 4 )
      {
        v391 = 0;
        if ( (unsigned int)v394 < 4 )
        {
          v393 = v393 >> (8 * (4 - v394)) << (8 * (4 - v394));
        }
      }
      else
      {
        v391 = v400 >> (8 * (8 - v394)) << (8 * (8 - v394));
      }
    }
    v406 = v671;
    if ( (unsigned __int64)v671 >> 3 )
    {
      v407 = v392 + 2;
      v408 = (unsigned __int64)v671 >> 3;
      v409 = (_BYTE *)(Size + 7);
      v410 = (int)puResult;
      v411 = v675[0];
      v682[0] = 45493;
      do
      {
        v412 = v407[1] | ((*v407 | ((*(v407 - 1) | (*(v407 - 2) << 8)) << 8)) << 8);
        v413 = v407[5] | ((v407[4] | ((v407[3] | (v407[2] << 8)) << 8)) << 8);
        v686 = (ULONGLONG)(v407 + 8);
        LODWORD(puResult) = v413 ^ v391;
        v414 = v412 ^ v393 ^ ((v413 ^ v391) - 19032);
        v415 = __ROR4__(v414, 15);
        v414 ^= 0xC81ECB17;
        v416 = (unsigned int)puResult ^ (__ROR4__(v414, 7) + 45493 * v415);
        v417 = v414 ^ (51991 * __ROR4__(v416 - 1313519016, 9) - __ROR4__(v416, 10));
        v418 = v416 ^ (__ROR4__(v417, 27) + 51230 * __ROR4__(v417 ^ 0xCB17, 28));
        v419 = v417 ^ (-937506025 - (v418 ^ 0xB1B54A58));
        v420 = v418 ^ (45493 * (v419 - 19032) - (v419 >> 6));
        v421 = v419 ^ (19032 * (__ROR4__(v420, 15) ^ 0xCB17));
        v422 = v420 ^ (51991 * (__ROR4__(~v421, 3) + 51230));
        v423 = v421 ^ (v422 - 19032 + 937506025);
        v424 = v422 ^ (v682[0] * (v423 ^ 0xC81E)) ^ __ROR4__(v423, 10);
        v425 = v423 ^ __ROR4__(v424, 3) ^ (51991 * __ROR4__(v424 ^ 0x4A58, 26));
        v426 = v424 ^ (19032 * (__ROR4__(v425, 15) - 51230));
        v427 = v425 ^ ((v426 ^ (v426 >> 14)) >> 1) ^ (19032 * (v426 ^ 0xC81E)) ^ (19032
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
        v393 = v438 ^ v411;
        v439 = v438 ^ v437;
        v407 = (unsigned __int8 *)v686;
        v391 = v436 ^ v439;
        v411 = v412;
        *(v409 - 4) = v393;
        *v409 = v391;
        *(v409 - 5) = __ROR4__(v393, 8);
        v409 += 8;
        *(v409 - 9) = __ROR4__(v391, 8);
        *(v409 - 14) = __ROR4__(v393, 16);
        *(v409 - 10) = __ROR4__(v391, 16);
        *(v409 - 15) = __ROR4__(v393, 24);
        *(v409 - 11) = __ROR4__(v391, 24);
        --v408;
      }
      while ( v408 );
      v389 = (unsigned __int8)lpMem;
      v0 = (void *)v685;
      v21 = v666;
      v14 = (void *)dwBytes;
      v346 = (unsigned int *)ullAugend;
      v406 = v671;
    }
    v440 = (const void *)v680;
    *(_QWORD *)(v680 + v406) = v389;
    v441 = GetProcessHeap();
    v442 = (unsigned int *)HeapAlloc(v441, 8u, 0x30uLL);
    if ( v442 )
    {
      *v442 = v683;
      v443 = GetProcessHeap();
      v444 = HeapAlloc(v443, 8u, (unsigned int)v683);
      if ( !v444 )
      {
        goto LABEL_567;
      }
      *((_QWORD *)v442 + 1) = v444;
      memcpy_0(v444, v440, (unsigned int)v683);
      v442[4] = 160;
      v445 = GetProcessHeap();
      v446 = HeapAlloc(v445, 8u, 0xA0uLL);
      v447 = 0;
      if ( !v446 )
      {
        goto LABEL_567;
      }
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
      v448 = GetProcessHeap();
      v449 = HeapAlloc(v448, 8u, 8uLL);
      if ( v449 )
      {
        *((_QWORD *)v442 + 5) = v449;
        *v449 = qword_1804DA418;
        v346 = v442;
        v454 = 0LL;
      }
      else
      {
LABEL_567:
        v447 = -1073741801;
        lpMem = (LPVOID)*((_QWORD *)v442 + 1);
        if ( lpMem )
        {
          v450 = GetProcessHeap();
          HeapFree(v450, 0, lpMem);
          *((_QWORD *)v442 + 1) = 0LL;
        }
        lpMem = (LPVOID)*((_QWORD *)v442 + 3);
        if ( lpMem )
        {
          v451 = GetProcessHeap();
          HeapFree(v451, 0, lpMem);
          *((_QWORD *)v442 + 3) = 0LL;
        }
        lpMem = (LPVOID)*((_QWORD *)v442 + 5);
        if ( lpMem )
        {
          v452 = GetProcessHeap();
          HeapFree(v452, 0, lpMem);
          *((_QWORD *)v442 + 5) = 0LL;
        }
        v453 = GetProcessHeap();
        HeapFree(v453, 0, v442);
        v454 = Src;
      }
    }
    else
    {
      v454 = Src;
      v447 = -1073741801;
    }
    Src = v21;
    v455 = v665;
    puResult = (UINT *)v665;
    ullAugend = (ULONGLONG)v14;
    v456 = GetProcessHeap();
    HeapFree(v456, 0, (LPVOID)v680);
    if ( v454 )
    {
      v457 = (void *)v454[1];
      if ( v457 )
      {
        v458 = GetProcessHeap();
        HeapFree(v458, 0, v457);
        v454[1] = 0LL;
      }
      v459 = (void *)v454[3];
      if ( v459 )
      {
        v460 = GetProcessHeap();
        HeapFree(v460, 0, v459);
        v454[3] = 0LL;
      }
      v461 = (void *)v454[5];
      if ( v461 )
      {
        v462 = GetProcessHeap();
        HeapFree(v462, 0, v461);
        v454[5] = 0LL;
      }
      v463 = GetProcessHeap();
      HeapFree(v463, 0, v454);
    }
    v387 = v447 | 0x10000000;
    v464 = (void *)v455;
    v14 = (void *)ullAugend;
    v21 = Src;
    if ( v387 < 0 )
    {
      goto LABEL_787;
    }
    v465 = *v346;
    LODWORD(lpMem) = 4;
    v468 = RtlUIntAdd(4u, v465, (UINT *)&lpMem);
    if ( v468 >= 0 )
    {
      v468 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
      if ( v468 >= 0 )
      {
        v468 = RtlUIntAdd((UINT)lpMem, v346[4], (UINT *)&lpMem);
        if ( v468 >= 0 )
        {
          v468 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
          if ( v468 >= 0 )
          {
            v468 = RtlUIntAdd((UINT)lpMem, v346[8], (UINT *)&lpMem);
            if ( v468 >= 0 )
            {
              v469 = (unsigned int)lpMem;
              v470 = GetProcessHeap();
              v471 = HeapAlloc(v470, 8u, v469);
              v472 = v471;
              if ( !v471 )
              {
                v464 = puResult;
                v387 = -805306345;
                v14 = (void *)ullAugend;
                v21 = Src;
                goto LABEL_787;
              }
              lpMem = v471;
              *v471 = *v346;
              v468 = RtlULongLongAdd((ULONGLONG)v471, 4uLL, (ULONGLONG *)&lpMem);
              if ( v468 < 0 )
              {
                goto LABEL_600;
              }
              memcpy_0(lpMem, *((const void **)v346 + 1), *v346);
              v468 = RtlULongLongAdd((ULONGLONG)lpMem, *v346, (ULONGLONG *)&lpMem);
              if ( v468 < 0 )
              {
                goto LABEL_600;
              }
              v473 = lpMem;
              *(_DWORD *)lpMem = v346[4];
              v468 = RtlULongLongAdd((ULONGLONG)v473, 4uLL, (ULONGLONG *)&lpMem);
              if ( v468 < 0
                || (memcpy_0(lpMem, *((const void **)v346 + 3), v346[4]),
                    v468 = RtlULongLongAdd((ULONGLONG)lpMem, v346[4], (ULONGLONG *)&lpMem),
                    v468 < 0)
                || (v474 = lpMem,
                    *(_DWORD *)lpMem = v346[8],
                    v468 = RtlULongLongAdd((ULONGLONG)v474, 4uLL, (ULONGLONG *)&lpMem),
                    v468 < 0)
                || (memcpy_0(lpMem, *((const void **)v346 + 5), v346[8]),
                    v468 = RtlULongLongAdd((ULONGLONG)lpMem, v346[8], (ULONGLONG *)&lpMem),
                    v468 < 0) )
              {
LABEL_600:
                v475 = GetProcessHeap();
                HeapFree(v475, 0, v472);
                v467 = Src;
                v466 = ullAugend;
              }
              else
              {
                v467 = Src;
                v466 = ullAugend;
                v670 = v472;
                v677 = v469;
              }
            }
          }
        }
      }
    }
    v387 = v468 | 0x10000000;
    v464 = puResult;
    v14 = (void *)v466;
    v21 = v467;
    if ( v387 < 0 || (v692 = 8, v387 = RtlUIntAdd(8u, v657, &v692) | 0x10000000, v387 < 0) )
    {
LABEL_787:
      if ( !v464 )
      {
LABEL_789:
        if ( v346 )
        {
          v619 = (void *)*((_QWORD *)v346 + 1);
          if ( v619 )
          {
            v620 = GetProcessHeap();
            HeapFree(v620, 0, v619);
            *((_QWORD *)v346 + 1) = 0LL;
          }
          v621 = (void *)*((_QWORD *)v346 + 3);
          if ( v621 )
          {
            v622 = GetProcessHeap();
            HeapFree(v622, 0, v621);
            *((_QWORD *)v346 + 3) = 0LL;
          }
          v623 = (void *)*((_QWORD *)v346 + 5);
          if ( v623 )
          {
            v624 = GetProcessHeap();
            HeapFree(v624, 0, v623);
            *((_QWORD *)v346 + 5) = 0LL;
          }
          v625 = GetProcessHeap();
          HeapFree(v625, 0, v346);
        }
        v626 = v670;
        if ( v670 )
        {
          v627 = GetProcessHeap();
          HeapFree(v627, 0, v626);
        }
        v628 = (void *)v673;
        if ( v673 )
        {
          v629 = GetProcessHeap();
          HeapFree(v629, 0, v628);
        }
        if ( v660 )
        {
          v630 = (void *)v660[1];
          if ( v630 )
          {
            v631 = GetProcessHeap();
            HeapFree(v631, 0, v630);
            v660[1] = 0LL;
          }
          v632 = (void *)v660[3];
          if ( v632 )
          {
            v633 = GetProcessHeap();
            HeapFree(v633, 0, v632);
            v660[3] = 0LL;
          }
          v634 = (void *)v660[5];
          if ( v634 )
          {
            v635 = GetProcessHeap();
            HeapFree(v635, 0, v634);
            v660[5] = 0LL;
          }
          v636 = GetProcessHeap();
          HeapFree(v636, 0, v660);
        }
        v637 = v668;
        if ( v668 )
        {
          v638 = GetProcessHeap();
          HeapFree(v638, 0, v637);
        }
LABEL_811:
        if ( v387 >= 0 )
        {
          v639 = (_DWORD *)v663;
          if ( v679 )
          {
            if ( v663 )
            {
              lpMem = (LPVOID)v663;
              if ( RtlULongLongAdd(v663, 4uLL, (ULONGLONG *)&lpMem) >= 0 )
              {
                v643 = (int *)lpMem;
                if ( !*v639 )
                {
                  v643 = 0LL;
                }
                if ( *v639 == 4 && *v643 >= 0 && v642 > v640 )
                {
                  for ( lpMem = v639; ; v641 = lpMem )
                  {
                    v644 = RtlULongLongAdd((ULONGLONG)v641, 4uLL, (ULONGLONG *)&lpMem);
                    if ( v647 >= v646 || v644 < 0 || RtlULongLongAdd((ULONGLONG)lpMem, *v645, (ULONGLONG *)&lpMem) < 0 )
                    {
                      break;
                    }
                  }
                }
              }
            }
          }
          goto LABEL_828;
        }
        goto LABEL_827;
      }
LABEL_788:
      v618 = GetProcessHeap();
      HeapFree(v618, 0, v464);
      goto LABEL_789;
    }
    v476 = (v692 + 7) & 0xFFFFFFF8;
    if ( v476 < v692 )
    {
      v387 = -1073741675;
      goto LABEL_787;
    }
    v695 = (v692 + 7) & 0xFFFFFFF8;
    v387 = RtlUIntAdd(v476, 8u, &v695);
    if ( v387 >= 0 )
    {
      if ( *(_QWORD *)&uAugend[2] )
      {
        v14 = (void *)ullAugend;
        v477 = 1;
        if ( uAugend[0] > 1 )
        {
          v478 = *(_DWORD **)&uAugend[2];
          v479 = 0;
          v464 = puResult;
          Src = *(void **)&uAugend[2];
          while ( 1 )
          {
            LODWORD(lpMem) = v479;
            if ( v479 >= v477 )
            {
              break;
            }
            v387 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, (ULONGLONG *)&Src);
            if ( v387 < 0 )
            {
              goto LABEL_787;
            }
            v387 = RtlULongLongAdd((ULONGLONG)Src, v480, (ULONGLONG *)&Src);
            if ( v387 < 0 )
            {
              goto LABEL_787;
            }
            v478 = Src;
            v479 = v477 + (_DWORD)lpMem;
          }
          LODWORD(puResult) = *v478;
          v387 = RtlULongLongAdd((ULONGLONG)v478, 4uLL, (ULONGLONG *)&Src);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          if ( uAugend[0] <= 2 )
          {
            v387 = -1073741811;
            goto LABEL_787;
          }
          v482 = *(_DWORD **)&uAugend[2];
          ullAugend = *(_QWORD *)&uAugend[2];
          for ( i2 = 0; ; i2 = v484 + v485 )
          {
            *(_QWORD *)v675 = v481;
            v666 = v21;
            v662 = (SIZE_T)v14;
            dwBytes = (SIZE_T)v464;
            v665 = (ULONGLONG)v346;
            if ( i2 >= 2 )
            {
              break;
            }
            LODWORD(lpMem) = *v482;
            v387 = RtlULongLongAdd((ULONGLONG)v482, 4uLL, &ullAugend);
            if ( v387 < 0 )
            {
              goto LABEL_787;
            }
            v387 = RtlULongLongAdd(ullAugend, (unsigned int)lpMem, &ullAugend);
            if ( v387 < 0 )
            {
              goto LABEL_787;
            }
            v482 = (_DWORD *)ullAugend;
          }
          v387 = RtlULongLongAdd((ULONGLONG)v482, 4uLL, &ullAugend);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          LODWORD(lpMem) = v486;
          v387 = RtlUIntAdd(v486, v695, (UINT *)&lpMem);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          v387 = RtlUIntAdd((UINT)lpMem, v487, (UINT *)&lpMem);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          v387 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          v387 = RtlUIntAdd((UINT)lpMem, v488, (UINT *)&lpMem);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          v387 = RtlUIntAdd((UINT)lpMem, v489, (UINT *)&lpMem);
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          if ( (unsigned int)lpMem > 0x400000 )
          {
            v387 = -2147418113;
            goto LABEL_787;
          }
          v490 = (unsigned int)lpMem;
          v491 = GetProcessHeap();
          v673 = (ULONGLONG)HeapAlloc(v491, 8u, v490);
          if ( !v673 )
          {
            v673 = 0LL;
            v492 = *(void **)v675;
            v387 = -805306345;
            goto LABEL_636;
          }
          v492 = *(void **)v675;
          hModule = 0LL;
          v708 = 0LL;
          v709 = 0LL;
          if ( !*(_QWORD *)v675 )
          {
            v387 = -2147024809;
LABEL_636:
            v464 = (void *)dwBytes;
            v346 = (unsigned int *)v665;
            v670 = v492;
            goto LABEL_787;
          }
          *(_QWORD *)&v708 = *(_QWORD *)v675;
          *((_QWORD *)&v708 + 1) = v673;
          LODWORD(v709) = v677;
          *(_QWORD *)((char *)&v709 + 4) = v490;
          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
            && (v495 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
          {
            v496 = v495(134LL, &v708);
            LODWORD(lpMem) = v490;
            v387 = v496 | 0x10000000;
            if ( v496 >= 0 )
            {
              v497 = DWORD1(v709);
              v498 = v14;
              v499 = *(void **)v675;
              v500 = v21;
              v501 = v665;
              v502 = dwBytes;
LABEL_650:
              v503 = 0LL;
              v664 = v673;
              LODWORD(lpMem) = 0;
              if ( v497 < 4 )
              {
                v14 = v498;
                v21 = v500;
LABEL_652:
                v464 = (void *)v502;
                v670 = v499;
                v346 = (unsigned int *)v501;
                v387 = -805306306;
                goto LABEL_787;
              }
              v504 = *(unsigned int *)v673;
              LODWORD(puResult) = *(_DWORD *)v673;
              v505 = RtlULongLongAdd(v673, 4uLL, &v664);
              if ( v505 < 0 )
              {
                goto LABEL_707;
              }
              v505 = RtlUIntAdd(0, 4u, (UINT *)&lpMem);
              if ( v505 < 0 )
              {
                v509 = v506;
                goto LABEL_708;
              }
              if ( v497 - (unsigned int)lpMem < (unsigned int)v504 )
              {
LABEL_656:
                v14 = (void *)v662;
                v21 = v666;
                goto LABEL_652;
              }
              Size = v664;
              v680 = v504;
              v505 = RtlULongLongAdd(v664, v504, &v664);
              if ( v505 < 0 || (v505 = RtlUIntAdd((UINT)lpMem, v504, (UINT *)&lpMem), v505 < 0) )
              {
LABEL_707:
                v509 = 0LL;
                goto LABEL_708;
              }
              if ( v497 - (unsigned int)lpMem < 4 )
              {
                goto LABEL_656;
              }
              v507 = *(unsigned int *)v664;
              v505 = RtlULongLongAdd(v664, 4uLL, &v664);
              if ( v505 < 0 )
              {
                goto LABEL_705;
              }
              v505 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
              if ( v505 < 0 )
              {
                goto LABEL_705;
              }
              if ( v497 - (unsigned int)lpMem < (unsigned int)v507 )
              {
                goto LABEL_656;
              }
              v683 = v664;
              v505 = RtlULongLongAdd(v664, (unsigned int)v507, &v664);
              if ( v505 < 0 || (v505 = RtlUIntAdd((UINT)lpMem, v507, (UINT *)&lpMem), v505 < 0) )
              {
LABEL_705:
                v509 = 0LL;
                goto LABEL_708;
              }
              if ( v497 - (unsigned int)lpMem < 4 )
              {
                goto LABEL_656;
              }
              v508 = *(unsigned int *)v664;
              v505 = RtlULongLongAdd(v664, 4uLL, &v664);
              v509 = 0LL;
              if ( v505 < 0 )
              {
                goto LABEL_708;
              }
              v505 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
              v509 = 0LL;
              if ( v505 < 0 )
              {
                goto LABEL_708;
              }
              if ( v497 - (unsigned int)lpMem < (unsigned int)v508 )
              {
                goto LABEL_656;
              }
              v505 = RtlUIntAdd((UINT)lpMem, v508, (UINT *)&lpMem);
              v509 = 0LL;
              if ( v505 < 0 )
              {
                goto LABEL_708;
              }
              if ( v497 != (_DWORD)lpMem || (unsigned int)(v508 + v507 + (_DWORD)puResult) + 12LL != v497 )
              {
                goto LABEL_656;
              }
              v510 = GetProcessHeap();
              v511 = HeapAlloc(v510, 8u, 0x30uLL);
              v512 = v511;
              if ( !v511 )
              {
                v387 = -805306345;
                v346 = (unsigned int *)v665;
                v464 = (void *)dwBytes;
                v14 = (void *)v662;
                v21 = v666;
                v670 = *(LPVOID *)v675;
                v660 = 0LL;
                goto LABEL_787;
              }
              v505 = 0;
              if ( Size )
              {
                *(_DWORD *)v511 = (_DWORD)puResult;
                v513 = GetProcessHeap();
                v514 = HeapAlloc(v513, 8u, v680);
                if ( !v514 )
                {
                  goto LABEL_683;
                }
                v512[1] = v514;
                memcpy_0(v514, (const void *)Size, v680);
              }
              else
              {
                *(_DWORD *)v511 = 0;
                v511[1] = 0LL;
              }
              if ( !v683 )
              {
                *((_DWORD *)v512 + 4) = 0;
                v512[3] = 0LL;
LABEL_681:
                v517 = (const void *)v664;
                if ( v664 )
                {
                  *((_DWORD *)v512 + 8) = v508;
                  v518 = GetProcessHeap();
                  v519 = HeapAlloc(v518, 8u, v508);
                  if ( !v519 )
                  {
                    goto LABEL_683;
                  }
                  v512[5] = v519;
                  v505 = 0;
                  memcpy_0(v519, v517, v508);
                }
                else
                {
                  *((_DWORD *)v512 + 8) = 0;
                  v512[5] = 0LL;
                }
                v503 = v512;
                goto LABEL_693;
              }
              *((_DWORD *)v512 + 4) = v507;
              v515 = GetProcessHeap();
              v516 = HeapAlloc(v515, 8u, v507);
              if ( v516 )
              {
                v512[3] = v516;
                v505 = 0;
                memcpy_0(v516, (const void *)v683, v507);
                goto LABEL_681;
              }
LABEL_683:
              v505 = STATUS_NO_MEMORY;
              v520 = (void *)v512[1];
              if ( v520 )
              {
                v521 = GetProcessHeap();
                HeapFree(v521, 0, v520);
                v512[1] = 0LL;
              }
              v522 = (void *)v512[3];
              if ( v522 )
              {
                v523 = GetProcessHeap();
                HeapFree(v523, 0, v522);
                v512[3] = 0LL;
              }
              v524 = (void *)v512[5];
              if ( v524 )
              {
                v525 = GetProcessHeap();
                HeapFree(v525, 0, v524);
                v512[5] = 0LL;
              }
              v526 = GetProcessHeap();
              HeapFree(v526, 0, v512);
LABEL_693:
              if ( v505 < 0 )
              {
                v509 = 0LL;
                v660 = 0LL;
                if ( !v503 )
                {
                  goto LABEL_708;
                }
                v527 = (void *)v503[1];
                if ( v527 )
                {
                  v528 = GetProcessHeap();
                  HeapFree(v528, 0, v527);
                  v503[1] = 0LL;
                }
                v529 = (void *)v503[3];
                if ( v529 )
                {
                  v530 = GetProcessHeap();
                  HeapFree(v530, 0, v529);
                  v503[3] = 0LL;
                }
                v531 = (void *)v503[5];
                if ( v531 )
                {
                  v532 = GetProcessHeap();
                  HeapFree(v532, 0, v531);
                  v503[5] = 0LL;
                }
                v533 = GetProcessHeap();
                HeapFree(v533, 0, v503);
                v509 = 0LL;
              }
              else
              {
                v509 = (unsigned int *)v503;
              }
              v660 = v509;
LABEL_708:
              v387 = v505 | 0x10000000;
              v346 = (unsigned int *)v665;
              v464 = (void *)dwBytes;
              v14 = (void *)v662;
              v494 = *(void **)v675;
              v21 = v666;
              v670 = *(LPVOID *)v675;
              if ( v387 < 0 )
              {
                goto LABEL_787;
              }
              if ( v509 )
              {
                v534 = (void *)*((_QWORD *)v509 + 1);
                v683 = (ULONGLONG)v534;
                if ( v534 )
                {
                  if ( *v509 )
                  {
                    Src = (void *)(*v509 - 8LL);
                    v535 = (char)Src;
                    v680 = (ULONGLONG)DirectUI::HAlloc((DirectUI *)Src);
                    if ( !v680 )
                    {
                      v464 = (void *)dwBytes;
                      v21 = v666;
                      v670 = *(LPVOID *)v675;
LABEL_740:
                      v387 = -805306367;
                      v668 = 0LL;
                      goto LABEL_787;
                    }
                    v668 = v534;
                    v536 = 0;
                    LOBYTE(lpMem) = 0;
                    v664 = 0x7F1137FAB69605ELL;
                    v686 = v535 & 7;
                    v537 = (_BYTE *)v680;
                    Size = v680;
                    if ( (v535 & 7) != 0 )
                    {
                      LODWORD(v712) = 0;
                      v538 = (ULONGLONG)v346;
                      v539 = 0;
                      v540 = dwBytes;
                      v541 = 0;
                      v542 = v666;
                      v543 = (unsigned __int8 *)v668;
                      v670 = *(LPVOID *)v675;
                      v544 = v686;
                      do
                      {
                        v464 = (void *)v540;
                        ullAugend = v538;
                        v545 = *v543;
                        v346 = (unsigned int *)v538;
                        v546 = v689;
                        ++v543;
                        v666 = v542;
                        v21 = v542;
                        dwBytes = v662;
                        v14 = (void *)v662;
                        v665 = (ULONGLONG)v464;
                        if ( (unsigned int)v541 >= 4 )
                        {
                          LODWORD(v712) = (v545 << v689) | (unsigned int)v712;
                        }
                        else
                        {
                          v546 = v689;
                          v539 |= v545 << (v689 - 32);
                        }
                        ++v541;
                        v689 = v546 - 8;
                        v538 = (ULONGLONG)v346;
                        v540 = (SIZE_T)v464;
                      }
                      while ( v541 < (int)v686 );
                      v547 = v539 ^ 0x92F65A5;
                      v671 = v539;
                      v0 = (void *)v685;
                      v548 = (unsigned int)v712 ^ 0x699A899C;
                      v536 = 0;
                      v668 = v543;
                      v549 = v547;
                      v537 = (_BYTE *)Size;
                      v550 = (unsigned int)v712 ^ 0x699A899C;
                      v551 = 0;
                      LODWORD(puResult) = v547;
                      do
                      {
                        v686 = (ULONGLONG)(v537 + 1);
                        if ( v551 >= 4 )
                        {
                          v550 = __ROR4__(v550, 24);
                          v552 = v550;
                        }
                        else
                        {
                          v549 = __ROR4__(v549, 24);
                          v552 = v549;
                        }
                        *v537 = v552;
                        ++v551;
                        v537 = (_BYTE *)v686;
                      }
                      while ( v551 < (int)v544 );
                      v553 = (int)puResult;
                      v554 = (char *)v668;
                      if ( v544 <= 4 )
                      {
                        v555 = 0;
                        if ( v544 >= 4 )
                        {
LABEL_732:
                          v556 = (char *)Src;
                          v686 = (unsigned __int64)Src >> 3;
                          if ( (unsigned __int64)Src >> 3 )
                          {
                            v557 = HIDWORD(v664);
                            v558 = v537 + 7;
                            v559 = WORD1(v664);
                            v560 = (unsigned __int8 *)(v554 + 2);
                            v561 = v671;
                            v562 = WORD2(v664);
                            LODWORD(puResult) = 24670;
                            v563 = v686;
                            v675[0] = WORD2(v664);
                            do
                            {
                              v564 = *(v560 - 1) | (*(v560 - 2) << 8);
                              v565 = v560[2] << 8;
                              v566 = *v560;
                              v560 += 8;
                              v567 = *(v560 - 7) | ((v566 | (v564 << 8)) << 8);
                              v568 = v567 ^ v553;
                              v569 = *(v560 - 3) | ((*(v560 - 4) | ((*(v560 - 5) | v565) << 8)) << 8);
                              v570 = v568 ^ v569 ^ v557 ^ v555 ^ 0xAB69605E;
                              v571 = v568 ^ (__ROR4__(v570, 22) + v562 * __ROR4__(v570 + 1419157410, 27));
                              v572 = v570 ^ (v559 * __ROR4__(v571 + v557, 9) - __ROR4__(v571, 30));
                              v573 = v571 ^ ((_DWORD)puResult * (v572 - v562) - (v572 >> 13));
                              v574 = v572 ^ (HIWORD(v664) * __ROR4__(v573 ^ WORD1(v664), 26) - __ROR4__(v573, 30));
                              v575 = v573 ^ (v557 - (v574 ^ 0xAB69605E));
                              v576 = v574 ^ (WORD1(v664) * (v562 ^ v575)) ^ __ROR4__(v575, 6);
                              v577 = v575 ^ (__ROR4__(v576, 30) + (_DWORD)puResult * __ROR4__(v576 + v557, 15));
                              v578 = v576 ^ (HIWORD(v664) * __ROR4__(v577 + 1419157410, 14) - __ROR4__(v577, 24));
                              v579 = v577 ^ __ROR4__(v578, 10) ^ (v675[0] * __ROR4__(v578 ^ 0xAB69605E, 12));
                              v580 = v578 ^ (v579 >> 10) ^ (WORD1(v664) * (v579 ^ HIWORD(v664)));
                              v562 = v675[0];
                              v581 = v579 ^ (HIWORD(v664) * ((_DWORD)puResult + __ROR4__(~v580, 5)));
                              v582 = v580 ^ (v581 - HIWORD(v664)) ^ 0xAB69605E;
                              v583 = v581 ^ ((v582 >> 2) + v675[0] * __ROR4__(HIWORD(v664) ^ v582, 30));
                              v584 = v582 ^ (__ROR4__(v583, 25) + WORD1(v664) * __ROR4__(v583 - v557, 6));
                              v585 = v583 ^ ((_DWORD)puResult * (v675[0] ^ v584) + __ROR4__(v584, 9));
                              v586 = v584 ^ (__ROR4__(v585, 25) + HIWORD(v664) * __ROR4__(WORD1(v664) ^ v585, 27));
                              v587 = v585 ^ v586 ^ v557 ^ 0xAB69605E;
                              v588 = v586 ^ (v675[0] * (__ROR4__(v587, 3) - WORD1(v664)));
                              v589 = v587 ^ ((_DWORD)puResult * __ROR4__(v588 - v557, 1) - __ROR4__(v588, 6));
                              v590 = v588 ^ (__ROR4__(v589, 18) + HIWORD(v664) * __ROR4__(v589 - 1419157410, 29));
                              v591 = v589 ^ (v675[0] * __ROR4__(v590 - 1419157410, 17) - __ROR4__(v590, 14));
                              v592 = v590 ^ (v591 >> 3) ^ (WORD1(v664) * ((unsigned int)puResult ^ v591));
                              v559 = WORD1(v664);
                              v593 = v561 ^ __ROR4__(v592, 30) ^ ((_DWORD)puResult * __ROR4__(v592 ^ v557, 28));
                              v561 = v567;
                              v553 = v591 ^ v593;
                              v594 = (int)v712;
                              *(v558 - 4) = v553;
                              v555 = v592 ^ v594;
                              *v558 = v555;
                              *(v558 - 5) = __ROR4__(v553, 8);
                              v558 += 8;
                              LODWORD(v712) = v569;
                              *(v558 - 9) = __ROR4__(v555, 8);
                              *(v558 - 14) = __ROR4__(v553, 16);
                              *(v558 - 10) = __ROR4__(v555, 16);
                              *(v558 - 15) = __ROR4__(v553, 24);
                              *(v558 - 11) = __ROR4__(v555, 24);
                              --v563;
                            }
                            while ( v563 );
                            v536 = (unsigned __int8)lpMem;
                            v0 = (void *)v685;
                            v21 = v666;
                            v14 = (void *)dwBytes;
                            v346 = (unsigned int *)ullAugend;
                            v464 = (void *)v665;
                            v556 = (char *)Src;
                          }
                          v595 = (void *)v680;
                          v596 = 0LL;
                          if ( v556 )
                          {
                            do
                            {
                              v536 ^= *(_BYTE *)(v596 + v680);
                              ++v596;
                            }
                            while ( v596 < (unsigned __int64)v556 );
                          }
                          v597 = v673;
                          v685 = v673;
                          v598 = v660;
                          v712 = v660;
                          if ( v536 != *(_QWORD *)&v556[v683] )
                          {
                            DirectUI::HFree((DirectUI *)v680, v660);
                            goto LABEL_740;
                          }
                          v599 = v464;
                          ullAugend = v680;
                          LODWORD(lpMem) = 0;
                          if ( (unsigned int)v556 < 4 )
                          {
                            goto LABEL_742;
                          }
                          v658 = *(_DWORD *)v680;
                          v600 = RtlULongLongAdd(v680, 4uLL, &ullAugend);
                          v464 = v601;
                          v673 = v685;
                          v668 = v602;
                          v660 = v712;
                          if ( v600 < 0 )
                          {
                            goto LABEL_783;
                          }
                          v603 = RtlUIntAdd(0, 4u, (UINT *)&lpMem);
                          v598 = v712;
                          v600 = v603;
                          v660 = v712;
                          v668 = v595;
                          v673 = v685;
                          if ( v603 < 0 )
                          {
                            goto LABEL_783;
                          }
                          if ( (unsigned int)((_DWORD)Src - (_DWORD)lpMem) < 4 )
                          {
                            v673 = v685;
LABEL_781:
                            v660 = v598;
                            v668 = v595;
LABEL_782:
                            v600 = STATUS_DATA_ERROR;
                            goto LABEL_783;
                          }
                          LODWORD(puResult) = *(_DWORD *)ullAugend;
                          v600 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                          v673 = v685;
                          v668 = v604;
                          v660 = v712;
                          if ( v600 < 0 )
                          {
                            goto LABEL_783;
                          }
                          v605 = RtlUIntAdd((UINT)lpMem, 4u, (UINT *)&lpMem);
                          v598 = v712;
                          v600 = v605;
                          v597 = v685;
                          v660 = v712;
                          v668 = v595;
                          v673 = v685;
                          if ( v605 < 0 )
                          {
                            goto LABEL_783;
                          }
                          if ( (int)Src - (int)lpMem < (unsigned int)puResult )
                          {
LABEL_742:
                            v673 = v597;
                          }
                          else
                          {
                            v600 = RtlUIntAdd((UINT)lpMem, (UINT)puResult, (UINT *)&lpMem);
                            v464 = v599;
                            v673 = v685;
                            v668 = v595;
                            v660 = v712;
                            if ( v600 < 0 )
                            {
                              goto LABEL_783;
                            }
                            Size = (unsigned int)puResult;
                            if ( (unsigned __int64)v595 + (unsigned int)Src >= (unsigned int)puResult + ullAugend
                              && (unsigned __int64)v595 + (unsigned int)Src - ullAugend - (unsigned int)puResult < 8 )
                            {
                              v683 = 0LL;
                              v600 = 0;
                              v680 = 0LL;
                              v464 = v599;
                              Src = 0LL;
                              v665 = 0LL;
                              LODWORD(lpMem) = 0;
                              v660 = v712;
                              v668 = v595;
                              v673 = v685;
                              if ( ullAugend )
                              {
                                v686 = ullAugend;
                                v600 = RtlULongLongAdd(ullAugend, Size, &v680);
                                v668 = v606;
                                v660 = v712;
                                v673 = v685;
                                if ( v600 < 0 )
                                {
                                  v617 = 0;
                                }
                                else
                                {
                                  v607 = v680;
                                  v668 = v606;
                                  v608 = 0;
                                  v609 = v686;
                                  v660 = v712;
                                  v673 = v685;
                                  while ( 1 )
                                  {
                                    if ( v609 >= v607 )
                                    {
                                      if ( v609 == v607 )
                                      {
                                        goto LABEL_766;
                                      }
LABEL_764:
                                      v600 = STATUS_INVALID_PARAMETER;
                                      goto LABEL_783;
                                    }
                                    v600 = RtlULongLongAdd(v609, 4uLL, (ULONGLONG *)&Src);
                                    if ( v600 < 0 )
                                    {
                                      break;
                                    }
                                    if ( (unsigned __int64)Src > v611 )
                                    {
                                      goto LABEL_764;
                                    }
                                    v612 = *v610;
                                    LODWORD(v712) = v608;
                                    v600 = RtlUIntAdd(4u, v612, (UINT *)&v712);
                                    if ( v600 < 0 )
                                    {
                                      goto LABEL_783;
                                    }
                                    v600 = RtlULongLongAdd(v613, (unsigned int)v712, &v665);
                                    if ( v600 < 0 )
                                    {
                                      break;
                                    }
                                    v609 = v665;
                                    if ( v665 > v607 )
                                    {
                                      goto LABEL_764;
                                    }
                                    LODWORD(lpMem) = (_DWORD)lpMem + 1;
                                  }
                                  v617 = v608;
                                }
LABEL_776:
                                if ( v600 < 0 || v658 == v617 )
                                {
                                  goto LABEL_783;
                                }
                                goto LABEL_782;
                              }
                              v608 = 0;
LABEL_766:
                              if ( (_DWORD)puResult == v608 )
                              {
                                v615 = Size;
                                v616 = (void *)v683;
                                goto LABEL_771;
                              }
                              v614 = GetProcessHeap();
                              v615 = Size;
                              v683 = (ULONGLONG)HeapAlloc(v614, 8u, Size);
                              v616 = (void *)v683;
                              if ( v683 )
                              {
                                v600 = 0;
LABEL_771:
                                if ( ullAugend )
                                {
                                  memcpy_0(v616, (const void *)ullAugend, v615);
                                }
                                v663 = v683;
                                v617 = (int)lpMem;
                                v679 = (int)lpMem;
                                goto LABEL_776;
                              }
                              v663 = 0LL;
                              v600 = STATUS_NO_MEMORY;
                              v679 = 0;
LABEL_783:
                              v387 = v600 | 0x10000000;
                              goto LABEL_787;
                            }
                            v598 = v712;
                            v673 = v685;
                          }
                          v464 = v599;
                          goto LABEL_781;
                        }
                        v553 = (unsigned int)puResult >> (8 * (4 - v544)) << (8 * (4 - v544));
                      }
                      else
                      {
                        v555 = v548 >> (8 * (8 - v544)) << (8 * (8 - v544));
                      }
                    }
                    else
                    {
                      v464 = (void *)dwBytes;
                      v555 = 0;
                      LODWORD(puResult) = 0;
                      v553 = 0;
                      ullAugend = (ULONGLONG)v346;
                      v671 = 0;
                      v21 = v666;
                      v670 = *(LPVOID *)v675;
                      v665 = dwBytes;
                      dwBytes = v662;
                    }
                    v554 = (char *)v668;
                    goto LABEL_732;
                  }
                }
              }
              v387 = -805306355;
              v21 = v666;
LABEL_644:
              v670 = v494;
              goto LABEL_787;
            }
          }
          else
          {
            v493 = GetLastError();
            v387 = v493;
            if ( v493 > 0 )
            {
              v387 = (unsigned __int16)v493 | 0x80070000;
            }
            LODWORD(lpMem) = v490;
            if ( v387 >= 0 )
            {
              v387 = -2147467259;
              LODWORD(lpMem) = v490;
            }
          }
          if ( v387 == -805306333 )
          {
            v346 = (unsigned int *)v665;
            v387 = -2147024774;
            v464 = (void *)dwBytes;
            v494 = *(void **)v675;
            goto LABEL_644;
          }
          v501 = v665;
          v498 = v14;
          v502 = dwBytes;
          v346 = (unsigned int *)v665;
          v499 = *(void **)v675;
          v464 = (void *)dwBytes;
          v670 = *(LPVOID *)v675;
          v500 = v21;
          if ( v387 < 0 )
          {
            goto LABEL_787;
          }
          v497 = (unsigned int)lpMem;
          goto LABEL_650;
        }
      }
      v387 = -1073741811;
    }
    v464 = puResult;
    goto LABEL_787;
  }
LABEL_836:
  v701 = v0;
  if ( v694 == 4 )
  {
    Ptr = (int *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64 *)&v701);
    v2 = v702;
    v654 = *Ptr;
    goto LABEL_848;
  }
  v2 = -1073418210;
LABEL_847:
  LOBYTE(v654) = v691;
LABEL_848:
  if ( v0 )
  {
    LocalFree(v0);
  }
  return v2 >= 0 && (v654 & 2) != 0;
}
