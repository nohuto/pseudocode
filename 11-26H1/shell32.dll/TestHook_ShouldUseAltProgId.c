/*
 * XREFs of TestHook_ShouldUseAltProgId
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z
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
 */

char TestHook_ShouldUseAltProgId()
{
  int v0; // edi
  int v1; // ebx
  HLOCAL v2; // rax
  char v3; // r15
  _QWORD *v4; // r12
  size_t *v5; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r13
  int v9; // r14d
  HANDLE v10; // rax
  _QWORD *v11; // rax
  NTSTATUS v12; // eax
  int v13; // r10d
  NTSTATUS v14; // eax
  int v15; // r10d
  NTSTATUS v16; // eax
  int v17; // r10d
  NTSTATUS v18; // eax
  size_t v19; // rdx
  size_t v20; // r10
  NTSTATUS v21; // eax
  int v22; // r10d
  NTSTATUS v23; // eax
  int v24; // r10d
  NTSTATUS v25; // eax
  unsigned int v26; // esi
  HANDLE v27; // rax
  UINT *v28; // r10
  _DWORD *v29; // r10
  _DWORD *v30; // rax
  UINT *v31; // r11
  UINT v32; // r10d
  UINT i; // esi
  UINT v34; // edx
  ULONGLONG v35; // r11
  _DWORD *v36; // r11
  _OWORD *v37; // rax
  UINT *v38; // r10
  UINT v39; // r11d
  UINT j; // esi
  UINT v41; // edx
  ULONGLONG v42; // r10
  _DWORD *v43; // r10
  _QWORD *v44; // rax
  UINT *v45; // r10
  UINT v46; // r11d
  size_t v47; // rdx
  UINT k; // esi
  UINT v49; // edx
  ULONGLONG v50; // r10
  _DWORD *v51; // r10
  ULONGLONG *v52; // rax
  ULONGLONG v53; // rcx
  UINT v54; // r11d
  __int64 v55; // rsi
  UINT *v56; // r10
  NTSTATUS v57; // eax
  unsigned int m; // eax
  UINT v59; // edx
  ULONGLONG v60; // r10
  _DWORD *v61; // r10
  void *v62; // rcx
  UINT *v63; // r10
  UINT n; // esi
  UINT v65; // edx
  ULONGLONG v66; // r10
  _DWORD *v67; // r10
  _DWORD *v68; // rax
  UINT *v69; // r10
  UINT v70; // r11d
  UINT mm; // esi
  UINT v72; // edx
  ULONGLONG v73; // r10
  _DWORD *v74; // r10
  _DWORD *v75; // rax
  UINT v76; // ecx
  UINT v77; // r10d
  int v78; // esi
  unsigned __int8 *v79; // r12
  UINT v80; // r10d
  NTSTATUS v81; // r14d
  UINT v82; // eax
  UINT v83; // esi
  HANDLE v84; // rax
  size_t *v85; // rsi
  ULONGLONG v86; // rdx
  size_t *v87; // rcx
  HANDLE v88; // rax
  unsigned int *v89; // r15
  unsigned __int64 v90; // r14
  void *v91; // r11
  unsigned __int64 v92; // rcx
  unsigned __int8 v93; // al
  unsigned __int8 *v94; // r10
  unsigned int v95; // edx
  unsigned int v96; // r14d
  int v97; // ecx
  unsigned int v98; // r9d
  int v99; // r8d
  unsigned int v100; // r14d
  unsigned int v101; // r9d
  unsigned int v102; // ecx
  int v103; // r8d
  _BYTE *v104; // rdi
  char v105; // bl
  int v106; // r9d
  _BYTE *v107; // rdi
  _BYTE *v108; // r13
  unsigned int v109; // r15d
  int v110; // r12d
  int v111; // r8d
  unsigned int v112; // eax
  int v113; // esi
  int v114; // r11d
  int v115; // edx
  int v116; // r9d
  int v117; // r10d
  int v118; // r9d
  int v119; // r10d
  int v120; // r8d
  int v121; // r9d
  unsigned int v122; // edx
  int v123; // r8d
  int v124; // ecx
  UINT v125; // edx
  int v126; // r8d
  UINT v127; // r9d
  int v128; // edx
  unsigned int v129; // r8d
  unsigned int v130; // r9d
  int v131; // edx
  int v132; // r8d
  int v133; // r9d
  int v134; // edx
  int v135; // r8d
  int v136; // r10d
  int v137; // edx
  int v138; // r9d
  unsigned int v139; // r8d
  int v140; // r14d
  int v141; // edx
  int v142; // r9d
  HANDLE v143; // rax
  size_t *v144; // r14
  int v145; // r14d
  HANDLE v146; // rax
  void *v147; // rax
  HANDLE v148; // rax
  _OWORD *v149; // rax
  HANDLE v150; // rax
  _QWORD *v151; // rax
  size_t *v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  HANDLE v156; // rax
  HANDLE v157; // rax
  ULONGLONG v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  UINT v163; // edx
  UINT v164; // r10d
  NTSTATUS v165; // r14d
  UINT v166; // r10d
  unsigned int v167; // esi
  HANDLE v168; // rax
  LPVOID v169; // rcx
  UINT v170; // eax
  size_t v171; // rcx
  size_t v172; // rcx
  HANDLE v173; // rax
  NTSTATUS v174; // eax
  unsigned __int64 v175; // rax
  __int64 v176; // r10
  _DWORD *v177; // rcx
  int v178; // eax
  unsigned int *v179; // rcx
  ULONGLONG v180; // r11
  unsigned int v181; // eax
  unsigned int v182; // esi
  HANDLE v183; // rax
  __int64 v184; // rsi
  unsigned int ii; // eax
  unsigned int *v186; // r11
  UINT *v187; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v190; // eax
  unsigned int v191; // r11d
  unsigned int *v192; // r10
  UINT v193; // edx
  NTSTATUS v194; // r14d
  size_t *v195; // rcx
  int v196; // r11d
  void *v197; // rcx
  UINT v198; // edx
  int v199; // r11d
  UINT v200; // edx
  int v201; // r11d
  int v202; // r11d
  UINT v203; // edx
  int v204; // r11d
  int v205; // edx
  int v206; // r11d
  HANDLE v207; // rax
  size_t *v208; // r14
  HANDLE v209; // rax
  void *v210; // rax
  HANDLE v211; // rax
  void *v212; // rax
  size_t v213; // rax
  HANDLE v214; // rax
  void *v215; // rax
  size_t *v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  HANDLE v220; // rax
  unsigned __int64 v221; // r14
  DirectUI *v222; // r9
  unsigned __int8 *v223; // r11
  unsigned __int8 v224; // al
  unsigned __int64 v225; // rdx
  int v226; // r10d
  unsigned int v227; // ebx
  int v228; // r8d
  unsigned int v229; // ecx
  unsigned int v230; // r10d
  unsigned int v231; // r8d
  int v232; // ecx
  unsigned int v233; // r11d
  _BYTE *v234; // rbx
  char v235; // di
  int v236; // r10d
  int v237; // r12d
  unsigned __int64 v238; // rbx
  _BYTE *v239; // r13
  unsigned int v240; // r15d
  int v241; // eax
  int v242; // r14d
  int v243; // edx
  int v244; // esi
  unsigned int v245; // r8d
  int v246; // r9d
  unsigned int v247; // edx
  int v248; // r8d
  int v249; // r9d
  unsigned int v250; // edx
  int v251; // r8d
  int v252; // r10d
  int v253; // r11d
  unsigned int v254; // r9d
  int v255; // r8d
  unsigned int v256; // r9d
  int v257; // r10d
  int v258; // r11d
  int v259; // edx
  int v260; // r8d
  unsigned int v261; // r9d
  int v262; // edx
  int v263; // r10d
  int v264; // r8d
  int v265; // r10d
  int v266; // ecx
  int v267; // r8d
  unsigned __int64 jj; // rcx
  HANDLE v269; // rax
  void *v270; // rsi
  HANDLE v271; // rax
  void *v272; // rsi
  HANDLE v273; // rax
  void *v274; // rsi
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  HANDLE v278; // rax
  void *v279; // r15
  HANDLE v280; // rax
  void *v281; // r15
  HANDLE v282; // rax
  void *v283; // r15
  HANDLE v284; // rax
  HANDLE v285; // rax
  void *v286; // rsi
  HANDLE v287; // rax
  NTSTATUS v288; // r14d
  UINT v289; // edx
  __int64 v290; // r10
  size_t *v291; // r11
  unsigned int v292; // edx
  UINT v293; // edx
  ULONGLONG v294; // rdx
  const void *v295; // rcx
  void *v296; // rcx
  size_t *v297; // r11
  __int64 v298; // r10
  size_t v299; // r11
  LPVOID v300; // r10
  UINT *v301; // r10
  ULONGLONG v302; // r11
  UINT v303; // edx
  ULONGLONG v304; // r10
  void *v305; // rax
  HANDLE v306; // rax
  size_t v307; // rsi
  int v308; // eax
  int v309; // edx
  size_t *v310; // rcx
  int v311; // r10d
  size_t *v312; // r14
  int v313; // r12d
  int kk; // r10d
  unsigned int v315; // r11d
  int v316; // r10d
  int v317; // r10d
  size_t *v318; // rdx
  _BYTE *v319; // rax
  size_t *v320; // rcx
  unsigned int v321; // r10d
  unsigned int v322; // r11d
  int v323; // r10d
  int v324; // r10d
  size_t *v325; // rdx
  size_t *v326; // rcx
  int v327; // r12d
  NTSTATUS v328; // eax
  ULONGLONG v329; // rdx
  unsigned int v330; // r11d
  unsigned int v331; // r10d
  ULONGLONG v332; // rcx
  unsigned int v333; // r10d
  unsigned int *v334; // rcx
  int v335; // r10d
  int v336; // r10d
  UINT *v337; // rdx
  ULONGLONG v338; // rcx
  unsigned int v339; // r10d
  unsigned int *v340; // rcx
  size_t v341; // r11
  int v342; // r10d
  int v343; // r10d
  int *v344; // rcx
  HANDLE v345; // rax
  HANDLE v346; // rax
  HANDLE v347; // rax
  HANDLE v348; // rax
  void *v349; // r15
  void *v350; // r13
  HANDLE v351; // rax
  _OWORD *v352; // rax
  _OWORD *v353; // r12
  void *v354; // rsi
  HANDLE v355; // rax
  _QWORD *v356; // rax
  _QWORD *v357; // r13
  int v358; // ecx
  NTSTATUS v359; // eax
  int v360; // r10d
  NTSTATUS v361; // eax
  int v362; // r10d
  NTSTATUS v363; // eax
  int v364; // r10d
  unsigned int v365; // esi
  HANDLE v366; // rax
  LPVOID v367; // rax
  int v368; // r10d
  _DWORD *v369; // r11
  _DWORD *v370; // rax
  UINT v371; // eax
  UINT *v372; // rsi
  UINT v373; // r11d
  int v374; // r10d
  void *v375; // rbx
  HANDLE v376; // rax
  HANDLE v377; // rax
  HANDLE v378; // rax
  HANDLE v379; // rax
  UINT v380; // edx
  int v381; // r10d
  _OWORD *v382; // rax
  UINT v383; // ecx
  UINT *v384; // r11
  UINT v385; // eax
  int v386; // r10d
  UINT v387; // edx
  ULONGLONG v388; // r11
  int v389; // r10d
  _DWORD *v390; // r11
  _QWORD *v391; // rax
  UINT v392; // ecx
  UINT *v393; // r11
  UINT v394; // eax
  int v395; // r10d
  UINT v396; // edx
  ULONGLONG v397; // r11
  int v398; // r10d
  _DWORD *v399; // r11
  _QWORD *v400; // rax
  _BYTE *v401; // rcx
  UINT v402; // ecx
  UINT v403; // r10d
  int v404; // r15d
  unsigned __int8 *v405; // rsi
  NTSTATUS v406; // ecx
  unsigned int v407; // r10d
  UINT v408; // eax
  UINT v409; // esi
  HANDLE v410; // rax
  _DWORD *v411; // rax
  ULONGLONG v412; // rdx
  ULONGLONG v413; // rcx
  __int64 v414; // r10
  HANDLE v415; // rax
  unsigned int *v416; // r13
  unsigned int *v417; // r15
  int v418; // ecx
  unsigned __int64 v419; // r8
  unsigned __int8 v420; // al
  unsigned __int8 *v421; // r11
  int v422; // r10d
  unsigned int v423; // r9d
  int v424; // edi
  int v425; // r8d
  int v426; // ecx
  unsigned int v427; // r8d
  unsigned int v428; // r9d
  unsigned int v429; // ecx
  _BYTE *v430; // rdi
  unsigned int v431; // ebx
  char v432; // r12
  unsigned int v433; // r9d
  unsigned __int64 v434; // rdx
  _BYTE *v435; // r12
  _BYTE *v436; // rdi
  int v437; // r15d
  int v438; // r13d
  int v439; // r14d
  int v440; // esi
  int v441; // r11d
  int v442; // r8d
  int v443; // r10d
  int v444; // r8d
  int v445; // r10d
  int v446; // r9d
  int v447; // r8d
  int v448; // r10d
  unsigned int v449; // edx
  int v450; // r9d
  int v451; // ecx
  int v452; // edx
  int v453; // r8d
  UINT v454; // r9d
  int v455; // edx
  unsigned int v456; // r8d
  unsigned int v457; // r9d
  int v458; // edx
  int v459; // r8d
  int v460; // r9d
  UINT v461; // edx
  int v462; // r8d
  int v463; // r9d
  int v464; // edx
  int v465; // r8d
  unsigned int v466; // r9d
  int v467; // edx
  HANDLE v468; // rax
  _QWORD *v469; // rbx
  ULONGLONG *v470; // rbx
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  HANDLE v475; // rax
  int v476; // eax
  UINT v477; // edx
  NTSTATUS v478; // ebx
  UINT v479; // r10d
  UINT v480; // r10d
  unsigned int v481; // ebx
  HANDLE v482; // rax
  ULONGLONG v483; // rcx
  int v484; // edi
  HANDLE v485; // rax
  void *v486; // rax
  HANDLE v487; // rax
  _OWORD *v488; // rax
  HANDLE v489; // rax
  _QWORD *v490; // rax
  ULONGLONG v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  ULONGLONG v496; // rax
  ULONGLONG v497; // rcx
  ULONGLONG v498; // rcx
  HANDLE v499; // rax
  int v500; // ebx
  NTSTATUS v501; // eax
  int v502; // r10d
  int v503; // eax
  unsigned __int64 v504; // rax
  HANDLE v505; // rax
  void *v506; // rbx
  HANDLE v507; // rax
  void *v508; // rbx
  HANDLE v509; // rax
  void *v510; // rbx
  HANDLE v511; // rax
  HANDLE v512; // rax
  HANDLE v513; // rax
  HANDLE v514; // rax
  void *v515; // rsi
  HANDLE v516; // rax
  void *v517; // rsi
  HANDLE v518; // rax
  void *v519; // rsi
  HANDLE v520; // rax
  HANDLE v521; // rax
  void *v522; // rbx
  HANDLE v523; // rax
  ULONGLONG v524; // rdx
  unsigned int v525; // r10d
  unsigned int v526; // r11d
  int *v527; // rcx
  void *v528; // r11
  size_t *v529; // rcx
  NTSTATUS v530; // eax
  unsigned int v531; // ebx
  HANDLE v532; // rax
  unsigned int v533; // r10d
  unsigned int v534; // ebx
  unsigned int v535; // r11d
  size_t *v536; // rcx
  unsigned int i1; // r11d
  unsigned int v538; // ebx
  int v539; // r10d
  int v540; // r11d
  UINT v541; // r10d
  int v542; // eax
  bool v543; // sf
  FARPROC v544; // rax
  unsigned int v545; // r10d
  NTSTATUS v546; // eax
  UINT v547; // edx
  unsigned int *v548; // rcx
  int v549; // r10d
  ULONGLONG v550; // rbx
  UINT v551; // edx
  int v552; // r10d
  UINT v553; // edx
  int v554; // r10d
  void *v555; // r11
  UINT v556; // edx
  int v557; // r10d
  UINT v558; // edx
  int v559; // r10d
  UINT v560; // r11d
  int v561; // r10d
  int v562; // r11d
  HANDLE v563; // rax
  _DWORD *v564; // rax
  unsigned int *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rcx
  HANDLE v568; // rax
  void *v569; // rcx
  size_t *v570; // rcx
  HANDLE v571; // rax
  void *v572; // rcx
  _QWORD *v573; // rax
  HANDLE v574; // rax
  HANDLE v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  DirectUI *v578; // r11
  ULONGLONG v579; // r10
  unsigned __int8 v580; // al
  unsigned __int8 *v581; // r8
  ULONGLONG v582; // rdx
  int v583; // ecx
  int v584; // edi
  int v585; // r10d
  int v586; // r9d
  char v587; // r12
  _BYTE *v588; // rcx
  unsigned int v589; // r8d
  unsigned int v590; // r9d
  int v591; // ebx
  int v592; // edi
  int v593; // r12d
  char v594; // al
  int v595; // r9d
  int v596; // r14d
  ULONGLONG v597; // r12
  int v598; // r10d
  _BYTE *v599; // r13
  int v600; // r15d
  int v601; // r11d
  unsigned __int8 *v602; // rax
  int v603; // ecx
  int v604; // esi
  int v605; // ebx
  int v606; // esi
  int v607; // edx
  int v608; // ebx
  unsigned int v609; // r8d
  int v610; // r9d
  unsigned int v611; // edx
  int v612; // r8d
  int v613; // r9d
  unsigned int v614; // edx
  int v615; // r8d
  int v616; // r10d
  int v617; // r11d
  unsigned int v618; // r9d
  int v619; // r8d
  unsigned int v620; // r9d
  int v621; // r10d
  int v622; // r11d
  int v623; // edx
  int v624; // r8d
  unsigned int v625; // r9d
  int v626; // edx
  int v627; // r10d
  int v628; // r8d
  int v629; // ecx
  unsigned int v630; // edi
  ULONGLONG i2; // rcx
  NTSTATUS v632; // eax
  UINT v633; // edx
  void *v634; // r10
  _DWORD *v635; // r11
  ULONGLONG v636; // rdx
  UINT v637; // edx
  ULONGLONG v638; // rdx
  __int64 v639; // r8
  UINT *v640; // rdi
  void *v641; // r11
  void *v642; // r10
  ULONGLONG v643; // r11
  ULONGLONG v644; // r10
  UINT v645; // r10d
  ULONGLONG v646; // r11
  UINT v647; // edx
  void *v648; // rbx
  HANDLE v649; // rax
  int v650; // ecx
  size_t *v651; // rcx
  unsigned int v652; // r11d
  unsigned int v653; // ebx
  int v654; // r11d
  __int128 v656; // [rsp+30h] [rbp-D0h]
  _DWORD *v657; // [rsp+30h] [rbp-D0h]
  void *v658; // [rsp+38h] [rbp-C8h]
  size_t *v659; // [rsp+40h] [rbp-C0h]
  unsigned int *v660; // [rsp+40h] [rbp-C0h]
  ULONGLONG v661; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG ullAugend; // [rsp+50h] [rbp-B0h] BYREF
  int v663; // [rsp+58h] [rbp-A8h]
  LPVOID v664; // [rsp+60h] [rbp-A0h]
  ULONGLONG v665; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v666; // [rsp+70h] [rbp-90h]
  UINT uAddend[4]; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v668; // [rsp+88h] [rbp-78h]
  int v669; // [rsp+90h] [rbp-70h]
  LPVOID v670; // [rsp+98h] [rbp-68h]
  unsigned int v671; // [rsp+A0h] [rbp-60h]
  ULONGLONG Size; // [rsp+A8h] [rbp-58h] BYREF
  UINT v673; // [rsp+B0h] [rbp-50h]
  _BYTE *v674; // [rsp+B8h] [rbp-48h]
  _DWORD *pullResult_4; // [rsp+C0h] [rbp-40h] BYREF
  UINT v676[4]; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG v678; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v679; // [rsp+E8h] [rbp-18h] BYREF
  UINT v680; // [rsp+F0h] [rbp-10h] BYREF
  int v681; // [rsp+F4h] [rbp-Ch]
  int v682; // [rsp+F8h] [rbp-8h]
  UINT v683; // [rsp+FCh] [rbp-4h] BYREF
  DirectUI *v684; // [rsp+100h] [rbp+0h]
  ULONGLONG v685; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v686; // [rsp+110h] [rbp+10h] BYREF
  SIZE_T dwBytes; // [rsp+118h] [rbp+18h]
  void *Src; // [rsp+120h] [rbp+20h]
  unsigned __int64 v689; // [rsp+128h] [rbp+28h] BYREF
  int v690; // [rsp+130h] [rbp+30h]
  UINT v691; // [rsp+134h] [rbp+34h] BYREF
  UINT v692; // [rsp+138h] [rbp+38h] BYREF
  _OWORD *v693; // [rsp+140h] [rbp+40h]
  unsigned __int8 *v694; // [rsp+148h] [rbp+48h]
  int v695; // [rsp+150h] [rbp+50h]
  UINT v696; // [rsp+154h] [rbp+54h] BYREF
  UINT v697; // [rsp+158h] [rbp+58h] BYREF
  int *v698; // [rsp+160h] [rbp+60h] BYREF
  HMODULE phModule; // [rsp+168h] [rbp+68h] BYREF
  HMODULE hModule; // [rsp+170h] [rbp+70h] BYREF
  void *v701; // [rsp+178h] [rbp+78h]
  __int128 v702; // [rsp+180h] [rbp+80h] BYREF
  __int128 v703; // [rsp+190h] [rbp+90h]
  __int128 v704; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v705; // [rsp+1B0h] [rbp+B0h]
  size_t *uAugend; // [rsp+240h] [rbp+140h] BYREF
  size_t pcchLength; // [rsp+248h] [rbp+148h] BYREF
  UINT *puResult; // [rsp+250h] [rbp+150h] BYREF
  ULONGLONG nn; // [rsp+258h] [rbp+158h] BYREF

  v0 = 0;
  v1 = 0;
  v695 = 0;
  LODWORD(v693) = 0;
  v689 = 0LL;
  v698 = 0LL;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v689, v2);
  v3 = 1;
  v701 = (void *)v689;
  if ( !v689 )
  {
    v9 = -2147024882;
    goto LABEL_854;
  }
  v4 = 0LL;
  v682 = 0;
  v5 = 0LL;
  v690 = 0;
  v665 = 0LL;
  *(_OWORD *)uAddend = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v681 = -1;
  v685 = (ULONGLONG)v7;
  v8 = v7;
  if ( v7 )
  {
    *v7 = xmmword_180724110;
    v7[1] = xmmword_180724120;
    v7[2] = xmmword_180724130;
    v7[3] = xmmword_180724140;
    v7[4] = xmmword_180724150;
    v7[5] = xmmword_180724160;
    v7[6] = xmmword_180724170;
    v7[7] = xmmword_180724180;
    v7[8] = xmmword_180724190;
    v7[9] = xmmword_1807241A0;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    if ( v11 )
    {
      v4 = v11;
      *v11 = qword_180724108;
      v670 = v11;
      v678 = __rdtsc();
      LODWORD(uAugend) = 0;
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v12 = RtlUIntAdd(0, (UINT)puResult, (UINT *)&uAugend);
      v9 = v12 | 0x10000000;
      LODWORD(pcchLength) = v12 | 0x10000000;
      if ( v12 < 0 )
      {
        goto LABEL_486;
      }
      LODWORD(puResult) = v13;
      LODWORD(pcchLength) = RtlUIntAdd(v13 + 4, 0xA0u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v14 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v14 | 0x10000000;
      LODWORD(pcchLength) = v14 | 0x10000000;
      if ( v14 < 0 )
      {
        goto LABEL_486;
      }
      LODWORD(puResult) = v15;
      LODWORD(pcchLength) = RtlUIntAdd(v15 + 4, v15 + 8, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v16 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v16 | 0x10000000;
      LODWORD(pcchLength) = v16 | 0x10000000;
      if ( v16 < 0 )
      {
        goto LABEL_486;
      }
      LODWORD(puResult) = v17;
      LODWORD(pcchLength) = RtlUIntAdd(v17 + 4, v17 + 8, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v18 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v18 | 0x10000000;
      LODWORD(pcchLength) = v18 | 0x10000000;
      if ( v18 < 0 )
      {
        goto LABEL_486;
      }
      pcchLength = v20;
      if ( StringCchLengthW(L"AppDefaults-UseAlternateProgIds", v19, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_4;
      }
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (pcchLength + 1), (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v21 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v21 | 0x10000000;
      LODWORD(pcchLength) = v21 | 0x10000000;
      if ( v21 < 0 )
      {
        goto LABEL_486;
      }
      LODWORD(puResult) = v22;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v23 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v23 | 0x10000000;
      LODWORD(pcchLength) = v23 | 0x10000000;
      if ( v23 < 0 )
      {
        goto LABEL_486;
      }
      LODWORD(puResult) = v24;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_486;
      }
      v25 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v25 | 0x10000000;
      LODWORD(pcchLength) = v25 | 0x10000000;
      if ( v25 < 0 )
      {
        goto LABEL_486;
      }
      uAddend[1] = (unsigned int)uAugend;
      v26 = (unsigned int)uAugend;
      v27 = GetProcessHeap();
      v28 = (UINT *)HeapAlloc(v27, 8u, v26);
      if ( !v28 )
      {
        v9 = -1073741801;
        LODWORD(pcchLength) = -1073741801;
LABEL_24:
        v5 = (size_t *)v665;
        goto LABEL_486;
      }
      *(_QWORD *)&uAddend[2] = v28;
      LODWORD(nn) = 0;
      LODWORD(pullResult_4) = 0;
      uAddend[0] = 0;
      v674 = 0LL;
      puResult = v28;
      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v28, 4uLL, (ULONGLONG *)&pullResult_4);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_482;
      }
      if ( (unsigned __int64)(v29 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_78;
      }
      v30 = pullResult_4;
      *v29 = 4;
      *v30 = 0;
      v31 = *(UINT **)&uAddend[2];
      v32 = uAddend[0] + 1;
      LODWORD(pullResult_4) = 0;
      ++uAddend[0];
      v674 = 0LL;
      if ( *(_QWORD *)&uAddend[2] )
      {
        puResult = *(UINT **)&uAddend[2];
        for ( i = 0; i < v32; ++i )
        {
          v34 = *v31;
          LODWORD(uAugend) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v34, (UINT *)&uAugend);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlULongLongAdd(v35, (unsigned int)uAugend, (ULONGLONG *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          v31 = puResult;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v31, 4uLL, (ULONGLONG *)&pullResult_4);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        if ( (unsigned __int64)(v36 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_78;
        }
        v37 = pullResult_4;
        *v36 = 160;
        *v37 = *v8;
        v37[1] = v8[1];
        v37[2] = v8[2];
        v37[3] = v8[3];
        v37[4] = v8[4];
        v37[5] = v8[5];
        v37[6] = v8[6];
        v37[7] = v8[7];
        v37[8] = v8[8];
        v37[9] = v8[9];
      }
      else
      {
        LODWORD(uAugend) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 0xA0u, (UINT *)&uAugend);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
      }
      v38 = *(UINT **)&uAddend[2];
      v39 = uAddend[0] + 1;
      LODWORD(pullResult_4) = 0;
      ++uAddend[0];
      v674 = 0LL;
      if ( *(_QWORD *)&uAddend[2] )
      {
        puResult = *(UINT **)&uAddend[2];
        for ( j = 0; j < v39; ++j )
        {
          v41 = *v38;
          LODWORD(uAugend) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v41, (UINT *)&uAugend);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlULongLongAdd(v42, (unsigned int)uAugend, (ULONGLONG *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          v38 = puResult;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v38, 4uLL, (ULONGLONG *)&pullResult_4);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        if ( (unsigned __int64)(v43 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_78;
        }
        v44 = pullResult_4;
        *v43 = 8;
        *v44 = *v4;
      }
      else
      {
        LODWORD(uAugend) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
      }
      v45 = *(UINT **)&uAddend[2];
      v46 = uAddend[0] + 1;
      LODWORD(pullResult_4) = 0;
      ++uAddend[0];
      v674 = 0LL;
      if ( *(_QWORD *)&uAddend[2] )
      {
        puResult = *(UINT **)&uAddend[2];
        for ( k = 0; k < v46; ++k )
        {
          v49 = *v45;
          LODWORD(uAugend) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v49, (UINT *)&uAugend);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          LODWORD(pcchLength) = RtlULongLongAdd(v50, (unsigned int)uAugend, (ULONGLONG *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          v45 = puResult;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v45, 4uLL, (ULONGLONG *)&pullResult_4);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        if ( (unsigned __int64)(v51 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_78;
        }
        v52 = (ULONGLONG *)pullResult_4;
        v53 = v678;
        *v51 = 8;
        *v52 = v53;
      }
      else
      {
        LODWORD(uAugend) = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&uAugend);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
        LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_482;
        }
      }
      uAugend = 0LL;
      ++uAddend[0];
      if ( StringCchLengthW(L"AppDefaults-UseAlternateProgIds", v47, (size_t *)&uAugend) < 0 )
      {
        v9 = -1073741762;
LABEL_481:
        LODWORD(pcchLength) = v9;
        goto LABEL_482;
      }
      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, 1uLL, (ULONGLONG *)&uAugend);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(pullResult_4) = 0;
        v674 = 0LL;
        v55 = (unsigned int)(2 * (_DWORD)uAugend);
        if ( !(_DWORD)v55 )
        {
          v9 = -1073741811;
          goto LABEL_481;
        }
        v56 = *(UINT **)&uAddend[2];
        if ( *(_QWORD *)&uAddend[2] )
        {
          Size = *(_QWORD *)&uAddend[2];
          for ( m = 0; ; m = (_DWORD)puResult + 1 )
          {
            LODWORD(puResult) = m;
            if ( m >= v54 )
            {
              break;
            }
            v59 = *v56;
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, v59, (UINT *)&uAugend);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(v60, (unsigned int)uAugend, &Size);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_80;
            }
            v56 = (UINT *)Size;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v56, 4uLL, (ULONGLONG *)&pullResult_4);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)v61 + v55 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_78;
            }
            v62 = pullResult_4;
            *v61 = v55;
            memcpy_0(v62, L"AppDefaults-UseAlternateProgIds", (unsigned int)v55);
            v54 = uAddend[0];
            goto LABEL_70;
          }
        }
        else
        {
          LODWORD(uAugend) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(4u, v55, (UINT *)&uAugend);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_482;
          }
          v57 = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
          v54 = uAddend[0];
          v9 = v57;
          LODWORD(pcchLength) = v57;
          if ( v57 >= 0 )
          {
LABEL_70:
            uAddend[0] = ++v54;
LABEL_81:
            v63 = *(UINT **)&uAddend[2];
            LODWORD(pullResult_4) = 0;
            v674 = 0LL;
            if ( *(_QWORD *)&uAddend[2] )
            {
              puResult = *(UINT **)&uAddend[2];
              for ( n = 0; n < v54; ++n )
              {
                v65 = *v63;
                LODWORD(uAugend) = 0;
                LODWORD(pcchLength) = RtlUIntAdd(4u, v65, (UINT *)&uAugend);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                LODWORD(pcchLength) = RtlULongLongAdd(v66, (unsigned int)uAugend, (ULONGLONG *)&puResult);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_482;
                }
                v63 = puResult;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v63, 4uLL, (ULONGLONG *)&pullResult_4);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              if ( (unsigned __int64)(v67 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
              {
                goto LABEL_78;
              }
              v68 = pullResult_4;
              *v67 = 4;
              *v68 = 0;
            }
            else
            {
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
            }
            v69 = *(UINT **)&uAddend[2];
            v70 = uAddend[0] + 1;
            LODWORD(pullResult_4) = 0;
            ++uAddend[0];
            v674 = 0LL;
            if ( !*(_QWORD *)&uAddend[2] )
            {
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
LABEL_105:
              ++uAddend[0];
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v76, 8u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd(v77, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v78 = (int)uAugend;
              v79 = 0LL;
              v664 = 0LL;
              LODWORD(puResult) = (_DWORD)uAugend;
              pcchLength = __rdtsc();
              v683 = 8;
              v663 = 0;
              v81 = RtlUIntAdd(8u, uAddend[1], &v683);
              if ( v81 < 0 )
              {
                LODWORD(puResult) = v78;
              }
              else
              {
                v82 = (v683 + 7) & 0xFFFFFFF8;
                if ( v82 < v683 )
                {
                  v9 = -805306219;
LABEL_121:
                  LODWORD(pcchLength) = v9;
LABEL_132:
                  v4 = v670;
                  goto LABEL_24;
                }
                v683 = (v683 + 7) & 0xFFFFFFF8;
                v83 = v82;
                v84 = GetProcessHeap();
                lpMem = HeapAlloc(v84, 8u, v83);
                v85 = (size_t *)lpMem;
                if ( !lpMem )
                {
                  v9 = -805306345;
                  goto LABEL_121;
                }
                *(_DWORD *)lpMem = uAddend[0];
                uAugend = v85;
                v81 = RtlULongLongAdd((ULONGLONG)v85, 4uLL, (ULONGLONG *)&uAugend);
                if ( v81 >= 0 )
                {
                  v87 = uAugend;
                  *(_DWORD *)uAugend = uAddend[1];
                  v81 = RtlULongLongAdd((ULONGLONG)v87, v86, (ULONGLONG *)&uAugend);
                  if ( v81 >= 0 )
                  {
                    *(size_t *)((char *)v85 + v683 - 8) = pcchLength;
                    memcpy_0(uAugend, *(const void **)&uAddend[2], uAddend[1]);
                    v80 = v683;
                    v79 = (unsigned __int8 *)v85;
                    v663 = v683;
                    v664 = v85;
                    goto LABEL_128;
                  }
                  v85 = (size_t *)lpMem;
                }
                v88 = GetProcessHeap();
                HeapFree(v88, 0, v85);
                v80 = 0;
              }
LABEL_128:
              v89 = 0LL;
              v669 = 0;
              v661 = 0LL;
              v9 = v81 | 0x10000000;
              v656 = 0uLL;
              LODWORD(pcchLength) = v9;
              v659 = 0LL;
              v668 = 0LL;
              if ( v9 < 0 )
              {
                goto LABEL_324;
              }
              if ( !v79 )
              {
                v9 = -805306355;
                LODWORD(pcchLength) = -805306355;
LABEL_131:
                v3 = 1;
                goto LABEL_132;
              }
              if ( !v80
                || (v90 = v80,
                    lpMem = (LPVOID)v80,
                    dwBytes = v80 + 8LL,
                    Src = DirectUI::HAlloc((DirectUI *)dwBytes),
                    (v91 = Src) == 0LL) )
              {
                v9 = -805306367;
                goto LABEL_399;
              }
              v92 = 0LL;
              ullAugend = 0LL;
              v93 = 0;
              LOBYTE(uAugend) = 0;
              if ( v663 )
              {
                do
                {
                  v93 ^= v79[v92++];
                }
                while ( v92 < v90 );
                LOBYTE(uAugend) = v93;
              }
              v666 = 0xC81ECB17B1B54A58uLL;
              Size = (ULONGLONG)Src;
              v94 = v79;
              v95 = v90 & 7;
              if ( (v90 & 7) != 0 )
              {
                v96 = 0;
                v97 = 0;
                v98 = 0;
                v671 = 0;
                LODWORD(pcchLength) = 0;
                if ( v95 )
                {
                  do
                  {
                    v99 = *v94++;
                    v663 = 8 * v98;
                    if ( v98 >= 4 )
                    {
                      v97 = pcchLength;
                      v96 |= v99 << (56 - v663);
                    }
                    else
                    {
                      v97 = (v99 << (24 - v663)) | pcchLength;
                      LODWORD(pcchLength) = v97;
                    }
                    ++v98;
                  }
                  while ( (int)v98 < (int)v95 );
                  v671 = v96;
                }
                v100 = v97 ^ 0xB17A307A;
                v663 = 0;
                v101 = v671 ^ 0x42F6B18D;
                v102 = v97 ^ 0xB17A307A;
                v103 = v671 ^ 0x42F6B18D;
                if ( v95 )
                {
                  v104 = Src;
                  do
                  {
                    Size = (ULONGLONG)(v104 + 1);
                    if ( (unsigned int)v663 >= 4 )
                    {
                      v103 = __ROR4__(v103, 24);
                      v105 = v103;
                    }
                    else
                    {
                      v102 = __ROR4__(v102, 24);
                      v105 = v102;
                    }
                    ++v663;
                    *v104 = v105;
                    v104 = (_BYTE *)Size;
                  }
                  while ( v663 < (int)v95 );
                }
                if ( v95 <= 4 )
                {
                  v106 = 0;
                  if ( v95 < 4 )
                  {
                    v100 = v100 >> (32 - 8 * v95) << (32 - 8 * v95);
                  }
                }
                else
                {
                  v106 = v101 >> (64 - 8 * v95) << (64 - 8 * v95);
                }
              }
              else
              {
                v100 = 0;
                v106 = -1;
                LODWORD(pcchLength) = 0;
                v671 = 0;
              }
              v674 = (_BYTE *)((unsigned __int64)lpMem >> 3);
              if ( (unsigned __int64)lpMem >> 3 )
              {
                v107 = (_BYTE *)Size;
                v108 = v674;
                v109 = v671;
                v110 = pcchLength;
                LODWORD(v684) = WORD1(v666);
                v111 = 19032;
                v673 = HIWORD(v666);
                v112 = HIDWORD(v666) ^ 0xB1B54A58;
                v663 = 19032;
                do
                {
                  v113 = v94[3] | ((v94[2] | ((v94[1] | (*v94 << 8)) << 8)) << 8);
                  v114 = v94[7] | ((v94[6] | ((v94[5] | (v94[4] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v94 + 8);
                  v115 = v106 ^ v114;
                  v116 = (v106 ^ v114) - v111;
                  v117 = __ROR4__(v100 ^ v113 ^ v116, 15);
                  v118 = v100 ^ v113 ^ HIDWORD(v666) ^ v116;
                  v119 = v115 ^ (__ROR4__(v118, 7) + WORD1(v666) * v117);
                  v120 = v118 ^ (WORD2(v666) * __ROR4__(v119 - 1313519016, 9) - __ROR4__(v119, 10));
                  v121 = v119 ^ (__ROR4__(v120, 27) + HIWORD(v666) * __ROR4__(WORD2(v666) ^ v120, 28));
                  v122 = v120 ^ (HIDWORD(v666) - (v121 ^ 0xB1B54A58));
                  v123 = v121 ^ (WORD1(v666) * (v122 - v663) - (v122 >> 6));
                  v124 = v122 ^ (v663 * (WORD2(v666) ^ __ROR4__(v123, 15)));
                  v125 = v123 ^ (WORD2(v666) * (v673 + __ROR4__(~v124, 3)));
                  v126 = v124 ^ (v125 - v663 - HIDWORD(v666));
                  v127 = v125 ^ ((_DWORD)v684 * (v126 ^ HIWORD(v666))) ^ __ROR4__(v126, 10);
                  v128 = v126 ^ __ROR4__(v127, 3) ^ (WORD2(v666) * __ROR4__(v127 ^ v663, 26));
                  v129 = v127 ^ (v663 * (__ROR4__(v128, 15) - HIWORD(v666)));
                  v130 = v128 ^ ((v129 ^ (v129 >> 14)) >> 1) ^ (v663 * (v673 ^ v129)) ^ (v663
                                                                                       * __ROR4__(
                                                                                           v129 - WORD2(v666),
                                                                                           29));
                  v131 = v129 ^ (WORD1(v666) * (v130 - WORD2(v666)) - (v130 >> 13));
                  v132 = v130 ^ __ROR4__(v131, 11) ^ (WORD2(v666) * __ROR4__(-1313519016 - v131, 9));
                  v133 = v131 ^ (v132 + 1313519016 - HIWORD(v666));
                  v134 = v132 ^ (v663 * (v133 ^ WORD1(v666)) - __ROR4__(v133, 7));
                  v135 = v133 ^ (WORD1(v666) * __ROR4__(v134 ^ HIWORD(v666), 28) - __ROR4__(v134, 16));
                  v136 = v134 ^ (__ROR4__(v135, 4) + WORD2(v666) * __ROR4__(-1313519016 - v135, 10));
                  v137 = v135 ^ __ROR4__(v136, 9) ^ (HIWORD(v666) * __ROR4__(v136 + 1313519016, 4));
                  v138 = v136 ^ (v663 * __ROR4__(v137 ^ HIDWORD(v666), 24) - __ROR4__(v137, 30));
                  v139 = v137 ^ (WORD1(v666) * __ROR4__(HIDWORD(v666) - v138, 11) - __ROR4__(v138, 12));
                  v140 = v110;
                  v110 = v113;
                  v94 = (unsigned __int8 *)pcchLength;
                  v141 = v138 ^ (v139 >> 8) ^ (WORD2(v666) * (v139 ^ WORD1(v666)));
                  v100 = v141 ^ v140;
                  v107[3] = v100;
                  v142 = v139 ^ v109 ^ v112;
                  v111 = v663;
                  v106 = v141 ^ v142;
                  v107[7] = v106;
                  v109 = v114;
                  v107[2] = __ROR4__(v100, 8);
                  v107[6] = __ROR4__(v106, 8);
                  v107[1] = __ROR4__(v100, 16);
                  v107[5] = __ROR4__(v106, 16);
                  *v107 = __ROR4__(v100, 24);
                  v107[4] = __ROR4__(v106, 24);
                  v107 += 8;
                  --v108;
                }
                while ( v108 );
                v93 = (unsigned __int8)uAugend;
                v89 = (unsigned int *)v661;
                v79 = (unsigned __int8 *)v664;
                v8 = (_OWORD *)v685;
                v91 = Src;
              }
              *(_QWORD *)((char *)lpMem + (_QWORD)v91) = v93;
              v143 = GetProcessHeap();
              uAugend = (size_t *)HeapAlloc(v143, 8u, 0x30uLL);
              v144 = uAugend;
              if ( uAugend )
              {
                *(_DWORD *)uAugend = dwBytes;
                v146 = GetProcessHeap();
                v147 = HeapAlloc(v146, 8u, (unsigned int)dwBytes);
                if ( !v147 )
                {
                  goto LABEL_165;
                }
                v144[1] = (size_t)v147;
                memcpy_0(v147, Src, (unsigned int)dwBytes);
                *((_DWORD *)v144 + 4) = 160;
                v148 = GetProcessHeap();
                v149 = HeapAlloc(v148, 8u, 0xA0uLL);
                if ( !v149 )
                {
                  goto LABEL_165;
                }
                v144[3] = (size_t)v149;
                *v149 = xmmword_1807241B0;
                v149[1] = xmmword_1807241C0;
                v149[2] = xmmword_1807241D0;
                v149[3] = xmmword_1807241E0;
                v149[4] = xmmword_1807241F0;
                v149[5] = xmmword_180724200;
                v149[6] = xmmword_180724210;
                v149[7] = xmmword_180724220;
                v149[8] = xmmword_180724230;
                v149[9] = xmmword_180724240;
                *((_DWORD *)v144 + 8) = 8;
                v150 = GetProcessHeap();
                v151 = HeapAlloc(v150, 8u, 8uLL);
                if ( v151 )
                {
                  v144[5] = (size_t)v151;
                  *v151 = qword_180724250;
                  ullAugend = (ULONGLONG)v144;
                  v145 = 0;
                  v89 = (unsigned int *)ullAugend;
                  ullAugend = 0LL;
                }
                else
                {
LABEL_165:
                  v145 = -1073741801;
                  v152 = uAugend;
                  pcchLength = uAugend[1];
                  if ( pcchLength )
                  {
                    v153 = GetProcessHeap();
                    HeapFree(v153, 0, (LPVOID)pcchLength);
                    v152 = uAugend;
                    uAugend[1] = 0LL;
                  }
                  pcchLength = v152[3];
                  if ( pcchLength )
                  {
                    v154 = GetProcessHeap();
                    HeapFree(v154, 0, (LPVOID)pcchLength);
                    v152 = uAugend;
                    uAugend[3] = 0LL;
                  }
                  pcchLength = v152[5];
                  if ( pcchLength )
                  {
                    v155 = GetProcessHeap();
                    HeapFree(v155, 0, (LPVOID)pcchLength);
                    uAugend[5] = 0LL;
                  }
                  v156 = GetProcessHeap();
                  HeapFree(v156, 0, uAugend);
                }
              }
              else
              {
                v145 = -1073741801;
              }
              v157 = GetProcessHeap();
              HeapFree(v157, 0, Src);
              v158 = ullAugend;
              if ( ullAugend )
              {
                uAugend = *(size_t **)(ullAugend + 8);
                if ( uAugend )
                {
                  v159 = GetProcessHeap();
                  HeapFree(v159, 0, uAugend);
                  v158 = ullAugend;
                  *(_QWORD *)(ullAugend + 8) = 0LL;
                }
                uAugend = *(size_t **)(v158 + 24);
                if ( uAugend )
                {
                  v160 = GetProcessHeap();
                  HeapFree(v160, 0, uAugend);
                  v158 = ullAugend;
                  *(_QWORD *)(ullAugend + 24) = 0LL;
                }
                uAugend = *(size_t **)(v158 + 40);
                if ( uAugend )
                {
                  v161 = GetProcessHeap();
                  HeapFree(v161, 0, uAugend);
                  *(_QWORD *)(ullAugend + 40) = 0LL;
                }
                v162 = GetProcessHeap();
                HeapFree(v162, 0, (LPVOID)ullAugend);
              }
              v9 = v145 | 0x10000000;
              LODWORD(pcchLength) = v9;
              if ( v9 < 0 )
              {
                goto LABEL_325;
              }
              v163 = *v89;
              v673 = 0;
              LODWORD(uAugend) = 4;
              v165 = RtlUIntAdd(4u, v163, (UINT *)&uAugend);
              if ( v165 >= 0 )
              {
                v165 = RtlUIntAdd((UINT)uAugend, v164, (UINT *)&uAugend);
                if ( v165 >= 0 )
                {
                  v165 = RtlUIntAdd((UINT)uAugend, v89[4], (UINT *)&uAugend);
                  if ( v165 >= 0 )
                  {
                    v165 = RtlUIntAdd((UINT)uAugend, v166, (UINT *)&uAugend);
                    if ( v165 >= 0 )
                    {
                      v165 = RtlUIntAdd((UINT)uAugend, v89[8], (UINT *)&uAugend);
                      if ( v165 >= 0 )
                      {
                        v167 = (unsigned int)uAugend;
                        v168 = GetProcessHeap();
                        lpMem = HeapAlloc(v168, 8u, v167);
                        v169 = lpMem;
                        if ( !lpMem )
                        {
                          v9 = -805306345;
LABEL_399:
                          LODWORD(pcchLength) = v9;
                          goto LABEL_325;
                        }
                        v170 = *v89;
                        pcchLength = (size_t)lpMem;
                        *(_DWORD *)lpMem = v170;
                        v165 = RtlULongLongAdd((ULONGLONG)v169, 4uLL, &pcchLength);
                        if ( v165 < 0 )
                        {
                          goto LABEL_196;
                        }
                        memcpy_0((void *)pcchLength, *((const void **)v89 + 1), *v89);
                        v165 = RtlULongLongAdd(pcchLength, *v89, &pcchLength);
                        if ( v165 < 0 )
                        {
                          goto LABEL_196;
                        }
                        v171 = pcchLength;
                        *(_DWORD *)pcchLength = v89[4];
                        v165 = RtlULongLongAdd(v171, 4uLL, &pcchLength);
                        if ( v165 < 0
                          || (memcpy_0((void *)pcchLength, *((const void **)v89 + 3), v89[4]),
                              v165 = RtlULongLongAdd(pcchLength, v89[4], &pcchLength),
                              v165 < 0)
                          || (v172 = pcchLength,
                              *(_DWORD *)pcchLength = v89[8],
                              v165 = RtlULongLongAdd(v172, 4uLL, &pcchLength),
                              v165 < 0)
                          || (memcpy_0((void *)pcchLength, *((const void **)v89 + 5), v89[8]),
                              v165 = RtlULongLongAdd(pcchLength, v89[8], &pcchLength),
                              v165 < 0) )
                        {
LABEL_196:
                          v173 = GetProcessHeap();
                          HeapFree(v173, 0, lpMem);
                        }
                        else
                        {
                          *(_QWORD *)&v656 = lpMem;
                          v673 = (unsigned int)uAugend;
                        }
                      }
                    }
                  }
                }
              }
              v9 = v165 | 0x10000000;
              LODWORD(pcchLength) = v9;
              if ( v9 < 0 )
              {
                goto LABEL_325;
              }
              v692 = 8;
              v174 = RtlUIntAdd(8u, (UINT)puResult, &v692);
              v9 = v174 | 0x10000000;
              LODWORD(pcchLength) = v174 | 0x10000000;
              if ( v174 < 0 )
              {
                goto LABEL_325;
              }
              v175 = ((unsigned __int64)v692 + 7) >> 3;
              if ( 8 * (int)v175 < v692 )
              {
                v9 = -1073741675;
                goto LABEL_399;
              }
              v697 = 8 * v175;
              LODWORD(pcchLength) = RtlUIntAdd(8 * v175, 8u, &v697);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
LABEL_325:
                v269 = GetProcessHeap();
                HeapFree(v269, 0, v79);
                goto LABEL_326;
              }
              if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
              {
                v177 = *(_DWORD **)&uAddend[2];
                v178 = 0;
                ullAugend = *(_QWORD *)&uAddend[2];
                while ( 1 )
                {
                  LODWORD(uAugend) = v178;
                  if ( v178 )
                  {
                    break;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v177, 4uLL, &ullAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_212;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(ullAugend, *v179, &ullAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    goto LABEL_212;
                  }
                  v177 = (_DWORD *)ullAugend;
                  v178 = (_DWORD)uAugend + 1;
                }
                LODWORD(puResult) = *v177;
                LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v177, 4uLL, &ullAugend);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_212;
                }
                if ( v180 && uAddend[0] > 2 )
                {
                  ullAugend = v180;
                  for ( ii = 0; ; ii = (_DWORD)uAugend + 1 )
                  {
                    LODWORD(uAugend) = ii;
                    if ( ii >= 2 )
                    {
                      break;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd(v180, 4uLL, &ullAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_212;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd(ullAugend, *v186, &ullAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_212;
                    }
                    v180 = ullAugend;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v180, 4uLL, &ullAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(uAugend) = 4;
                    LODWORD(pcchLength) = RtlUIntAdd(4u, v697, (UINT *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_229;
                    }
                    LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL
                      || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend),
                          v9 = pcchLength,
                          (pcchLength & 0x80000000) != 0LL)
                      || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend),
                          v9 = pcchLength,
                          (pcchLength & 0x80000000) != 0LL)
                      || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, *v187, (UINT *)&uAugend),
                          v9 = pcchLength,
                          (pcchLength & 0x80000000) != 0LL) )
                    {
LABEL_229:
                      v181 = 0;
                      LODWORD(uAugend) = 0;
                      if ( v9 < 0 )
                      {
LABEL_232:
                        *(_QWORD *)&v656 = v176;
                        goto LABEL_325;
                      }
                    }
                    else
                    {
                      v181 = (unsigned int)uAugend;
                    }
                    if ( v181 > 0x400000 )
                    {
                      v9 = -2147418113;
                      LODWORD(pcchLength) = -2147418113;
                      goto LABEL_232;
                    }
                    goto LABEL_213;
                  }
LABEL_212:
                  v181 = 0;
                  LODWORD(uAugend) = 0;
                  if ( v9 < 0 )
                  {
                    goto LABEL_325;
                  }
LABEL_213:
                  *(_QWORD *)&v656 = v176;
                  v182 = v181;
                  v183 = GetProcessHeap();
                  *((_QWORD *)&v656 + 1) = HeapAlloc(v183, 8u, v182);
                  if ( !*((_QWORD *)&v656 + 1) )
                  {
                    v9 = -805306345;
                    LODWORD(pcchLength) = -805306345;
                    *((_QWORD *)&v656 + 1) = 0LL;
                    goto LABEL_325;
                  }
                  v184 = v656;
                  phModule = 0LL;
                  v704 = 0LL;
                  v705 = 0LL;
                  if ( !(_QWORD)v656 )
                  {
                    v9 = -2147024809;
LABEL_267:
                    LODWORD(pcchLength) = v9;
                    goto LABEL_325;
                  }
                  LODWORD(v705) = v673;
                  *(_QWORD *)((char *)&v705 + 4) = (unsigned int)uAugend;
                  v704 = v656;
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v190 = ProcAddress(134LL, &v704);
                    v9 = v190 | 0x10000000;
                    LODWORD(pcchLength) = v190 | 0x10000000;
                    if ( v190 >= 0 )
                    {
                      v191 = DWORD1(v705);
                      goto LABEL_245;
                    }
                  }
                  else
                  {
                    LastError = GetLastError();
                    LODWORD(pcchLength) = LastError;
                    v9 = LastError;
                    if ( LastError > 0 )
                    {
                      v9 = (unsigned __int16)LastError | 0x80070000;
                      LODWORD(pcchLength) = v9;
                    }
                    if ( v9 >= 0 )
                    {
                      v9 = -2147467259;
                      goto LABEL_267;
                    }
                  }
                  if ( v9 == -805306333 )
                  {
                    v9 = -2147024774;
                    goto LABEL_399;
                  }
                  if ( v9 < 0 )
                  {
                    goto LABEL_325;
                  }
                  v191 = (unsigned int)uAugend;
LABEL_245:
                  v192 = (unsigned int *)*((_QWORD *)&v656 + 1);
                  LODWORD(uAugend) = 0;
                  v661 = *((_QWORD *)&v656 + 1);
                  if ( v191 >= 4 )
                  {
                    v194 = RtlULongLongAdd(*((ULONGLONG *)&v656 + 1), 4uLL, &v661);
                    if ( v194 < 0 )
                    {
                      goto LABEL_291;
                    }
                    v194 = RtlUIntAdd(0, v193, (UINT *)&uAugend);
                    if ( v194 < 0 )
                    {
                      *((_QWORD *)&v656 + 1) = v192;
                      goto LABEL_290;
                    }
                    v197 = (void *)*v192;
                    LODWORD(puResult) = (_DWORD)v197;
                    if ( v196 - (int)uAugend >= (unsigned int)v197 )
                    {
                      lpMem = v197;
                      Size = v661;
                      v194 = RtlULongLongAdd(v661, (unsigned int)v197, &v661);
                      if ( v194 < 0 )
                      {
                        goto LABEL_291;
                      }
                      v194 = RtlUIntAdd((UINT)uAugend, v198, (UINT *)&uAugend);
                      if ( v194 < 0 )
                      {
                        goto LABEL_291;
                      }
                      if ( (unsigned int)(v199 - (_DWORD)uAugend) >= 4 )
                      {
                        LODWORD(pcchLength) = *(_DWORD *)v661;
                        v194 = RtlULongLongAdd(v661, 4uLL, &v661);
                        if ( v194 < 0 )
                        {
                          goto LABEL_291;
                        }
                        v194 = RtlUIntAdd((UINT)uAugend, v200, (UINT *)&uAugend);
                        if ( v194 < 0 )
                        {
                          goto LABEL_291;
                        }
                        if ( v201 - (int)uAugend >= (unsigned int)pcchLength )
                        {
                          Src = (void *)(unsigned int)pcchLength;
                          dwBytes = v661;
                          v194 = RtlULongLongAdd(v661, (unsigned int)pcchLength, &v661);
                          if ( v194 < 0 )
                          {
                            goto LABEL_291;
                          }
                          v194 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                          if ( v194 < 0 )
                          {
                            goto LABEL_291;
                          }
                          if ( (unsigned int)(v202 - (_DWORD)uAugend) >= 4 )
                          {
                            v673 = *(_DWORD *)v661;
                            v194 = RtlULongLongAdd(v661, 4uLL, &v661);
                            if ( v194 < 0 )
                            {
                              goto LABEL_291;
                            }
                            v194 = RtlUIntAdd((UINT)uAugend, v203, (UINT *)&uAugend);
                            if ( v194 < 0 )
                            {
                              goto LABEL_291;
                            }
                            if ( v204 - (int)uAugend >= v673 )
                            {
                              v194 = RtlUIntAdd((UINT)uAugend, v673, (UINT *)&uAugend);
                              if ( v194 >= 0 )
                              {
                                if ( v206 != (_DWORD)uAugend
                                  || (unsigned int)((_DWORD)puResult + v205 + pcchLength) + 12LL != v206 )
                                {
                                  goto LABEL_264;
                                }
                                v207 = GetProcessHeap();
                                v208 = (size_t *)HeapAlloc(v207, 8u, 0x30uLL);
                                uAugend = v208;
                                if ( !v208 )
                                {
                                  v9 = -805306345;
                                  goto LABEL_267;
                                }
                                if ( Size )
                                {
                                  *(_DWORD *)v208 = (_DWORD)puResult;
                                  v209 = GetProcessHeap();
                                  v210 = HeapAlloc(v209, 8u, (SIZE_T)lpMem);
                                  if ( !v210 )
                                  {
                                    goto LABEL_279;
                                  }
                                  v208[1] = (size_t)v210;
                                  memcpy_0(v210, (const void *)Size, (size_t)lpMem);
                                }
                                else
                                {
                                  *(_DWORD *)v208 = 0;
                                  v208[1] = 0LL;
                                }
                                if ( !dwBytes )
                                {
                                  *((_DWORD *)v208 + 4) = 0;
                                  v208[3] = 0LL;
                                  goto LABEL_277;
                                }
                                *((_DWORD *)v208 + 4) = pcchLength;
                                v211 = GetProcessHeap();
                                v212 = HeapAlloc(v211, 8u, (SIZE_T)Src);
                                if ( v212 )
                                {
                                  v208[3] = (size_t)v212;
                                  memcpy_0(v212, (const void *)dwBytes, (size_t)Src);
LABEL_277:
                                  if ( v661 )
                                  {
                                    v213 = v673;
                                    *((_DWORD *)v208 + 8) = v673;
                                    pcchLength = v213;
                                    v214 = GetProcessHeap();
                                    v215 = HeapAlloc(v214, 8u, pcchLength);
                                    if ( !v215 )
                                    {
                                      goto LABEL_279;
                                    }
                                    v208[5] = (size_t)v215;
                                    memcpy_0(v215, (const void *)v661, pcchLength);
                                  }
                                  else
                                  {
                                    *((_DWORD *)v208 + 8) = 0;
                                    v208[5] = 0LL;
                                  }
                                  v195 = v208;
                                  v194 = 0;
                                  v659 = v195;
LABEL_290:
                                  v664 = v79;
                                  v661 = (ULONGLONG)v89;
                                  goto LABEL_292;
                                }
LABEL_279:
                                v194 = STATUS_NO_MEMORY;
                                v216 = uAugend;
                                v661 = (ULONGLONG)v89;
                                v664 = v79;
                                pcchLength = uAugend[1];
                                if ( pcchLength )
                                {
                                  v217 = GetProcessHeap();
                                  HeapFree(v217, 0, (LPVOID)pcchLength);
                                  v216 = uAugend;
                                  uAugend[1] = 0LL;
                                }
                                pcchLength = v216[3];
                                if ( pcchLength )
                                {
                                  v218 = GetProcessHeap();
                                  HeapFree(v218, 0, (LPVOID)pcchLength);
                                  v216 = uAugend;
                                  uAugend[3] = 0LL;
                                }
                                pcchLength = v216[5];
                                if ( pcchLength )
                                {
                                  v219 = GetProcessHeap();
                                  HeapFree(v219, 0, (LPVOID)pcchLength);
                                  uAugend[5] = 0LL;
                                }
                                v220 = GetProcessHeap();
                                HeapFree(v220, 0, uAugend);
                                v195 = 0LL;
                                v659 = 0LL;
                                v661 = (ULONGLONG)v89;
                                v664 = v79;
LABEL_292:
                                v9 = v194 | 0x10000000;
                                LODWORD(pcchLength) = v9;
                                if ( v9 < 0 )
                                {
                                  goto LABEL_325;
                                }
                                if ( !v195 || (Size = v195[1]) == 0 || !*(_DWORD *)v195 )
                                {
                                  v9 = -805306355;
LABEL_323:
                                  LODWORD(pcchLength) = v9;
                                  v668 = 0LL;
                                  goto LABEL_324;
                                }
                                v221 = *(unsigned int *)v195 - 8LL;
                                v684 = (DirectUI *)v221;
                                v668 = DirectUI::HAlloc((DirectUI *)v221);
                                v222 = (DirectUI *)v668;
                                if ( !v668 )
                                {
LABEL_322:
                                  v9 = -805306367;
                                  goto LABEL_323;
                                }
                                v223 = (unsigned __int8 *)Size;
                                v224 = 0;
                                LOBYTE(uAugend) = 0;
                                v666 = 0x7F1137FAB69605ELL;
                                ullAugend = Size;
                                lpMem = v668;
                                v225 = v221 & 7;
                                if ( (v221 & 7) != 0 )
                                {
                                  v226 = 0;
                                  LODWORD(puResult) = 0;
                                  v671 = 0;
                                  v227 = 0;
                                  do
                                  {
                                    v228 = *v223++;
                                    LODWORD(pcchLength) = 8 * v226;
                                    if ( (unsigned int)v226 >= 4 )
                                    {
                                      v229 = (v228 << (56 - pcchLength)) | (unsigned int)puResult;
                                      LODWORD(puResult) = v229;
                                    }
                                    else
                                    {
                                      v229 = (unsigned int)puResult;
                                      v227 |= v228 << (24 - pcchLength);
                                    }
                                    ++v226;
                                  }
                                  while ( v226 < (int)v225 );
                                  v671 = v227;
                                  ullAugend = (ULONGLONG)v223;
                                  LODWORD(pcchLength) = 0;
                                  v230 = v229 ^ 0x699A899C;
                                  v231 = v227 ^ 0x92F65A5;
                                  v232 = v227 ^ 0x92F65A5;
                                  v233 = v230;
                                  if ( (v221 & 7) != 0 )
                                  {
                                    v234 = v668;
                                    do
                                    {
                                      v674 = v234 + 1;
                                      if ( (unsigned int)pcchLength >= 4 )
                                      {
                                        v233 = __ROR4__(v233, 24);
                                        v235 = v233;
                                      }
                                      else
                                      {
                                        v232 = __ROR4__(v232, 24);
                                        v235 = v232;
                                      }
                                      *v234 = v235;
                                      LODWORD(pcchLength) = pcchLength + 1;
                                      v234 = v674;
                                    }
                                    while ( (int)pcchLength < (int)v225 );
                                    lpMem = v674;
                                  }
                                  if ( (unsigned int)v225 <= 4 )
                                  {
                                    v236 = 0;
                                    if ( (unsigned int)v225 < 4 )
                                    {
                                      v225 = (unsigned int)(32 - 8 * v225);
                                      v231 = v231 >> v225 << v225;
                                    }
                                  }
                                  else
                                  {
                                    v225 = (unsigned int)(64 - 8 * v225);
                                    v236 = v230 >> v225 << v225;
                                  }
                                  v223 = (unsigned __int8 *)ullAugend;
                                }
                                else
                                {
                                  v236 = 0;
                                  v671 = 0;
                                  v231 = 0;
                                  LODWORD(puResult) = -1;
                                }
                                if ( v221 >> 3 )
                                {
                                  v237 = HIDWORD(v666);
                                  v238 = v221 >> 3;
                                  v239 = lpMem;
                                  v240 = v671;
                                  v663 = WORD2(v666);
                                  LODWORD(pcchLength) = 24670;
                                  v241 = (int)puResult;
                                  do
                                  {
                                    v242 = v223[3] | ((v223[2] | ((v223[1] | (*v223 << 8)) << 8)) << 8);
                                    v243 = v231 ^ v242;
                                    v244 = v223[7] | ((v223[6] | ((v223[5] | (v223[4] << 8)) << 8)) << 8);
                                    ullAugend = (ULONGLONG)(v223 + 8);
                                    v245 = v237 ^ v236 ^ v244 ^ v231 ^ v242 ^ 0xAB69605E;
                                    v246 = v243 ^ (__ROR4__(v245, 22) + v663 * __ROR4__(v245 + 1419157410, 27));
                                    v247 = v245 ^ (WORD1(v666) * __ROR4__(v246 + v237, 9) - __ROR4__(v246, 30));
                                    v248 = v246 ^ (pcchLength * (v247 - v663) - (v247 >> 13));
                                    v249 = v247 ^ (HIWORD(v666) * __ROR4__(WORD1(v666) ^ v248, 26) - __ROR4__(v248, 30));
                                    v250 = v248 ^ (v237 - (v249 ^ 0xAB69605E));
                                    v251 = v249 ^ (WORD1(v666) * (v250 ^ v663)) ^ __ROR4__(v250, 6);
                                    v252 = v250 ^ (__ROR4__(v251, 30) + pcchLength * __ROR4__(v251 + v237, 15));
                                    v253 = v251 ^ (HIWORD(v666) * __ROR4__(v252 + 1419157410, 14) - __ROR4__(v252, 24));
                                    v254 = v252 ^ __ROR4__(v253, 10) ^ (v663 * __ROR4__(v253 ^ 0xAB69605E, 12));
                                    v255 = v254 ^ (HIWORD(v666)
                                                 * (pcchLength
                                                  + __ROR4__(
                                                      ~(v253 ^ (v254 >> 10) ^ (WORD1(v666) * (HIWORD(v666) ^ v254))),
                                                      5)));
                                    v256 = v253 ^ (v254 >> 10) ^ (WORD1(v666) * (HIWORD(v666) ^ v254)) ^ (v255 - HIWORD(v666)) ^ 0xAB69605E;
                                    v257 = v255 ^ ((v256 >> 2) + v663 * __ROR4__(v256 ^ HIWORD(v666), 30));
                                    v258 = v256 ^ (__ROR4__(v257, 25) + WORD1(v666) * __ROR4__(v257 - v237, 6));
                                    v259 = v257 ^ (pcchLength * (v258 ^ v663) + __ROR4__(v258, 9));
                                    v260 = v258 ^ (__ROR4__(v259, 25) + HIWORD(v666) * __ROR4__(v259 ^ WORD1(v666), 27));
                                    v261 = v237 ^ v259 ^ v260 ^ 0xAB69605E;
                                    v262 = v260 ^ (v663 * (__ROR4__(v261, 3) - WORD1(v666)));
                                    v263 = v261 ^ (pcchLength * __ROR4__(v262 - v237, 1) - __ROR4__(v262, 6));
                                    v264 = v262 ^ (__ROR4__(v263, 18) + HIWORD(v666) * __ROR4__(v263 - 1419157410, 29));
                                    v223 = (unsigned __int8 *)ullAugend;
                                    v225 = v263 ^ (unsigned int)(v663 * __ROR4__(v264 - 1419157410, 17)
                                                               - __ROR4__(v264, 14));
                                    v265 = v264 ^ ((unsigned int)v225 >> 3) ^ (WORD1(v666) * (v225 ^ pcchLength));
                                    v266 = __ROR4__(v265, 30);
                                    v267 = v237 ^ v265;
                                    v236 = v241 ^ v265;
                                    v241 = v244;
                                    v231 = v240 ^ v225 ^ v266 ^ (pcchLength * __ROR4__(v267, 28));
                                    v240 = v242;
                                    v239[3] = v231;
                                    v239[7] = v236;
                                    v239[2] = __ROR4__(v231, 8);
                                    v239[6] = __ROR4__(v236, 8);
                                    v239[1] = __ROR4__(v231, 16);
                                    v239[5] = __ROR4__(v236, 16);
                                    *v239 = __ROR4__(v231, 24);
                                    v239[4] = __ROR4__(v236, 24);
                                    v239 += 8;
                                    --v238;
                                  }
                                  while ( v238 );
                                  v224 = (unsigned __int8)uAugend;
                                  v89 = (unsigned int *)v661;
                                  v79 = (unsigned __int8 *)v664;
                                  v8 = (_OWORD *)v685;
                                  v184 = v656;
                                  v222 = (DirectUI *)v668;
                                  v221 = (unsigned __int64)v684;
                                }
                                for ( jj = 0LL; jj < v221; ++jj )
                                {
                                  v224 ^= *((_BYTE *)v222 + jj);
                                }
                                if ( v224 != *(_QWORD *)(v221 + Size) )
                                {
                                  DirectUI::HFree(v222, (void *)v225);
                                  goto LABEL_322;
                                }
                                *(_QWORD *)&v656 = v184;
                                LODWORD(uAugend) = 0;
                                ullAugend = (ULONGLONG)v222;
                                if ( (unsigned int)v221 < 4 )
                                {
LABEL_357:
                                  v288 = STATUS_DATA_ERROR;
LABEL_363:
                                  v9 = v288 | 0x10000000;
                                  LODWORD(pcchLength) = v9;
LABEL_324:
                                  if ( !v79 )
                                  {
LABEL_326:
                                    if ( v89 )
                                    {
                                      v270 = (void *)*((_QWORD *)v89 + 1);
                                      if ( v270 )
                                      {
                                        v271 = GetProcessHeap();
                                        HeapFree(v271, 0, v270);
                                        *((_QWORD *)v89 + 1) = 0LL;
                                      }
                                      v272 = (void *)*((_QWORD *)v89 + 3);
                                      if ( v272 )
                                      {
                                        v273 = GetProcessHeap();
                                        HeapFree(v273, 0, v272);
                                        *((_QWORD *)v89 + 3) = 0LL;
                                      }
                                      v274 = (void *)*((_QWORD *)v89 + 5);
                                      if ( v274 )
                                      {
                                        v275 = GetProcessHeap();
                                        HeapFree(v275, 0, v274);
                                        *((_QWORD *)v89 + 5) = 0LL;
                                      }
                                      v276 = GetProcessHeap();
                                      HeapFree(v276, 0, v89);
                                    }
                                    if ( (_QWORD)v656 )
                                    {
                                      v277 = GetProcessHeap();
                                      HeapFree(v277, 0, (LPVOID)v656);
                                    }
                                    if ( *((_QWORD *)&v656 + 1) )
                                    {
                                      v278 = GetProcessHeap();
                                      HeapFree(v278, 0, *((LPVOID *)&v656 + 1));
                                    }
                                    if ( v659 )
                                    {
                                      v279 = (void *)v659[1];
                                      if ( v279 )
                                      {
                                        v280 = GetProcessHeap();
                                        HeapFree(v280, 0, v279);
                                        v659[1] = 0LL;
                                      }
                                      v281 = (void *)v659[3];
                                      if ( v281 )
                                      {
                                        v282 = GetProcessHeap();
                                        HeapFree(v282, 0, v281);
                                        v659[3] = 0LL;
                                      }
                                      v283 = (void *)v659[5];
                                      if ( v283 )
                                      {
                                        v284 = GetProcessHeap();
                                        HeapFree(v284, 0, v283);
                                        v659[5] = 0LL;
                                      }
                                      v285 = GetProcessHeap();
                                      HeapFree(v285, 0, v659);
                                    }
                                    v286 = v668;
                                    if ( v668 )
                                    {
                                      v287 = GetProcessHeap();
                                      HeapFree(v287, 0, v286);
                                    }
                                    if ( v9 < 0 )
                                    {
                                      goto LABEL_131;
                                    }
                                    v3 = 1;
                                    v5 = (size_t *)v665;
                                    if ( !v669 )
                                    {
                                      goto LABEL_350;
                                    }
                                    if ( !v665 )
                                    {
                                      goto LABEL_401;
                                    }
                                    uAugend = (size_t *)v665;
                                    LODWORD(pcchLength) = RtlULongLongAdd(v665, 4uLL, (ULONGLONG *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
LABEL_408:
                                      v4 = v670;
                                      goto LABEL_483;
                                    }
                                    v312 = uAugend;
                                    if ( !*(_DWORD *)v5 )
                                    {
                                      v312 = 0LL;
                                    }
                                    if ( *(_DWORD *)v5 != v309 )
                                    {
                                      goto LABEL_406;
                                    }
                                    v9 = *(_DWORD *)v312;
                                    LODWORD(pcchLength) = v9;
                                    if ( v9 == -805306333 )
                                    {
                                      v313 = -2147024774;
                                      LODWORD(nn) = -2147024774;
                                    }
                                    else
                                    {
                                      LODWORD(nn) = v9;
                                      v313 = v9;
                                      if ( v9 != -2147024774 && v9 < 0 )
                                      {
                                        goto LABEL_352;
                                      }
                                    }
                                    if ( v311 != 6 )
                                    {
                                      goto LABEL_350;
                                    }
                                    uAugend = v310;
                                    for ( kk = 0; !kk; kk = v316 + 1 )
                                    {
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (ULONGLONG)v310,
                                                              4uLL,
                                                              (ULONGLONG *)&uAugend);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_423;
                                      }
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (ULONGLONG)uAugend,
                                                              v315,
                                                              (ULONGLONG *)&uAugend);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_423;
                                      }
                                      v310 = uAugend;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v310, 4uLL, (ULONGLONG *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
LABEL_423:
                                      if ( v9 < 0 )
                                      {
                                        goto LABEL_408;
                                      }
                                      v318 = 0LL;
                                      v317 = 0;
                                    }
                                    else
                                    {
                                      v318 = uAugend;
                                      if ( !v317 )
                                      {
                                        v318 = 0LL;
                                      }
                                    }
                                    if ( v317 != 8 )
                                    {
                                      goto LABEL_406;
                                    }
                                    LODWORD(nn) = v313;
                                    if ( !v5 )
                                    {
LABEL_401:
                                      v9 = -1073741811;
LABEL_407:
                                      LODWORD(pcchLength) = v9;
                                      goto LABEL_408;
                                    }
                                    v319 = (_BYTE *)*v318;
                                    v320 = v5;
                                    uAugend = v5;
                                    v321 = 0;
                                    v674 = v319;
                                    while ( v321 < 2 )
                                    {
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (ULONGLONG)v320,
                                                              4uLL,
                                                              (ULONGLONG *)&uAugend);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_436;
                                      }
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (ULONGLONG)uAugend,
                                                              v322,
                                                              (ULONGLONG *)&uAugend);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_436;
                                      }
                                      v320 = uAugend;
                                      v321 = v323 + 1;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v320, 4uLL, (ULONGLONG *)&uAugend);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
LABEL_436:
                                      if ( v9 < 0 )
                                      {
                                        goto LABEL_408;
                                      }
                                      v325 = 0LL;
                                      v324 = 0;
                                    }
                                    else
                                    {
                                      v325 = uAugend;
                                      if ( !v324 )
                                      {
                                        v325 = 0LL;
                                      }
                                    }
                                    if ( v324 != 4 )
                                    {
LABEL_406:
                                      v9 = -1073741789;
                                      goto LABEL_407;
                                    }
                                    v326 = v5;
                                    v327 = *(_DWORD *)v325;
                                    for ( uAugend = v5; ; v326 = uAugend )
                                    {
                                      v328 = RtlULongLongAdd((ULONGLONG)v326, 4uLL, (ULONGLONG *)&uAugend);
                                      LODWORD(pcchLength) = v328;
                                      v9 = v328;
                                      if ( v331 >= 3 )
                                      {
                                        break;
                                      }
                                      if ( v328 < 0 )
                                      {
                                        goto LABEL_408;
                                      }
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (ULONGLONG)uAugend,
                                                              v330,
                                                              (ULONGLONG *)&uAugend);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_408;
                                      }
                                    }
                                    if ( v328 < 0 )
                                    {
                                      goto LABEL_408;
                                    }
                                    if ( v330 )
                                    {
                                      v685 = (ULONGLONG)uAugend;
                                    }
                                    else
                                    {
                                      v685 = 0LL;
                                    }
                                    v332 = (ULONGLONG)v5;
                                    v333 = 0;
                                    puResult = (UINT *)v5;
                                    while ( v333 < (unsigned int)v329 )
                                    {
                                      LODWORD(pcchLength) = RtlULongLongAdd(v332, v329, (ULONGLONG *)&puResult);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_457;
                                      }
                                      LODWORD(pcchLength) = RtlULongLongAdd(
                                                              (ULONGLONG)puResult,
                                                              *v334,
                                                              (ULONGLONG *)&puResult);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) != 0LL )
                                      {
                                        goto LABEL_457;
                                      }
                                      v332 = (ULONGLONG)puResult;
                                      v333 = v335 + 1;
                                      v329 = 4LL;
                                    }
                                    LODWORD(pcchLength) = RtlULongLongAdd(v332, v329, (ULONGLONG *)&puResult);
                                    v9 = pcchLength;
                                    if ( (pcchLength & 0x80000000) != 0LL )
                                    {
LABEL_457:
                                      if ( v9 < 0 )
                                      {
                                        goto LABEL_461;
                                      }
                                      v337 = 0LL;
                                      v336 = 0;
                                    }
                                    else
                                    {
                                      v337 = puResult;
                                      if ( !v336 )
                                      {
                                        v337 = 0LL;
                                      }
                                    }
                                    if ( v336 == 4 )
                                    {
                                      v338 = (ULONGLONG)v5;
                                      LODWORD(puResult) = *v337;
                                      v339 = 0;
                                      ullAugend = (ULONGLONG)v5;
                                      while ( v339 < 5 )
                                      {
                                        v9 = RtlULongLongAdd(v338, 4uLL, &ullAugend);
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_471;
                                        }
                                        v9 = RtlULongLongAdd(ullAugend, *v340, &ullAugend);
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_471;
                                        }
                                        v338 = ullAugend;
                                        v339 = v342 + 1;
                                      }
                                      LODWORD(pcchLength) = RtlULongLongAdd(v338, 4uLL, &ullAugend);
                                      v9 = pcchLength;
                                      if ( (pcchLength & 0x80000000) == 0LL )
                                      {
                                        v344 = (int *)ullAugend;
                                        if ( !v343 )
                                        {
                                          v344 = 0LL;
                                        }
                                        goto LABEL_473;
                                      }
LABEL_471:
                                      LODWORD(pcchLength) = v9;
                                      if ( v9 < 0 )
                                      {
                                        goto LABEL_352;
                                      }
                                      v344 = 0LL;
                                      v343 = 0;
LABEL_473:
                                      if ( v343 != 4 )
                                      {
                                        v9 = -1073741789;
                                        goto LABEL_351;
                                      }
                                      if ( (_BYTE *)v678 == v674 )
                                      {
                                        v690 = *v344;
                                        if ( (unsigned int)puResult <= 4 && (unsigned int)v341 <= 4 )
                                        {
                                          memcpy_0(v701, (const void *)v685, v341);
                                          v682 = v327;
                                          v4 = v670;
                                          goto LABEL_484;
                                        }
                                        v9 = -2147024774;
                                        v682 = v327;
                                        goto LABEL_351;
                                      }
LABEL_350:
                                      v9 = -1073425151;
LABEL_351:
                                      LODWORD(pcchLength) = v9;
LABEL_352:
                                      v4 = v670;
                                      goto LABEL_486;
                                    }
                                    v9 = -1073741789;
                                    LODWORD(pcchLength) = -1073741789;
LABEL_461:
                                    v4 = v670;
                                    v682 = 0;
                                    v690 = 0;
                                    goto LABEL_486;
                                  }
                                  goto LABEL_325;
                                }
                                v288 = RtlULongLongAdd((ULONGLONG)v222, 4uLL, &ullAugend);
                                if ( v288 >= 0 )
                                {
                                  v288 = RtlUIntAdd(0, v289, (UINT *)&uAugend);
                                  if ( v288 >= 0 )
                                  {
                                    if ( (int)v684 - (int)uAugend < v292 )
                                    {
                                      goto LABEL_361;
                                    }
                                    LODWORD(puResult) = *(_DWORD *)ullAugend;
                                    v288 = RtlULongLongAdd(ullAugend, 4uLL, &ullAugend);
                                    if ( v288 < 0 )
                                    {
                                      goto LABEL_362;
                                    }
                                    v288 = RtlUIntAdd((UINT)uAugend, v293, (UINT *)&uAugend);
                                    if ( v288 < 0 )
                                    {
                                      goto LABEL_362;
                                    }
                                    if ( (int)v684 - (int)uAugend < (unsigned int)puResult )
                                    {
LABEL_361:
                                      v288 = STATUS_DATA_ERROR;
                                    }
                                    else
                                    {
                                      v288 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                      if ( v288 >= 0 )
                                      {
                                        Size = v294;
                                        if ( (unsigned __int64)v668 + (unsigned int)v684 >= (unsigned int)v294
                                                                                          + ullAugend )
                                        {
                                          v295 = (const void *)ullAugend;
                                          if ( (unsigned __int64)v668
                                             + (unsigned int)v684
                                             - (unsigned __int64)(unsigned int)v294
                                             - ullAugend < 8 )
                                          {
                                            LODWORD(v684) = *(_DWORD *)v668;
                                            pcchLength = 0LL;
                                            v685 = 0LL;
                                            lpMem = 0LL;
                                            LODWORD(uAugend) = 0;
                                            if ( ullAugend )
                                            {
                                              v288 = RtlULongLongAdd(ullAugend, (unsigned int)v294, &pcchLength);
                                              v659 = v297;
                                              *((_QWORD *)&v656 + 1) = v298;
                                              *(_QWORD *)&v656 = v184;
                                              if ( v288 < 0 )
                                              {
LABEL_392:
                                                v308 = v669;
LABEL_393:
                                                if ( v288 < 0 || (_DWORD)v684 == v308 )
                                                {
                                                  goto LABEL_363;
                                                }
                                                goto LABEL_357;
                                              }
                                              v299 = pcchLength;
                                              v300 = v296;
                                              while ( (unsigned __int64)v300 < v299 )
                                              {
                                                v288 = RtlULongLongAdd((ULONGLONG)v300, 4uLL, &v685);
                                                if ( v288 < 0 )
                                                {
                                                  goto LABEL_392;
                                                }
                                                if ( v685 > v302 )
                                                {
                                                  goto LABEL_380;
                                                }
                                                v303 = *v301;
                                                LODWORD(pcchLength) = 0;
                                                v288 = RtlUIntAdd(4u, v303, (UINT *)&pcchLength);
                                                if ( v288 < 0 )
                                                {
                                                  goto LABEL_363;
                                                }
                                                v288 = RtlULongLongAdd(
                                                         v304,
                                                         (unsigned int)pcchLength,
                                                         (ULONGLONG *)&lpMem);
                                                if ( v288 < 0 )
                                                {
                                                  goto LABEL_392;
                                                }
                                                v300 = lpMem;
                                                if ( (unsigned __int64)lpMem > v299 )
                                                {
                                                  goto LABEL_380;
                                                }
                                                LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                              }
                                              if ( v300 != (LPVOID)v299 )
                                              {
LABEL_380:
                                                v288 = STATUS_INVALID_PARAMETER;
                                                goto LABEL_363;
                                              }
                                              v295 = (const void *)ullAugend;
                                            }
                                            else
                                            {
                                              v288 = 0;
                                              v659 = v291;
                                              *((_QWORD *)&v656 + 1) = v290;
                                              *(_QWORD *)&v656 = v184;
                                            }
                                            v305 = 0LL;
                                            pcchLength = 0LL;
                                            if ( (_DWORD)puResult )
                                            {
                                              v306 = GetProcessHeap();
                                              v307 = Size;
                                              v305 = HeapAlloc(v306, 8u, Size);
                                              pcchLength = (size_t)v305;
                                              if ( !v305 )
                                              {
                                                v288 = STATUS_NO_MEMORY;
                                                goto LABEL_363;
                                              }
                                              v295 = (const void *)ullAugend;
                                              v288 = 0;
                                            }
                                            else
                                            {
                                              v307 = Size;
                                            }
                                            if ( v295 )
                                            {
                                              memcpy_0(v305, v295, v307);
                                            }
                                            v665 = pcchLength;
                                            v308 = (int)uAugend;
                                            v669 = (int)uAugend;
                                            goto LABEL_393;
                                          }
                                        }
                                        v288 = STATUS_DATA_ERROR;
                                      }
                                    }
                                  }
                                }
LABEL_362:
                                *(_QWORD *)&v656 = v184;
                                *((_QWORD *)&v656 + 1) = v290;
                                v659 = v291;
                                goto LABEL_363;
                              }
LABEL_291:
                              *((_QWORD *)&v656 + 1) = v192;
                              v664 = v79;
                              v661 = (ULONGLONG)v89;
                              v195 = 0LL;
                              goto LABEL_292;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_264:
                  v9 = -805306306;
                  LODWORD(pcchLength) = -805306306;
                  *((_QWORD *)&v656 + 1) = v192;
                  goto LABEL_325;
                }
              }
              v9 = -1073741811;
              LODWORD(pcchLength) = -1073741811;
              goto LABEL_212;
            }
            puResult = *(UINT **)&uAddend[2];
            for ( mm = 0; mm < v70; ++mm )
            {
              v72 = *v69;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v72, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v73, (unsigned int)uAugend, (ULONGLONG *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_482;
              }
              v69 = puResult;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v69, 4uLL, (ULONGLONG *)&pullResult_4);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_482;
            }
            if ( (unsigned __int64)(v74 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              v75 = pullResult_4;
              *v74 = 4;
              *v75 = 4;
              goto LABEL_105;
            }
LABEL_78:
            v9 = -1073741789;
            goto LABEL_481;
          }
        }
LABEL_80:
        if ( v9 >= 0 )
        {
          goto LABEL_81;
        }
      }
LABEL_482:
      v5 = (size_t *)v665;
LABEL_483:
      v682 = 0;
      v690 = 0;
      if ( v9 < 0 )
      {
        goto LABEL_486;
      }
LABEL_484:
      if ( (_DWORD)nn )
      {
        v9 = nn;
        LODWORD(pcchLength) = nn;
      }
      goto LABEL_486;
    }
  }
  v9 = -1073741801;
LABEL_4:
  LODWORD(pcchLength) = v9;
LABEL_486:
  *(_QWORD *)uAddend = 0LL;
  uAugend = *(size_t **)&uAddend[2];
  if ( *(_QWORD *)&uAddend[2] )
  {
    v345 = GetProcessHeap();
    HeapFree(v345, 0, uAugend);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  if ( v5 )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v5);
  }
  if ( v8 )
  {
    v347 = GetProcessHeap();
    HeapFree(v347, 0, v8);
  }
  if ( v4 )
  {
    v348 = GetProcessHeap();
    HeapFree(v348, 0, v4);
  }
  if ( v9 >= 0 )
  {
    if ( !v690 )
    {
LABEL_524:
      v3 = 1;
      v1 = v682;
      v0 = v695;
      v698 = (int *)v701;
      v689 = 0LL;
      goto LABEL_854;
    }
    v349 = 0LL;
    v350 = 0LL;
    v657 = 0LL;
    *(_OWORD *)v676 = 0LL;
    v351 = GetProcessHeap();
    v352 = HeapAlloc(v351, 8u, 0xA0uLL);
    v693 = v352;
    v353 = v352;
    if ( !v352 )
    {
      v354 = 0LL;
LABEL_516:
      v375 = *(void **)&v676[2];
      *(_QWORD *)v676 = 0LL;
      if ( *(_QWORD *)&v676[2] )
      {
        v376 = GetProcessHeap();
        HeapFree(v376, 0, v375);
        *(_QWORD *)&v676[2] = 0LL;
      }
      if ( v350 )
      {
        v377 = GetProcessHeap();
        HeapFree(v377, 0, v350);
      }
      if ( v354 )
      {
        v378 = GetProcessHeap();
        HeapFree(v378, 0, v354);
      }
      if ( v349 )
      {
        v379 = GetProcessHeap();
        HeapFree(v379, 0, v349);
      }
      goto LABEL_524;
    }
    *v352 = xmmword_180724110;
    v352[1] = xmmword_180724120;
    v352[2] = xmmword_180724130;
    v352[3] = xmmword_180724140;
    v352[4] = xmmword_180724150;
    v352[5] = xmmword_180724160;
    v352[6] = xmmword_180724170;
    v352[7] = xmmword_180724180;
    v352[8] = xmmword_180724190;
    v352[9] = xmmword_1807241A0;
    v355 = GetProcessHeap();
    v356 = HeapAlloc(v355, 8u, 8uLL);
    v668 = v356;
    v357 = v356;
    if ( !v356 )
    {
LABEL_514:
      v354 = v353;
LABEL_515:
      v350 = 0LL;
      goto LABEL_516;
    }
    *v356 = qword_180724108;
    v674 = (_BYTE *)__rdtsc();
    LODWORD(puResult) = 0;
    LODWORD(uAugend) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_513;
    }
    if ( RtlUIntAdd(0, (UINT)puResult, (UINT *)&uAugend) < 0 )
    {
      goto LABEL_513;
    }
    LODWORD(puResult) = v358;
    if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_513;
    }
    v359 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v360 | v359) < 0 )
    {
      goto LABEL_513;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_513;
    }
    v361 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v362 | v361) < 0 )
    {
      goto LABEL_513;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_513;
    }
    v363 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v364 | v363) < 0 )
    {
      goto LABEL_513;
    }
    v676[1] = (unsigned int)uAugend;
    v365 = (unsigned int)uAugend;
    v366 = GetProcessHeap();
    v367 = HeapAlloc(v366, 8u, v365);
    if ( !v367 )
    {
      goto LABEL_513;
    }
    *(_QWORD *)&v676[2] = v367;
    LODWORD(v679) = 0;
    v678 = 0LL;
    v676[0] = 0;
    nn = (ULONGLONG)v367;
    LODWORD(puResult) = 0;
    if ( RtlULongLongAdd((ULONGLONG)v367, 4uLL, &v679) < 0
      || (unsigned __int64)(v369 + 2) > *(_QWORD *)&v676[2] + (unsigned __int64)v676[1] )
    {
      goto LABEL_513;
    }
    v370 = (_DWORD *)v679;
    *v369 = 4;
    *v370 = 4;
    v371 = 0;
    v372 = *(UINT **)&v676[2];
    v373 = v368 + v676[0];
    LODWORD(v686) = 0;
    v676[0] += v368;
    v685 = 0LL;
    v678 = *(_QWORD *)&v676[2];
    if ( *(_QWORD *)&v676[2] )
    {
      for ( nn = *(_QWORD *)&v676[2]; ; v678 = nn )
      {
        LODWORD(puResult) = v371;
        if ( v371 >= v373 )
        {
          break;
        }
        v380 = *v372;
        LODWORD(uAugend) = 0;
        v349 = v357;
        v354 = v353;
        if ( RtlUIntAdd(4u, v380, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v678, (unsigned int)uAugend, &nn) < 0 )
        {
          goto LABEL_515;
        }
        v372 = (UINT *)nn;
        v371 = v381 + (_DWORD)puResult;
      }
      if ( RtlULongLongAdd((ULONGLONG)v372, 4uLL, &v686) < 0
        || (unsigned __int64)(v372 + 41) > *(_QWORD *)&v676[2] + (unsigned __int64)v676[1] )
      {
        goto LABEL_513;
      }
      v382 = (_OWORD *)v686;
      *v372 = 160;
      *v382 = *v353;
      v382[1] = v353[1];
      v382[2] = v353[2];
      v382[3] = v353[3];
      v382[4] = v353[4];
      v382[5] = v353[5];
      v382[6] = v353[6];
      v382[7] = v353[7];
      v382[8] = v353[8];
      v382[9] = v353[9];
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v676[1], (UINT)uAugend, &v676[1]) < 0 )
      {
        goto LABEL_513;
      }
    }
    v383 = 0;
    v384 = *(UINT **)&v676[2];
    v385 = v374 + v676[0];
    LODWORD(v679) = 0;
    v676[0] += v374;
    v678 = 0LL;
    if ( *(_QWORD *)&v676[2] )
    {
      nn = *(_QWORD *)&v676[2];
      while ( 1 )
      {
        LODWORD(puResult) = v383;
        if ( v383 >= v385 )
        {
          break;
        }
        v387 = *v384;
        LODWORD(uAugend) = 0;
        v349 = v357;
        v354 = v353;
        if ( RtlUIntAdd(4u, v387, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v388, (unsigned int)uAugend, &nn) < 0 )
        {
          goto LABEL_515;
        }
        v384 = (UINT *)nn;
        v383 = v389 + (_DWORD)puResult;
        v385 = v676[0];
      }
      if ( RtlULongLongAdd((ULONGLONG)v384, 4uLL, &v679) < 0
        || (unsigned __int64)(v390 + 3) > *(_QWORD *)&v676[2] + (unsigned __int64)v676[1] )
      {
        goto LABEL_513;
      }
      v391 = (_QWORD *)v679;
      *v390 = 8;
      *v391 = *v357;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v676[1], (UINT)uAugend, &v676[1]) < 0 )
      {
        goto LABEL_513;
      }
    }
    v392 = 0;
    v393 = *(UINT **)&v676[2];
    v394 = v386 + v676[0];
    LODWORD(v679) = 0;
    v676[0] += v386;
    v678 = 0LL;
    if ( *(_QWORD *)&v676[2] )
    {
      nn = *(_QWORD *)&v676[2];
      while ( 1 )
      {
        LODWORD(puResult) = v392;
        if ( v392 >= v394 )
        {
          break;
        }
        v396 = *v393;
        LODWORD(uAugend) = 0;
        v349 = v357;
        v354 = v353;
        if ( RtlUIntAdd(4u, v396, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v397, (unsigned int)uAugend, &nn) < 0 )
        {
          goto LABEL_515;
        }
        v393 = (UINT *)nn;
        v392 = v398 + (_DWORD)puResult;
        v394 = v676[0];
      }
      if ( RtlULongLongAdd((ULONGLONG)v393, 4uLL, &v679) < 0
        || (unsigned __int64)(v399 + 3) > *(_QWORD *)&v676[2] + (unsigned __int64)v676[1] )
      {
        goto LABEL_513;
      }
      v400 = (_QWORD *)v679;
      v401 = v674;
      *v399 = 8;
      *v400 = v401;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v676[1], (UINT)uAugend, &v676[1]) < 0 )
      {
        goto LABEL_513;
      }
    }
    v676[0] += v395;
    LODWORD(uAugend) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&uAugend) >= 0 )
    {
      LODWORD(puResult) = (_DWORD)uAugend;
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(v402, 8u, (UINT *)&uAugend) >= 0 && RtlUIntAdd(v403, (UINT)uAugend, (UINT *)&puResult) >= 0 )
      {
        v404 = (int)puResult;
        v405 = 0LL;
        ullAugend = 0LL;
        v674 = (_BYTE *)__rdtsc();
        v680 = 8;
        LODWORD(nn) = 0;
        v406 = RtlUIntAdd(8u, v676[1], &v680);
        if ( v406 < 0 )
        {
          LODWORD(puResult) = v404;
          goto LABEL_568;
        }
        v408 = (v680 + 7) & 0xFFFFFFF8;
        if ( v408 >= v680 )
        {
          v680 = (v680 + 7) & 0xFFFFFFF8;
          v409 = v408;
          v410 = GetProcessHeap();
          v411 = HeapAlloc(v410, 8u, v409);
          v678 = (ULONGLONG)v411;
          if ( v411 )
          {
            v665 = (ULONGLONG)v411;
            *v411 = v676[0];
            LODWORD(uAugend) = RtlULongLongAdd((ULONGLONG)v411, 4uLL, &v665);
            if ( (int)uAugend < 0
              || (v413 = v665,
                  *(_DWORD *)v665 = v676[1],
                  LODWORD(uAugend) = RtlULongLongAdd(v413, v412, &v665),
                  (int)uAugend < 0) )
            {
              LODWORD(puResult) = v404;
              v415 = GetProcessHeap();
              HeapFree(v415, 0, (LPVOID)v678);
              v405 = (unsigned __int8 *)ullAugend;
              v406 = (int)uAugend;
              v407 = ullAugend;
            }
            else
            {
              *(_QWORD *)(v680 + v414 - 8) = v674;
              memcpy_0((void *)v665, *(const void **)&v676[2], v676[1]);
              v405 = (unsigned __int8 *)v678;
              v407 = v680;
              v406 = (int)uAugend;
              ullAugend = v678;
              LODWORD(nn) = v680;
            }
LABEL_568:
            v663 = 0;
            v416 = 0LL;
            v660 = 0LL;
            v417 = 0LL;
            v658 = 0LL;
            v418 = v406 | 0x10000000;
            v661 = 0LL;
            v670 = 0LL;
            if ( v418 < 0 )
            {
LABEL_643:
              v484 = v418;
              goto LABEL_644;
            }
            if ( !v405 )
            {
              v349 = v668;
              goto LABEL_514;
            }
            if ( !v407
              || (v689 = v407, dwBytes = v407 + 8LL, (Size = (ULONGLONG)DirectUI::HAlloc((DirectUI *)dwBytes)) == 0) )
            {
              v484 = -805306367;
              goto LABEL_645;
            }
            v419 = 0LL;
            v420 = 0;
            v665 = 0LL;
            LOBYTE(uAugend) = 0;
            if ( (_DWORD)nn )
            {
              do
              {
                v420 ^= v405[v419++];
              }
              while ( v419 < v689 );
              LOBYTE(uAugend) = v420;
            }
            v664 = (LPVOID)0xC81ECB17B1B54A58LL;
            v421 = v405;
            v694 = v405;
            Src = (void *)Size;
            v422 = v689 & 7;
            if ( (v689 & 7) != 0 )
            {
              v423 = 0;
              LODWORD(nn) = 0;
              v669 = 0;
              v424 = 0;
              do
              {
                v425 = *v421++;
                v673 = 8 * v423;
                if ( v423 >= 4 )
                {
                  v426 = (v425 << (56 - v673)) | nn;
                  LODWORD(nn) = v426;
                }
                else
                {
                  v426 = nn;
                  v424 |= v425 << (24 - v673);
                }
                ++v423;
              }
              while ( (int)v423 < v422 );
              v669 = v424;
              v694 = v421;
              v671 = 0;
              v427 = v424 ^ 0xB17A307A;
              v428 = v426 ^ 0x42F6B18D;
              v429 = v424 ^ 0xB17A307A;
              if ( (v689 & 7) != 0 )
              {
                v430 = Src;
                v431 = v428;
                do
                {
                  v674 = v430 + 1;
                  if ( v671 >= 4 )
                  {
                    v431 = __ROR4__(v431, 24);
                    v432 = v431;
                  }
                  else
                  {
                    v429 = __ROR4__(v429, 24);
                    v432 = v429;
                  }
                  ++v671;
                  *v430 = v432;
                  v430 = v674;
                }
                while ( (int)v671 < v422 );
                Src = v674;
                v353 = v693;
              }
              if ( (unsigned int)v422 <= 4 )
              {
                v433 = 0;
                if ( (unsigned int)v422 < 4 )
                {
                  v427 = v427 >> (32 - 8 * v422) << (32 - 8 * v422);
                }
              }
              else
              {
                v433 = v428 >> (64 - 8 * v422) << (64 - 8 * v422);
              }
            }
            else
            {
              v427 = 0;
              v433 = -1;
              v669 = 0;
              LODWORD(nn) = 0;
            }
            v434 = v689;
            v674 = (_BYTE *)(v689 >> 3);
            if ( v689 >> 3 )
            {
              v435 = Src;
              v436 = v674;
              v437 = nn;
              v438 = v669;
              v439 = WORD2(v664);
              v673 = WORD1(v664);
              LODWORD(v684) = HIWORD(v664);
              do
              {
                v440 = v421[3] | ((v421[2] | (((*v421 << 8) | v421[1]) << 8)) << 8);
                v441 = v694[7] | ((v694[6] | ((v694[5] | (v421[4] << 8)) << 8)) << 8);
                v694 += 8;
                v442 = v427 ^ v440 ^ ((v433 ^ v441) - 19032);
                v443 = __ROR4__(v442, 15);
                v444 = HIDWORD(v664) ^ v442;
                v445 = v433 ^ v441 ^ (__ROR4__(v444, 7) + WORD1(v664) * v443);
                v446 = v444 ^ (v439 * __ROR4__(v445 - 1313519016, 9) - __ROR4__(v445, 10));
                v447 = v445 ^ (__ROR4__(v446, 27) + HIWORD(v664) * __ROR4__(v439 ^ v446, 28));
                v448 = HIDWORD(v664);
                v449 = v446 ^ (HIDWORD(v664) - (v447 ^ 0xB1B54A58));
                v450 = v447 ^ (WORD1(v664) * (v449 - 19032) - (v449 >> 6));
                v451 = v449 ^ (19032 * (v439 ^ __ROR4__(v450, 15)));
                v452 = v450 ^ (v439 * (HIWORD(v664) + __ROR4__(~v451, 3)));
                v453 = v451 ^ (v452 - 19032 - HIDWORD(v664));
                v454 = v452 ^ (v673 * ((unsigned int)v684 ^ v453)) ^ __ROR4__(v453, 10);
                v455 = v453 ^ __ROR4__(v454, 3) ^ (v439 * __ROR4__(v454 ^ 0x4A58, 26));
                v456 = v454 ^ (19032 * (__ROR4__(v455, 15) - HIWORD(v664)));
                v457 = v455 ^ (19032 * (v456 ^ HIWORD(v664))) ^ ((v456 ^ (v456 >> 14)) >> 1) ^ (19032
                                                                                              * __ROR4__(
                                                                                                  v456 - v439,
                                                                                                  29));
                v458 = v456 ^ (WORD1(v664) * (v457 - v439) - (v457 >> 13));
                v459 = v457 ^ __ROR4__(v458, 11) ^ (v439 * __ROR4__(-1313519016 - v458, 9));
                v460 = v458 ^ (v459 + 1313519016 - HIWORD(v664));
                v461 = v459 ^ (19032 * (v673 ^ v460) - __ROR4__(v460, 7));
                v462 = v460 ^ (WORD1(v664) * __ROR4__(v461 ^ HIWORD(v664), 28) - __ROR4__(v461, 16));
                v463 = v461 ^ (__ROR4__(v462, 4) + v439 * __ROR4__(-1313519016 - v462, 10));
                v464 = v462 ^ __ROR4__(v463, 9) ^ (HIWORD(v664) * __ROR4__(v463 + 1313519016, 4));
                v465 = v463 ^ (19032 * __ROR4__(HIDWORD(v664) ^ v464, 24) - __ROR4__(v464, 30));
                v466 = v464 ^ (WORD1(v664) * __ROR4__(HIDWORD(v664) - v465, 11) - __ROR4__(v465, 12));
                v467 = v465 ^ (v466 >> 8) ^ (v439 * (WORD1(v664) ^ v466));
                v427 = v438 ^ v467;
                v435[3] = v438 ^ v467;
                v433 = v437 ^ v448 ^ v467 ^ v466 ^ 0xB1B54A58;
                LOBYTE(v451) = __ROR4__(v438 ^ v467, 8);
                v437 = v441;
                v421 = v694;
                v438 = v440;
                v435[7] = v433;
                v435[2] = v451;
                v435[6] = __ROR4__(v433, 8);
                v435[1] = __ROR4__(v427, 16);
                v435[5] = __ROR4__(v433, 16);
                *v435 = __ROR4__(v427, 24);
                v435[4] = __ROR4__(v433, 24);
                v435 += 8;
                --v436;
              }
              while ( v436 );
              v417 = (unsigned int *)v661;
              v420 = (unsigned __int8)uAugend;
              v416 = (unsigned int *)v661;
              v9 = pcchLength;
              v353 = v693;
              v405 = (unsigned __int8 *)ullAugend;
              v434 = v689;
            }
            *(_QWORD *)(Size + v434) = v420;
            v468 = GetProcessHeap();
            v469 = HeapAlloc(v468, 8u, 0x30uLL);
            if ( !v469 )
            {
              LODWORD(uAugend) = -1073741801;
LABEL_600:
              v470 = (ULONGLONG *)v665;
              goto LABEL_601;
            }
            *(_DWORD *)v469 = dwBytes;
            v485 = GetProcessHeap();
            v486 = HeapAlloc(v485, 8u, (unsigned int)dwBytes);
            if ( !v486 )
            {
              goto LABEL_620;
            }
            v469[1] = v486;
            memcpy_0(v486, (const void *)Size, (unsigned int)dwBytes);
            *((_DWORD *)v469 + 4) = 160;
            v487 = GetProcessHeap();
            v488 = HeapAlloc(v487, 8u, 0xA0uLL);
            if ( !v488 )
            {
              goto LABEL_620;
            }
            v469[3] = v488;
            *v488 = xmmword_1807241B0;
            v488[1] = xmmword_1807241C0;
            v488[2] = xmmword_1807241D0;
            v488[3] = xmmword_1807241E0;
            v488[4] = xmmword_1807241F0;
            v488[5] = xmmword_180724200;
            v488[6] = xmmword_180724210;
            v488[7] = xmmword_180724220;
            v488[8] = xmmword_180724230;
            v488[9] = xmmword_180724240;
            *((_DWORD *)v469 + 8) = 8;
            v489 = GetProcessHeap();
            v490 = HeapAlloc(v489, 8u, 8uLL);
            if ( v490 )
            {
              v469[5] = v490;
              *v490 = qword_180724250;
              LODWORD(uAugend) = 0;
              v496 = (ULONGLONG)v469;
            }
            else
            {
LABEL_620:
              v491 = v469[1];
              LODWORD(uAugend) = -1073741801;
              nn = v491;
              if ( v491 )
              {
                v492 = GetProcessHeap();
                HeapFree(v492, 0, (LPVOID)nn);
                v469[1] = 0LL;
              }
              nn = v469[3];
              if ( nn )
              {
                v493 = GetProcessHeap();
                HeapFree(v493, 0, (LPVOID)nn);
                v469[3] = 0LL;
              }
              nn = v469[5];
              if ( nn )
              {
                v494 = GetProcessHeap();
                HeapFree(v494, 0, (LPVOID)nn);
                v469[5] = 0LL;
              }
              v495 = GetProcessHeap();
              HeapFree(v495, 0, v469);
              if ( (int)uAugend < 0 )
              {
                goto LABEL_600;
              }
              v496 = v665;
            }
            v416 = (unsigned int *)v496;
            v470 = 0LL;
LABEL_601:
            v471 = GetProcessHeap();
            HeapFree(v471, 0, (LPVOID)Size);
            if ( v470 )
            {
              nn = v470[1];
              if ( nn )
              {
                v472 = GetProcessHeap();
                HeapFree(v472, 0, (LPVOID)nn);
                v470[1] = 0LL;
              }
              nn = v470[3];
              if ( nn )
              {
                v473 = GetProcessHeap();
                HeapFree(v473, 0, (LPVOID)nn);
                v470[3] = 0LL;
              }
              nn = v470[5];
              if ( nn )
              {
                v474 = GetProcessHeap();
                HeapFree(v474, 0, (LPVOID)nn);
                v470[5] = 0LL;
              }
              v475 = GetProcessHeap();
              HeapFree(v475, 0, v470);
            }
            v476 = (unsigned int)uAugend | 0x10000000;
            if ( (int)uAugend < 0 )
            {
              goto LABEL_838;
            }
            v477 = *v416;
            LODWORD(nn) = 0;
            LODWORD(uAugend) = 4;
            v478 = RtlUIntAdd(4u, v477, (UINT *)&uAugend);
            if ( v478 >= 0 )
            {
              v478 = RtlUIntAdd((UINT)uAugend, v479, (UINT *)&uAugend);
              if ( v478 >= 0 )
              {
                v478 = RtlUIntAdd((UINT)uAugend, v416[4], (UINT *)&uAugend);
                if ( v478 >= 0 )
                {
                  v478 = RtlUIntAdd((UINT)uAugend, v480, (UINT *)&uAugend);
                  if ( v478 >= 0 )
                  {
                    v478 = RtlUIntAdd((UINT)uAugend, v416[8], (UINT *)&uAugend);
                    if ( v478 >= 0 )
                    {
                      v481 = (unsigned int)uAugend;
                      v482 = GetProcessHeap();
                      v678 = (ULONGLONG)HeapAlloc(v482, 8u, v481);
                      v483 = v678;
                      if ( !v678 )
                      {
LABEL_616:
                        v484 = -805306345;
                        goto LABEL_644;
                      }
                      *(_DWORD *)v678 = *v416;
                      v661 = v483;
                      v478 = RtlULongLongAdd(v483, 4uLL, &v661);
                      if ( v478 < 0 )
                      {
                        goto LABEL_637;
                      }
                      memcpy_0((void *)v661, *((const void **)v416 + 1), *v416);
                      v478 = RtlULongLongAdd(v661, *v416, &v661);
                      if ( v478 < 0 )
                      {
                        goto LABEL_637;
                      }
                      v497 = v661;
                      *(_DWORD *)v661 = v416[4];
                      v478 = RtlULongLongAdd(v497, 4uLL, &v661);
                      if ( v478 < 0
                        || (memcpy_0((void *)v661, *((const void **)v416 + 3), v416[4]),
                            v478 = RtlULongLongAdd(v661, v416[4], &v661),
                            v478 < 0)
                        || (v498 = v661, *(_DWORD *)v661 = v416[8], v478 = RtlULongLongAdd(v498, 4uLL, &v661), v478 < 0)
                        || (memcpy_0((void *)v661, *((const void **)v416 + 5), v416[8]),
                            v478 = RtlULongLongAdd(v661, v416[8], &v661),
                            v478 < 0) )
                      {
LABEL_637:
                        v499 = GetProcessHeap();
                        HeapFree(v499, 0, (LPVOID)v678);
                      }
                      else
                      {
                        v658 = (void *)v678;
                        LODWORD(nn) = (_DWORD)uAugend;
                      }
                    }
                  }
                }
              }
            }
            v500 = v478 | 0x10000000;
            if ( v500 < 0 )
            {
              v484 = v500;
            }
            else
            {
              v691 = 8;
              v501 = RtlUIntAdd(8u, (UINT)puResult, &v691);
              v503 = v502 | v501;
              if ( v503 < 0 )
              {
LABEL_642:
                v418 = v503;
                goto LABEL_643;
              }
              v504 = ((unsigned __int64)v691 + 7) >> 3;
              if ( 8 * (int)v504 < v691 )
              {
                v503 = -1073741675;
                goto LABEL_642;
              }
              v696 = 8 * v504;
              v503 = RtlUIntAdd(8 * v504, 8u, &v696);
              if ( v503 < 0 )
              {
                goto LABEL_642;
              }
              v529 = *(size_t **)&v676[2];
              v658 = v528;
              ullAugend = (ULONGLONG)v405;
              v666 = (unsigned __int64)v416;
              if ( !*(_QWORD *)&v676[2] )
              {
                goto LABEL_678;
              }
              v533 = 1;
              v666 = (unsigned __int64)v416;
              ullAugend = (ULONGLONG)v405;
              v658 = v528;
              if ( v676[0] <= 1 )
              {
                v530 = STATUS_INVALID_PARAMETER;
                goto LABEL_679;
              }
              v534 = 0;
              uAugend = *(size_t **)&v676[2];
              while ( v534 < v533 )
              {
                v530 = RtlULongLongAdd((ULONGLONG)v529, 4uLL, (ULONGLONG *)&uAugend);
                if ( v530 < 0 )
                {
                  goto LABEL_679;
                }
                v530 = RtlULongLongAdd((ULONGLONG)uAugend, v535, (ULONGLONG *)&uAugend);
                if ( v530 < 0 )
                {
                  goto LABEL_679;
                }
                v529 = uAugend;
                v534 += v533;
              }
              LODWORD(puResult) = *(_DWORD *)v529;
              v530 = RtlULongLongAdd((ULONGLONG)v529, 4uLL, (ULONGLONG *)&uAugend);
              if ( v530 < 0 )
              {
                goto LABEL_679;
              }
              v536 = *(size_t **)&v676[2];
              if ( !*(_QWORD *)&v676[2] || v676[0] <= 2 )
              {
LABEL_678:
                v530 = STATUS_INVALID_PARAMETER;
LABEL_679:
                v418 = v530;
                LODWORD(uAugend) = 0;
                goto LABEL_643;
              }
              uAugend = *(size_t **)&v676[2];
              for ( i1 = 0; i1 < 2; i1 = v539 + v540 )
              {
                v538 = *(_DWORD *)v536;
                v530 = RtlULongLongAdd((ULONGLONG)v536, 4uLL, (ULONGLONG *)&uAugend);
                if ( v530 < 0 )
                {
                  goto LABEL_679;
                }
                v530 = RtlULongLongAdd((ULONGLONG)uAugend, v538, (ULONGLONG *)&uAugend);
                if ( v530 < 0 )
                {
                  goto LABEL_679;
                }
                v536 = uAugend;
              }
              v530 = RtlULongLongAdd((ULONGLONG)v536, 4uLL, (ULONGLONG *)&uAugend);
              if ( v530 < 0 )
              {
                goto LABEL_679;
              }
              LODWORD(uAugend) = 4;
              v418 = RtlUIntAdd(4u, v696, (UINT *)&uAugend);
              if ( v418 < 0
                || (v418 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend), v418 < 0)
                || (v418 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend), v418 < 0)
                || (v418 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend), v418 < 0)
                || (v418 = RtlUIntAdd((UINT)uAugend, v541, (UINT *)&uAugend), v418 < 0) )
              {
                LODWORD(uAugend) = 0;
                goto LABEL_643;
              }
              if ( (unsigned int)uAugend > 0x400000 )
              {
                v418 = -2147418113;
                goto LABEL_643;
              }
              v531 = (unsigned int)uAugend;
              v532 = GetProcessHeap();
              v417 = (unsigned int *)HeapAlloc(v532, 8u, v531);
              if ( v417 )
              {
                hModule = 0LL;
                v702 = 0LL;
                v703 = 0LL;
                if ( !v658 )
                {
                  LODWORD(uAugend) = -2147024809;
LABEL_840:
                  v484 = (int)uAugend;
                  goto LABEL_644;
                }
                LODWORD(v703) = nn;
                *(_QWORD *)((char *)&v703 + 4) = (unsigned int)uAugend;
                *(_QWORD *)&v702 = v658;
                *((_QWORD *)&v702 + 1) = v417;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v544 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v542 = v544(134LL, &v702) | 0x10000000;
                  if ( v542 >= 0 )
                  {
                    v545 = DWORD1(v703);
LABEL_719:
                    LODWORD(uAugend) = 0;
                    v665 = (ULONGLONG)v417;
                    if ( v545 < 4 )
                    {
LABEL_720:
                      v484 = -805306306;
                      goto LABEL_644;
                    }
                    v546 = RtlULongLongAdd((ULONGLONG)v417, 4uLL, &v665);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    v546 = RtlUIntAdd(0, v547, (UINT *)&uAugend);
                    if ( v546 < 0 )
                    {
                      v565 = v548;
                      goto LABEL_764;
                    }
                    v550 = *v417;
                    LODWORD(nn) = v550;
                    if ( v549 - (int)uAugend < (unsigned int)v550 )
                    {
                      goto LABEL_720;
                    }
                    v685 = v665;
                    v678 = v550;
                    v546 = RtlULongLongAdd(v665, (unsigned int)v550, &v665);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    v546 = RtlUIntAdd((UINT)uAugend, v551, (UINT *)&uAugend);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    if ( (unsigned int)(v552 - (_DWORD)uAugend) < 4 )
                    {
                      goto LABEL_720;
                    }
                    LODWORD(puResult) = *(_DWORD *)v665;
                    v546 = RtlULongLongAdd(v665, 4uLL, &v665);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    v546 = RtlUIntAdd((UINT)uAugend, v553, (UINT *)&uAugend);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    if ( v554 - (int)uAugend < (unsigned int)v555 )
                    {
                      goto LABEL_720;
                    }
                    Size = v665;
                    lpMem = v555;
                    v546 = RtlULongLongAdd(v665, (unsigned int)v555, &v665);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    v546 = RtlUIntAdd((UINT)uAugend, v556, (UINT *)&uAugend);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    if ( (unsigned int)(v557 - (_DWORD)uAugend) < 4 )
                    {
                      goto LABEL_720;
                    }
                    LODWORD(v684) = *(_DWORD *)v665;
                    v546 = RtlULongLongAdd(v665, 4uLL, &v665);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    v546 = RtlUIntAdd((UINT)uAugend, v558, (UINT *)&uAugend);
                    if ( v546 < 0 )
                    {
                      goto LABEL_763;
                    }
                    if ( v559 - (int)uAugend < v560 )
                    {
                      goto LABEL_720;
                    }
                    v546 = RtlUIntAdd((UINT)uAugend, v560, (UINT *)&uAugend);
                    if ( v546 < 0 )
                    {
LABEL_763:
                      v565 = 0LL;
                      goto LABEL_764;
                    }
                    if ( v561 != (_DWORD)uAugend || (unsigned int)(v550 + v562 + (_DWORD)puResult) + 12LL != v561 )
                    {
                      goto LABEL_720;
                    }
                    v563 = GetProcessHeap();
                    v564 = HeapAlloc(v563, 8u, 0x30uLL);
                    v664 = v564;
                    if ( !v564 )
                    {
                      goto LABEL_616;
                    }
                    v565 = 0LL;
                    v660 = 0LL;
                    if ( v685 )
                    {
                      *v564 = nn;
                      v566 = GetProcessHeap();
                      v567 = HeapAlloc(v566, 8u, v678);
                      if ( !v567 )
                      {
                        goto LABEL_750;
                      }
                      *((_QWORD *)v664 + 1) = v567;
                      memcpy_0(v567, (const void *)v685, v678);
                      v564 = v664;
                    }
                    else
                    {
                      *v564 = 0;
                      *((_QWORD *)v564 + 1) = 0LL;
                    }
                    if ( Size )
                    {
                      v564[4] = (_DWORD)puResult;
                      v568 = GetProcessHeap();
                      v569 = HeapAlloc(v568, 8u, (SIZE_T)lpMem);
                      if ( !v569 )
                      {
                        goto LABEL_750;
                      }
                      *((_QWORD *)v664 + 3) = v569;
                      memcpy_0(v569, (const void *)Size, (size_t)lpMem);
                      v564 = v664;
                    }
                    else
                    {
                      v564[4] = 0;
                      *((_QWORD *)v564 + 3) = 0LL;
                    }
                    if ( v665 )
                    {
                      v570 = (size_t *)(unsigned int)v684;
                      v564[8] = (_DWORD)v684;
                      uAugend = v570;
                      v571 = GetProcessHeap();
                      v572 = HeapAlloc(v571, 8u, (SIZE_T)uAugend);
                      if ( !v572 )
                      {
LABEL_750:
                        v573 = v664;
                        LODWORD(uAugend) = -1073741801;
                        v661 = (ULONGLONG)v417;
                        puResult = (UINT *)*((_QWORD *)v664 + 1);
                        if ( puResult )
                        {
                          v574 = GetProcessHeap();
                          HeapFree(v574, 0, puResult);
                          v573 = v664;
                          *((_QWORD *)v664 + 1) = 0LL;
                        }
                        puResult = (UINT *)v573[3];
                        if ( puResult )
                        {
                          v575 = GetProcessHeap();
                          HeapFree(v575, 0, puResult);
                          v573 = v664;
                          *((_QWORD *)v664 + 3) = 0LL;
                        }
                        puResult = (UINT *)v573[5];
                        if ( puResult )
                        {
                          v576 = GetProcessHeap();
                          HeapFree(v576, 0, puResult);
                          *((_QWORD *)v664 + 5) = 0LL;
                        }
                        v577 = GetProcessHeap();
                        HeapFree(v577, 0, v664);
                        v546 = (int)uAugend;
                        if ( (int)uAugend < 0 )
                        {
                          v660 = 0LL;
                          v666 = (unsigned __int64)v416;
                          ullAugend = (ULONGLONG)v405;
LABEL_764:
                          v661 = (ULONGLONG)v417;
LABEL_765:
                          v476 = v546 | 0x10000000;
                          if ( v476 < 0 )
                          {
LABEL_838:
                            v484 = v476;
                            goto LABEL_644;
                          }
                          if ( !v565 || (lpMem = (LPVOID)*((_QWORD *)v565 + 1)) == 0LL || !*v565 )
                          {
                            v484 = -805306355;
LABEL_798:
                            v670 = 0LL;
                            goto LABEL_644;
                          }
                          Size = *v565 - 8LL;
                          v670 = DirectUI::HAlloc((DirectUI *)Size);
                          v578 = (DirectUI *)v670;
                          if ( !v670 )
                          {
LABEL_797:
                            v484 = -805306367;
                            goto LABEL_798;
                          }
                          v579 = Size;
                          v580 = 0;
                          v581 = (unsigned __int8 *)lpMem;
                          LOBYTE(uAugend) = 0;
                          v665 = 0x7F1137FAB69605ELL;
                          v678 = (ULONGLONG)lpMem;
                          v685 = (ULONGLONG)v670;
                          v582 = Size & 7;
                          if ( (Size & 7) != 0 )
                          {
                            v681 = 0;
                            LODWORD(nn) = 0;
                            LODWORD(puResult) = 0;
                            v583 = 0;
                            v584 = 0;
                            v585 = 0;
                            do
                            {
                              v586 = *v581;
                              v587 = 8 * v583;
                              ++v581;
                              if ( (unsigned int)v583 >= 4 )
                              {
                                v585 |= v586 << (56 - v587);
                              }
                              else
                              {
                                v584 |= v586 << (24 - v587);
                              }
                              v583 = (_DWORD)puResult + 1;
                              LODWORD(puResult) = v583;
                            }
                            while ( v583 < (int)v582 );
                            v353 = v693;
                            v588 = v670;
                            v681 = v585;
                            v579 = Size;
                            LODWORD(nn) = v584;
                            v678 = (ULONGLONG)v581;
                            LODWORD(puResult) = 0;
                            v589 = v584 ^ 0x92F65A5;
                            v590 = v681 ^ 0x699A899C;
                            if ( (Size & 7) != 0 )
                            {
                              v591 = (int)puResult;
                              v592 = v584 ^ 0x92F65A5;
                              v593 = v681 ^ 0x699A899C;
                              do
                              {
                                puResult = (UINT *)(v588 + 1);
                                if ( (unsigned int)v591 >= 4 )
                                {
                                  v593 = __ROR4__(v593, 24);
                                  v594 = v593;
                                }
                                else
                                {
                                  v592 = __ROR4__(v592, 24);
                                  v594 = v592;
                                }
                                *v588 = v594;
                                ++v591;
                                v588 = puResult;
                              }
                              while ( v591 < (int)v582 );
                              v353 = v693;
                              v565 = v660;
                              v685 = (ULONGLONG)puResult;
                              v580 = (unsigned __int8)uAugend;
                            }
                            if ( (unsigned int)v582 <= 4 )
                            {
                              v595 = 0;
                              if ( (unsigned int)v582 < 4 )
                              {
                                v582 = (unsigned int)(8 * v582);
                                v589 = v589 >> (32 - v582) << (32 - v582);
                              }
                            }
                            else
                            {
                              v582 = (unsigned int)(8 * v582);
                              v595 = v590 >> (64 - v582) << (64 - v582);
                            }
                          }
                          else
                          {
                            v595 = 0;
                            LODWORD(nn) = 0;
                            v589 = 0;
                          }
                          if ( v579 >> 3 )
                          {
                            v596 = HIDWORD(v665);
                            v597 = v579 >> 3;
                            v598 = WORD1(v665);
                            v599 = (_BYTE *)v685;
                            v600 = nn;
                            v601 = WORD2(v665);
                            LODWORD(puResult) = 24670;
                            v602 = (unsigned __int8 *)v678;
                            v669 = WORD2(v665);
                            do
                            {
                              v603 = *v602;
                              v604 = v602[1];
                              v605 = v602[4];
                              v602 += 8;
                              v606 = *(v602 - 5) | ((*(v602 - 6) | (((v603 << 8) | v604) << 8)) << 8);
                              v607 = v589 ^ v606;
                              v608 = *(v602 - 1) | ((*(v602 - 2) | ((*(v602 - 3) | (v605 << 8)) << 8)) << 8);
                              v609 = v589 ^ v606 ^ v596 ^ v595 ^ v608 ^ 0xAB69605E;
                              v610 = v607 ^ (__ROR4__(v609, 22) + v601 * __ROR4__(v609 + 1419157410, 27));
                              v611 = v609 ^ (v598 * __ROR4__(v610 + v596, 9) - __ROR4__(v610, 30));
                              v612 = v610 ^ ((_DWORD)puResult * (v611 - v601) - (v611 >> 13));
                              v613 = v611 ^ (HIWORD(v665) * __ROR4__(v598 ^ v612, 26) - __ROR4__(v612, 30));
                              v614 = v612 ^ (v596 - (v613 ^ 0xAB69605E));
                              v615 = v613 ^ (v598 * (v614 ^ v601)) ^ __ROR4__(v614, 6);
                              v616 = v614 ^ (__ROR4__(v615, 30) + (_DWORD)puResult * __ROR4__(v615 + v596, 15));
                              v617 = v615 ^ (HIWORD(v665) * __ROR4__(v616 + 1419157410, 14) - __ROR4__(v616, 24));
                              v618 = v616 ^ __ROR4__(v617, 10) ^ (v669 * __ROR4__(v617 ^ 0xAB69605E, 12));
                              v619 = v618 ^ (HIWORD(v665)
                                           * ((_DWORD)puResult
                                            + __ROR4__(
                                                ~(v617 ^ (v618 >> 10) ^ (WORD1(v665) * (HIWORD(v665) ^ v618))),
                                                5)));
                              v620 = v617 ^ (v618 >> 10) ^ (WORD1(v665) * (HIWORD(v665) ^ v618)) ^ (v619 - HIWORD(v665)) ^ 0xAB69605E;
                              v621 = v619 ^ ((v620 >> 2) + v669 * __ROR4__(v620 ^ HIWORD(v665), 30));
                              v622 = v620 ^ (__ROR4__(v621, 25) + WORD1(v665) * __ROR4__(v621 - v596, 6));
                              v623 = v621 ^ ((_DWORD)puResult * (v669 ^ v622) + __ROR4__(v622, 9));
                              v624 = v622 ^ (__ROR4__(v623, 25) + HIWORD(v665) * __ROR4__(WORD1(v665) ^ v623, 27));
                              v601 = v669;
                              v625 = v596 ^ v623 ^ v624 ^ 0xAB69605E;
                              v626 = v624 ^ (v669 * (__ROR4__(v625, 3) - WORD1(v665)));
                              v627 = v625 ^ ((_DWORD)puResult * __ROR4__(v626 - v596, 1) - __ROR4__(v626, 6));
                              v628 = v626 ^ (__ROR4__(v627, 18) + HIWORD(v665) * __ROR4__(v627 - 1419157410, 29));
                              v582 = v627 ^ (unsigned int)(v669 * __ROR4__(v628 - 1419157410, 17) - __ROR4__(v628, 14));
                              v598 = WORD1(v665);
                              v629 = v628 ^ ((unsigned int)v582 >> 3) ^ (WORD1(v665) * (v582 ^ (unsigned int)puResult));
                              v595 = v681 ^ v629;
                              v681 = v608;
                              v589 = v600 ^ v582 ^ __ROR4__(v629, 30) ^ ((_DWORD)puResult * __ROR4__(v596 ^ v629, 28));
                              v600 = v606;
                              v599[3] = v589;
                              v599[7] = v595;
                              v599[2] = __ROR4__(v589, 8);
                              v599[6] = __ROR4__(v595, 8);
                              v599[1] = __ROR4__(v589, 16);
                              v599[5] = __ROR4__(v595, 16);
                              *v599 = __ROR4__(v589, 24);
                              v599[4] = __ROR4__(v595, 24);
                              v599 += 8;
                              --v597;
                            }
                            while ( v597 );
                            v580 = (unsigned __int8)uAugend;
                            v9 = pcchLength;
                            v417 = (unsigned int *)v661;
                            v353 = v693;
                            v416 = (unsigned int *)v666;
                            v405 = (unsigned __int8 *)ullAugend;
                            v565 = v660;
                            v578 = (DirectUI *)v670;
                          }
                          v630 = Size;
                          for ( i2 = 0LL; i2 < Size; ++i2 )
                          {
                            v580 ^= *((_BYTE *)v578 + i2);
                          }
                          if ( v580 != *(_QWORD *)((char *)lpMem + Size) )
                          {
                            DirectUI::HFree(v578, (void *)v582);
                            goto LABEL_797;
                          }
                          v660 = v565;
                          LODWORD(uAugend) = 0;
                          ullAugend = (ULONGLONG)v578;
                          if ( (unsigned int)Size < 4 )
                          {
LABEL_800:
                            v632 = STATUS_DATA_ERROR;
LABEL_837:
                            v476 = v632 | 0x10000000;
                            goto LABEL_838;
                          }
                          v632 = RtlULongLongAdd((ULONGLONG)v578, 4uLL, &ullAugend);
                          if ( v632 >= 0 )
                          {
                            v632 = RtlUIntAdd(0, v633, (UINT *)&uAugend);
                            if ( v632 >= 0 )
                            {
                              if ( v630 - (unsigned int)uAugend < (unsigned int)v636 )
                              {
                                goto LABEL_835;
                              }
                              LODWORD(puResult) = *(_DWORD *)ullAugend;
                              v632 = RtlULongLongAdd(ullAugend, v636, &ullAugend);
                              if ( v632 < 0 )
                              {
                                goto LABEL_836;
                              }
                              v632 = RtlUIntAdd((UINT)uAugend, v637, (UINT *)&uAugend);
                              if ( v632 < 0 )
                              {
                                goto LABEL_836;
                              }
                              if ( v630 - (unsigned int)uAugend < (unsigned int)puResult )
                              {
                                goto LABEL_835;
                              }
                              v632 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                              if ( v632 >= 0 )
                              {
                                v639 = v630;
                                v640 = (UINT *)ullAugend;
                                Size = v638;
                                if ( (unsigned __int64)v635 + v639 >= v638 + ullAugend
                                  && (unsigned __int64)v635 + v639 - ullAugend - v638 < 8 )
                                {
                                  LODWORD(nn) = *v635;
                                  v678 = 0LL;
                                  v685 = 0LL;
                                  lpMem = 0LL;
                                  LODWORD(pcchLength) = 0;
                                  if ( ullAugend )
                                  {
                                    v632 = RtlULongLongAdd(ullAugend, v638, &v678);
                                    LODWORD(uAugend) = v632;
                                    v670 = v641;
                                    v660 = v565;
                                    v658 = v642;
                                    if ( v632 < 0 )
                                    {
LABEL_831:
                                      v650 = v663;
LABEL_832:
                                      if ( v632 < 0 || (_DWORD)nn == v650 )
                                      {
                                        goto LABEL_837;
                                      }
                                      goto LABEL_800;
                                    }
                                    v643 = v678;
                                    v644 = 4LL;
                                    while ( (unsigned __int64)v640 < v643 )
                                    {
                                      v632 = RtlULongLongAdd((ULONGLONG)v640, v644, &v685);
                                      if ( v632 < 0 )
                                      {
                                        goto LABEL_831;
                                      }
                                      if ( v685 > v646 )
                                      {
                                        goto LABEL_820;
                                      }
                                      v647 = *v640;
                                      LODWORD(uAugend) = 0;
                                      v632 = RtlUIntAdd(v645, v647, (UINT *)&uAugend);
                                      if ( v632 < 0 )
                                      {
                                        goto LABEL_837;
                                      }
                                      v632 = RtlULongLongAdd(
                                               (ULONGLONG)v640,
                                               (unsigned int)uAugend,
                                               (ULONGLONG *)&lpMem);
                                      LODWORD(uAugend) = v632;
                                      if ( v632 < 0 )
                                      {
                                        goto LABEL_831;
                                      }
                                      v640 = (UINT *)lpMem;
                                      if ( (unsigned __int64)lpMem > v643 )
                                      {
                                        goto LABEL_820;
                                      }
                                      LODWORD(pcchLength) = pcchLength + 1;
                                    }
                                    if ( v640 != (UINT *)v643 )
                                    {
LABEL_820:
                                      v632 = STATUS_INVALID_PARAMETER;
                                      goto LABEL_837;
                                    }
                                    v640 = (UINT *)ullAugend;
                                    v638 = Size;
                                  }
                                  else
                                  {
                                    v632 = 0;
                                    v670 = v635;
                                    LODWORD(uAugend) = 0;
                                    v660 = v565;
                                    v658 = v634;
                                  }
                                  v648 = 0LL;
                                  if ( (_DWORD)puResult )
                                  {
                                    v649 = GetProcessHeap();
                                    v648 = HeapAlloc(v649, 8u, Size);
                                    if ( !v648 )
                                    {
                                      v632 = STATUS_NO_MEMORY;
                                      goto LABEL_837;
                                    }
                                    v638 = Size;
                                    v632 = 0;
                                    LODWORD(uAugend) = 0;
                                  }
                                  if ( v640 )
                                  {
                                    memcpy_0(v648, v640, v638);
                                    v632 = (int)uAugend;
                                  }
                                  v650 = pcchLength;
                                  v663 = pcchLength;
                                  v657 = v648;
                                  goto LABEL_832;
                                }
LABEL_835:
                                v632 = STATUS_DATA_ERROR;
                              }
                            }
                          }
LABEL_836:
                          v670 = v635;
                          v658 = v634;
                          v660 = v565;
                          goto LABEL_837;
                        }
LABEL_761:
                        v565 = v660;
                        goto LABEL_765;
                      }
                      *((_QWORD *)v664 + 5) = v572;
                      memcpy_0(v572, (const void *)v665, (size_t)uAugend);
                      v564 = v664;
                    }
                    else
                    {
                      v564[8] = 0;
                      *((_QWORD *)v564 + 5) = 0LL;
                    }
                    v660 = v564;
                    v546 = 0;
                    v661 = (ULONGLONG)v417;
                    goto LABEL_761;
                  }
                }
                else
                {
                  v542 = GetLastError();
                  v543 = v542 < 0;
                  if ( v542 > 0 )
                  {
                    v542 = (unsigned __int16)v542 | 0x80070000;
                    v543 = v542 < 0;
                  }
                  if ( !v543 )
                  {
                    LODWORD(uAugend) = -2147467259;
                    goto LABEL_840;
                  }
                }
                if ( v542 == -805306333 )
                {
                  v484 = -2147024774;
                  goto LABEL_644;
                }
                if ( v542 < 0 )
                {
                  LODWORD(uAugend) = v542;
                  goto LABEL_840;
                }
                v545 = (unsigned int)uAugend;
                goto LABEL_719;
              }
              v484 = -805306345;
              v417 = 0LL;
            }
LABEL_644:
            if ( !v405 )
            {
LABEL_646:
              if ( v416 )
              {
                v506 = (void *)*((_QWORD *)v416 + 1);
                if ( v506 )
                {
                  v507 = GetProcessHeap();
                  HeapFree(v507, 0, v506);
                  *((_QWORD *)v416 + 1) = 0LL;
                }
                v508 = (void *)*((_QWORD *)v416 + 3);
                if ( v508 )
                {
                  v509 = GetProcessHeap();
                  HeapFree(v509, 0, v508);
                  *((_QWORD *)v416 + 3) = 0LL;
                }
                v510 = (void *)*((_QWORD *)v416 + 5);
                if ( v510 )
                {
                  v511 = GetProcessHeap();
                  HeapFree(v511, 0, v510);
                  *((_QWORD *)v416 + 5) = 0LL;
                }
                v512 = GetProcessHeap();
                HeapFree(v512, 0, v416);
              }
              if ( v658 )
              {
                v513 = GetProcessHeap();
                HeapFree(v513, 0, v658);
              }
              if ( v417 )
              {
                v514 = GetProcessHeap();
                HeapFree(v514, 0, v417);
              }
              if ( v660 )
              {
                v515 = (void *)*((_QWORD *)v660 + 1);
                if ( v515 )
                {
                  v516 = GetProcessHeap();
                  HeapFree(v516, 0, v515);
                  *((_QWORD *)v660 + 1) = 0LL;
                }
                v517 = (void *)*((_QWORD *)v660 + 3);
                if ( v517 )
                {
                  v518 = GetProcessHeap();
                  HeapFree(v518, 0, v517);
                  *((_QWORD *)v660 + 3) = 0LL;
                }
                v519 = (void *)*((_QWORD *)v660 + 5);
                if ( v519 )
                {
                  v520 = GetProcessHeap();
                  HeapFree(v520, 0, v519);
                  *((_QWORD *)v660 + 5) = 0LL;
                }
                v521 = GetProcessHeap();
                HeapFree(v521, 0, v660);
              }
              v522 = v670;
              if ( v670 )
              {
                v523 = GetProcessHeap();
                HeapFree(v523, 0, v522);
              }
              v350 = v657;
              if ( v484 >= 0 )
              {
                if ( v663 )
                {
                  if ( v657 )
                  {
                    uAugend = (size_t *)v657;
                    if ( RtlULongLongAdd((ULONGLONG)v657, 4uLL, (ULONGLONG *)&uAugend) >= 0 )
                    {
                      v527 = (int *)uAugend;
                      if ( !*v657 )
                      {
                        v527 = 0LL;
                      }
                      if ( *v657 == (_DWORD)v524 && *v527 >= 0 && v526 > v525 )
                      {
                        v651 = (size_t *)v657;
                        v652 = 0;
                        uAugend = (size_t *)v657;
                        while ( v652 < v525 )
                        {
                          v653 = *(_DWORD *)v651;
                          if ( RtlULongLongAdd((ULONGLONG)v651, v524, (ULONGLONG *)&uAugend) < 0
                            || RtlULongLongAdd((ULONGLONG)uAugend, v653, (ULONGLONG *)&uAugend) < 0 )
                          {
                            goto LABEL_675;
                          }
                          v651 = uAugend;
                          v652 = v525 + v654;
                          v524 = 4LL;
                        }
                        RtlULongLongAdd((ULONGLONG)v651, v524, (ULONGLONG *)&uAugend);
                      }
                    }
                  }
                }
              }
LABEL_675:
              v349 = v668;
              v354 = v353;
              goto LABEL_516;
            }
LABEL_645:
            v505 = GetProcessHeap();
            HeapFree(v505, 0, v405);
            goto LABEL_646;
          }
        }
      }
    }
LABEL_513:
    v349 = v357;
    goto LABEL_514;
  }
  v1 = (int)v693;
  v0 = (int)v693;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v689);
  if ( v9 >= 0 )
  {
    if ( v1 == 4 )
    {
      v9 = 0;
      v0 = *v698;
      goto LABEL_866;
    }
    goto LABEL_862;
  }
  if ( v9 != -805306316 )
  {
    if ( v9 == -805306139 || v9 == -1073425151 )
    {
      v9 = -1073418201;
      goto LABEL_866;
    }
    if ( v9 == -805306306 )
    {
      v9 = -1073418200;
      goto LABEL_866;
    }
    if ( v9 != -2147024774 )
    {
      goto LABEL_866;
    }
LABEL_862:
    v9 = -1073418210;
    goto LABEL_866;
  }
  v9 = -1073418222;
LABEL_866:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v698);
  if ( v9 < 0 || !v0 )
  {
    return 0;
  }
  return v3;
}
