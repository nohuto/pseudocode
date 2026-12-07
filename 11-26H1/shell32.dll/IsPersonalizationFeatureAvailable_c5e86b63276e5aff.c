/*
 * XREFs of IsPersonalizationFeatureAvailable
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 */

char IsPersonalizationFeatureAvailable()
{
  int v0; // edi
  char v1; // si
  int v2; // ebx
  HLOCAL v3; // rax
  _QWORD *v4; // r12
  size_t *v5; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // r13
  int v9; // r14d
  HANDLE v10; // rax
  _QWORD *v11; // rax
  NTSTATUS v12; // eax
  int v13; // ecx
  NTSTATUS v14; // eax
  int v15; // r10d
  NTSTATUS v16; // eax
  int v17; // r10d
  NTSTATUS v18; // eax
  size_t v19; // rdx
  int v20; // r10d
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  int v23; // r10d
  NTSTATUS v24; // eax
  int v25; // r10d
  unsigned int v26; // esi
  HANDLE v27; // rax
  UINT *v28; // r15
  _DWORD *v29; // rax
  UINT v30; // r15d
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
  _QWORD *v52; // rax
  ULONGLONG v53; // rcx
  UINT v54; // r11d
  __int64 v55; // rsi
  UINT *v56; // r10
  NTSTATUS v57; // eax
  UINT v58; // edx
  ULONGLONG v59; // r10
  _DWORD *v60; // r10
  void *v61; // rcx
  UINT *v62; // r10
  UINT m; // esi
  UINT v64; // edx
  ULONGLONG v65; // r10
  _DWORD *v66; // r10
  _DWORD *v67; // rax
  UINT *v68; // r10
  UINT v69; // r11d
  UINT kk; // esi
  UINT v71; // edx
  ULONGLONG v72; // r10
  _DWORD *v73; // r10
  _DWORD *v74; // rax
  UINT v75; // ecx
  UINT v76; // r10d
  int v77; // r15d
  unsigned __int8 *v78; // r12
  UINT v79; // esi
  NTSTATUS v80; // r14d
  UINT v81; // eax
  UINT v82; // esi
  HANDLE v83; // rax
  _DWORD *v84; // rsi
  ULONGLONG v85; // rdx
  size_t v86; // rcx
  HANDLE v87; // rax
  UINT *v88; // r15
  char *v89; // r11
  unsigned __int8 v90; // al
  unsigned __int64 v91; // rcx
  unsigned __int8 *v92; // r10
  int v93; // edx
  unsigned int v94; // r14d
  unsigned int v95; // r9d
  int v96; // r8d
  int v97; // ecx
  unsigned int v98; // r14d
  unsigned int v99; // r9d
  unsigned int v100; // ecx
  int v101; // r8d
  _BYTE *v102; // rdi
  char v103; // bl
  int v104; // r9d
  _BYTE *v105; // rdi
  unsigned __int64 v106; // r13
  unsigned int v107; // r15d
  int v108; // r12d
  int v109; // r8d
  unsigned int v110; // eax
  int v111; // esi
  int v112; // r11d
  int v113; // edx
  int v114; // r9d
  int v115; // r10d
  int v116; // r9d
  int v117; // r10d
  int v118; // r8d
  int v119; // r9d
  unsigned int v120; // edx
  int v121; // r8d
  int v122; // ecx
  UINT v123; // edx
  int v124; // r8d
  UINT v125; // r9d
  int v126; // edx
  unsigned int v127; // r8d
  unsigned int v128; // r9d
  int v129; // edx
  int v130; // r8d
  int v131; // r9d
  int v132; // edx
  int v133; // r8d
  int v134; // r10d
  int v135; // edx
  int v136; // r9d
  unsigned int v137; // r8d
  int v138; // r14d
  int v139; // edx
  int v140; // r9d
  HANDLE v141; // rax
  size_t *v142; // rax
  ULONGLONG v143; // rsi
  int v144; // r14d
  _QWORD *v145; // rsi
  HANDLE v146; // rax
  HANDLE v147; // rax
  HANDLE v148; // rax
  HANDLE v149; // rax
  HANDLE v150; // rax
  UINT v151; // edx
  NTSTATUS v152; // r14d
  unsigned int v153; // esi
  HANDLE v154; // rax
  SIZE_T v155; // rcx
  unsigned int v156; // r14d
  HANDLE v157; // rax
  void *v158; // rax
  HANDLE v159; // rax
  _OWORD *v160; // rax
  HANDLE v161; // rax
  _QWORD *v162; // rax
  size_t *v163; // rsi
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  UINT v168; // eax
  size_t v169; // rcx
  size_t v170; // rcx
  HANDLE v171; // rax
  NTSTATUS v172; // eax
  unsigned __int64 v173; // rax
  __int64 v174; // r10
  _DWORD *v175; // rcx
  int v176; // esi
  unsigned int *v177; // rcx
  size_t *v178; // r11
  unsigned int v179; // eax
  unsigned int v180; // esi
  HANDLE v181; // rax
  __int64 v182; // rsi
  unsigned int ii; // esi
  unsigned int *v184; // r11
  UINT *v185; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v188; // eax
  unsigned int v189; // r11d
  unsigned int *v190; // r10
  UINT v191; // edx
  NTSTATUS v192; // r14d
  unsigned int *v193; // rcx
  int v194; // r11d
  SIZE_T v195; // rcx
  UINT v196; // edx
  int v197; // r11d
  UINT v198; // edx
  int v199; // r11d
  int v200; // r11d
  UINT v201; // edx
  int v202; // r11d
  int v203; // edx
  int v204; // r11d
  HANDLE v205; // rax
  size_t *v206; // rax
  size_t *v207; // r14
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  void *v211; // rax
  size_t v212; // rax
  HANDLE v213; // rax
  void *v214; // rax
  size_t *v215; // rax
  HANDLE v216; // rax
  HANDLE v217; // rax
  HANDLE v218; // rax
  HANDLE v219; // rax
  unsigned __int64 v220; // r14
  DirectUI *v221; // r9
  unsigned __int8 *v222; // r11
  unsigned __int8 v223; // al
  unsigned __int64 v224; // rdx
  int v225; // r10d
  unsigned int v226; // ebx
  int v227; // r8d
  unsigned int v228; // ecx
  unsigned int v229; // r10d
  unsigned int v230; // r8d
  int v231; // ecx
  unsigned int v232; // r11d
  _BYTE *v233; // rbx
  char v234; // di
  int v235; // r10d
  int v236; // r12d
  unsigned __int64 v237; // r13
  _BYTE *v238; // rbx
  unsigned int v239; // r15d
  int v240; // eax
  int v241; // r14d
  int v242; // edx
  int v243; // esi
  unsigned int v244; // r8d
  int v245; // r9d
  unsigned int v246; // edx
  int v247; // r8d
  int v248; // r9d
  unsigned int v249; // edx
  int v250; // r8d
  int v251; // r10d
  int v252; // r11d
  unsigned int v253; // r9d
  int v254; // r8d
  unsigned int v255; // r9d
  int v256; // r10d
  int v257; // r11d
  int v258; // edx
  int v259; // r8d
  unsigned int v260; // r9d
  int v261; // edx
  int v262; // r10d
  int v263; // r8d
  int v264; // r10d
  int v265; // ecx
  int v266; // r8d
  unsigned __int64 jj; // rcx
  HANDLE v268; // rax
  void *v269; // rsi
  HANDLE v270; // rax
  void *v271; // rsi
  HANDLE v272; // rax
  void *v273; // rsi
  HANDLE v274; // rax
  HANDLE v275; // rax
  HANDLE v276; // rax
  HANDLE v277; // rax
  _QWORD *v278; // rsi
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
  void *v291; // r11
  unsigned int v292; // edx
  UINT v293; // edx
  void *v294; // rdx
  const void *v295; // rcx
  SIZE_T v296; // rcx
  void *v297; // r11
  __int64 v298; // r10
  size_t v299; // r11
  SIZE_T v300; // r10
  UINT *v301; // r10
  ULONGLONG v302; // r11
  UINT v303; // edx
  ULONGLONG v304; // r10
  void *v305; // rax
  HANDLE v306; // rax
  LPVOID v307; // rsi
  UINT v308; // eax
  int v309; // edx
  size_t *v310; // rcx
  int v311; // r10d
  size_t *v312; // r14
  int v313; // r12d
  int n; // r10d
  unsigned int v315; // r11d
  int v316; // r10d
  int v317; // r10d
  SIZE_T *v318; // rdx
  unsigned int v319; // r10d
  size_t *v320; // rcx
  unsigned int v321; // r11d
  int v322; // r10d
  int v323; // r10d
  size_t *v324; // rdx
  int v325; // r15d
  size_t *v326; // rcx
  NTSTATUS v327; // eax
  ULONGLONG v328; // rdx
  unsigned int v329; // r11d
  unsigned int v330; // r10d
  size_t *v331; // r12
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
  void *v345; // r15
  HANDLE v346; // rax
  HANDLE v347; // rax
  HANDLE v348; // rax
  HANDLE v349; // rax
  void *v350; // r15
  void *v351; // r13
  HANDLE v352; // rax
  _OWORD *v353; // rax
  _OWORD *v354; // r12
  void *v355; // rsi
  HANDLE v356; // rax
  _QWORD *v357; // rax
  _QWORD *v358; // r13
  UINT v359; // r10d
  NTSTATUS v360; // eax
  UINT v361; // r10d
  int v362; // r11d
  NTSTATUS v363; // eax
  UINT v364; // r10d
  int v365; // r11d
  NTSTATUS v366; // eax
  int v367; // r11d
  unsigned int v368; // esi
  HANDLE v369; // rax
  UINT *v370; // rax
  void *v371; // rbx
  HANDLE v372; // rax
  HANDLE v373; // rax
  HANDLE v374; // rax
  HANDLE v375; // rax
  _DWORD *v376; // r10
  _DWORD *v377; // rax
  UINT *v378; // r11
  UINT v379; // r10d
  unsigned int mm; // eax
  UINT v381; // edx
  ULONGLONG v382; // r11
  _DWORD *v383; // r11
  _OWORD *v384; // rax
  UINT *v385; // r10
  UINT v386; // r11d
  unsigned int nn; // eax
  UINT v388; // edx
  ULONGLONG v389; // r10
  _DWORD *v390; // r10
  _QWORD *v391; // rax
  UINT *v392; // r10
  UINT v393; // r11d
  unsigned int i1; // eax
  UINT v395; // edx
  ULONGLONG v396; // r10
  _DWORD *v397; // r10
  SIZE_T *v398; // rax
  SIZE_T v399; // rcx
  UINT v400; // ecx
  UINT v401; // r10d
  int v402; // r15d
  unsigned __int8 *v403; // rsi
  NTSTATUS v404; // ecx
  UINT v405; // r10d
  UINT v406; // eax
  UINT v407; // esi
  HANDLE v408; // rax
  _DWORD *v409; // rax
  ULONGLONG v410; // rdx
  ULONGLONG v411; // rcx
  __int64 v412; // r10
  HANDLE v413; // rax
  unsigned int *v414; // r13
  unsigned int *v415; // r15
  int v416; // ecx
  SIZE_T v417; // r11
  unsigned __int8 v418; // al
  unsigned __int64 v419; // rcx
  int v420; // edx
  int v421; // r10d
  unsigned int v422; // r9d
  unsigned __int8 *v423; // rdi
  int v424; // r8d
  int v425; // ecx
  unsigned int v426; // r9d
  unsigned int v427; // r10d
  unsigned int v428; // ecx
  unsigned int v429; // r8d
  _BYTE *v430; // rbx
  char v431; // di
  int v432; // r10d
  unsigned __int64 v433; // r15
  unsigned __int8 *v434; // rdi
  _BYTE *v435; // r12
  int v436; // r13d
  UINT v437; // eax
  int v438; // r8d
  int v439; // ecx
  int v440; // esi
  int v441; // r11d
  int v442; // esi
  int v443; // r11d
  int v444; // edx
  int v445; // r8d
  int v446; // r10d
  int v447; // r10d
  int v448; // r9d
  int v449; // r8d
  unsigned int v450; // edx
  int v451; // r9d
  int v452; // ecx
  UINT v453; // edx
  int v454; // r8d
  UINT v455; // r9d
  int v456; // edx
  unsigned int v457; // r8d
  unsigned int v458; // r9d
  int v459; // edx
  int v460; // r8d
  int v461; // r9d
  int v462; // edx
  int v463; // r8d
  int v464; // r10d
  int v465; // edx
  int v466; // r9d
  int v467; // r8d
  int v468; // edx
  int v469; // r10d
  unsigned int v470; // ecx
  int v471; // edx
  HANDLE v472; // rax
  _QWORD *v473; // rbx
  SIZE_T *v474; // rbx
  HANDLE v475; // rax
  HANDLE v476; // rax
  HANDLE v477; // rax
  HANDLE v478; // rax
  HANDLE v479; // rax
  int v480; // eax
  UINT v481; // edx
  NTSTATUS v482; // ebx
  UINT v483; // r10d
  UINT v484; // r10d
  unsigned int v485; // ebx
  HANDLE v486; // rax
  ULONGLONG v487; // rcx
  int v488; // edi
  HANDLE v489; // rax
  void *v490; // rax
  HANDLE v491; // rax
  _OWORD *v492; // rax
  HANDLE v493; // rax
  _QWORD *v494; // rax
  SIZE_T v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  HANDLE v498; // rax
  HANDLE v499; // rax
  ULONGLONG v500; // rax
  ULONGLONG v501; // rcx
  ULONGLONG v502; // rcx
  UINT v503; // eax
  HANDLE v504; // rax
  int v505; // ebx
  NTSTATUS v506; // eax
  unsigned __int64 v507; // rax
  HANDLE v508; // rax
  void *v509; // rbx
  HANDLE v510; // rax
  void *v511; // rbx
  HANDLE v512; // rax
  void *v513; // rbx
  HANDLE v514; // rax
  HANDLE v515; // rax
  void *v516; // rbx
  HANDLE v517; // rax
  HANDLE v518; // rax
  _QWORD *v519; // rbx
  void *v520; // rsi
  HANDLE v521; // rax
  void *v522; // rsi
  HANDLE v523; // rax
  void *v524; // rsi
  HANDLE v525; // rax
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  ULONGLONG v529; // rdx
  unsigned int v530; // r10d
  int *v531; // rcx
  void *v532; // r10
  UINT v533; // r11d
  UINT *v534; // rcx
  NTSTATUS v535; // eax
  unsigned int v536; // ebx
  HANDLE v537; // rax
  int v538; // ebx
  ULONGLONG v539; // r11
  unsigned int v540; // r10d
  UINT v541; // ebx
  size_t *v542; // rcx
  unsigned int i2; // r10d
  unsigned int v544; // r11d
  int v545; // r10d
  UINT v546; // r11d
  UINT v547; // r11d
  UINT v548; // r11d
  UINT v549; // r10d
  int v550; // eax
  bool v551; // sf
  FARPROC v552; // rax
  unsigned int v553; // r10d
  NTSTATUS v554; // eax
  UINT v555; // edx
  unsigned int *v556; // rcx
  int v557; // r10d
  ULONGLONG v558; // rbx
  UINT v559; // edx
  int v560; // r10d
  UINT v561; // edx
  int v562; // r10d
  SIZE_T v563; // r11
  UINT v564; // edx
  int v565; // r10d
  UINT v566; // edx
  int v567; // r10d
  UINT v568; // r11d
  int v569; // r10d
  int v570; // r11d
  HANDLE v571; // rax
  _DWORD *v572; // rax
  unsigned int *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rcx
  HANDLE v576; // rax
  void *v577; // rcx
  size_t *v578; // rcx
  HANDLE v579; // rax
  void *v580; // rcx
  _QWORD *v581; // rax
  HANDLE v582; // rax
  HANDLE v583; // rax
  HANDLE v584; // rax
  HANDLE v585; // rax
  DirectUI *v586; // r11
  SIZE_T v587; // r10
  unsigned __int8 v588; // al
  unsigned __int8 *v589; // r8
  SIZE_T v590; // rdx
  int v591; // ecx
  UINT v592; // edi
  int v593; // r10d
  int v594; // r9d
  char v595; // r12
  _BYTE *v596; // rcx
  unsigned int v597; // r8d
  unsigned int v598; // r9d
  int v599; // ebx
  int v600; // edi
  int v601; // r12d
  char v602; // al
  int v603; // r9d
  int v604; // r14d
  SIZE_T v605; // r15
  int v606; // r10d
  unsigned __int8 *v607; // r12
  UINT v608; // r13d
  unsigned int v609; // r11d
  _BYTE *v610; // rax
  int v611; // ecx
  int v612; // esi
  int v613; // ebx
  int v614; // esi
  int v615; // edx
  int v616; // ebx
  unsigned int v617; // r8d
  int v618; // r9d
  unsigned int v619; // edx
  int v620; // r8d
  int v621; // r9d
  unsigned int v622; // edx
  int v623; // r8d
  int v624; // r10d
  int v625; // r11d
  unsigned int v626; // r9d
  int v627; // r8d
  unsigned int v628; // r9d
  int v629; // r10d
  int v630; // r11d
  int v631; // edx
  int v632; // r8d
  unsigned int v633; // r9d
  int v634; // edx
  int v635; // r10d
  int v636; // r8d
  int v637; // ecx
  unsigned int v638; // edi
  SIZE_T i3; // rcx
  NTSTATUS v640; // eax
  UINT v641; // edx
  void *v642; // r10
  _DWORD *v643; // r11
  ULONGLONG v644; // rdx
  UINT v645; // edx
  SIZE_T v646; // rdx
  __int64 v647; // r8
  UINT *v648; // rdi
  void *v649; // r11
  void *v650; // r10
  ULONGLONG v651; // r11
  ULONGLONG v652; // r10
  UINT v653; // r10d
  ULONGLONG v654; // r11
  UINT v655; // edx
  void *v656; // rbx
  HANDLE v657; // rax
  int v658; // ecx
  size_t *v659; // rcx
  int v660; // r10d
  unsigned int v661; // r11d
  int v662; // r10d
  __int128 v664; // [rsp+30h] [rbp-D0h]
  _DWORD *v665; // [rsp+30h] [rbp-D0h]
  ULONGLONG v666; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v667; // [rsp+48h] [rbp-B8h]
  UINT v668; // [rsp+50h] [rbp-B0h]
  unsigned int v669; // [rsp+54h] [rbp-ACh]
  ULONGLONG ullAugend; // [rsp+58h] [rbp-A8h] BYREF
  int v671; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v672; // [rsp+68h] [rbp-98h]
  ULONGLONG v673; // [rsp+70h] [rbp-90h] BYREF
  void *Src; // [rsp+78h] [rbp-88h]
  UINT uAddend[4]; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T Size; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v677; // [rsp+98h] [rbp-68h]
  SIZE_T dwBytes; // [rsp+A0h] [rbp-60h]
  ULONGLONG pullResult; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v680; // [rsp+B0h] [rbp-50h]
  int v681; // [rsp+B8h] [rbp-48h]
  UINT v682; // [rsp+BCh] [rbp-44h]
  LPVOID v683; // [rsp+C0h] [rbp-40h]
  ULONGLONG v684; // [rsp+C8h] [rbp-38h] BYREF
  UINT v685[4]; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v687; // [rsp+E8h] [rbp-18h] BYREF
  DirectUI *v688; // [rsp+F0h] [rbp-10h]
  UINT v689; // [rsp+F8h] [rbp-8h] BYREF
  UINT v690; // [rsp+FCh] [rbp-4h] BYREF
  int v691; // [rsp+100h] [rbp+0h]
  int v692; // [rsp+104h] [rbp+4h]
  unsigned int v693; // [rsp+108h] [rbp+8h]
  __int128 v694; // [rsp+110h] [rbp+10h] BYREF
  int v695; // [rsp+120h] [rbp+20h]
  void *v696; // [rsp+128h] [rbp+28h] BYREF
  UINT v697; // [rsp+130h] [rbp+30h] BYREF
  UINT v698; // [rsp+134h] [rbp+34h] BYREF
  int v699; // [rsp+138h] [rbp+38h] BYREF
  int v700; // [rsp+13Ch] [rbp+3Ch]
  UINT v701; // [rsp+140h] [rbp+40h] BYREF
  UINT v702; // [rsp+144h] [rbp+44h] BYREF
  int *v703; // [rsp+148h] [rbp+48h] BYREF
  HMODULE phModule; // [rsp+150h] [rbp+50h] BYREF
  HMODULE hModule; // [rsp+158h] [rbp+58h] BYREF
  void *v706; // [rsp+160h] [rbp+60h]
  __int128 v707; // [rsp+168h] [rbp+68h] BYREF
  __int128 v708; // [rsp+178h] [rbp+78h]
  __int128 v709; // [rsp+188h] [rbp+88h] BYREF
  __int128 v710; // [rsp+198h] [rbp+98h]
  unsigned __int64 v711; // [rsp+1B0h] [rbp+B0h]
  size_t *uAugend; // [rsp+230h] [rbp+130h] BYREF
  size_t pcchLength; // [rsp+240h] [rbp+140h] BYREF
  UINT *puResult; // [rsp+248h] [rbp+148h] BYREF

  v0 = 0;
  v1 = 0;
  v2 = 0;
  v700 = 0;
  LODWORD(v683) = 0;
  v696 = 0LL;
  v699 = 0;
  v703 = 0LL;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v696, v3);
  v706 = v696;
  if ( !v696 )
  {
    v9 = -2147024882;
    goto LABEL_854;
  }
  v4 = 0LL;
  v692 = 0;
  v5 = 0LL;
  v695 = 0;
  v673 = 0LL;
  *(_OWORD *)uAddend = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v691 = -1;
  v687 = (ULONGLONG)v7;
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
      v680 = v11;
      v684 = __rdtsc();
      LODWORD(uAugend) = 0;
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v12 = RtlUIntAdd(0, (UINT)puResult, (UINT *)&uAugend);
      v9 = v12 | 0x10000000;
      LODWORD(pcchLength) = v12 | 0x10000000;
      if ( v12 < 0 )
      {
        goto LABEL_483;
      }
      LODWORD(puResult) = v13;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 0xA0u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v14 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v15 | v14;
      LODWORD(pcchLength) = v15 | v14;
      if ( (v15 | v14) < 0 )
      {
        goto LABEL_483;
      }
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v16 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v17 | v16;
      LODWORD(pcchLength) = v17 | v16;
      if ( (v17 | v16) < 0 )
      {
        goto LABEL_483;
      }
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 8u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v18 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v20 | v18;
      LODWORD(pcchLength) = v20 | v18;
      if ( (v20 | v18) < 0 )
      {
        goto LABEL_483;
      }
      pcchLength = 0LL;
      if ( StringCchLengthW(L"Personalization-Enabled", v19, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_4;
      }
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * (pcchLength + 1), (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v21 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v21 | 0x10000000;
      LODWORD(pcchLength) = v21 | 0x10000000;
      if ( v21 < 0 )
      {
        goto LABEL_483;
      }
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v22 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v23 | v22;
      LODWORD(pcchLength) = v23 | v22;
      if ( (v23 | v22) < 0 )
      {
        goto LABEL_483;
      }
      LODWORD(puResult) = 0;
      LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_483;
      }
      v24 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
      v9 = v25 | v24;
      LODWORD(pcchLength) = v25 | v24;
      if ( (v25 | v24) < 0 )
      {
        goto LABEL_483;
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
        v5 = (size_t *)v673;
        goto LABEL_483;
      }
      *(_QWORD *)&uAddend[2] = v28;
      v681 = 0;
      LODWORD(pullResult) = 0;
      uAddend[0] = 0;
      dwBytes = 0LL;
      puResult = v28;
      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v28, 4uLL, &pullResult);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) != 0LL )
      {
        goto LABEL_479;
      }
      if ( (unsigned __int64)(v28 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
      {
        goto LABEL_78;
      }
      v29 = (_DWORD *)pullResult;
      *v28 = 4;
      v30 = 0;
      *v29 = 0;
      v31 = *(UINT **)&uAddend[2];
      v32 = uAddend[0] + 1;
      LODWORD(pullResult) = 0;
      ++uAddend[0];
      dwBytes = 0LL;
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
            goto LABEL_479;
          }
          LODWORD(pcchLength) = RtlULongLongAdd(v35, (unsigned int)uAugend, (ULONGLONG *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_479;
          }
          v31 = puResult;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v31, 4uLL, &pullResult);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_479;
        }
        if ( (unsigned __int64)(v36 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_78;
        }
        v37 = (_OWORD *)pullResult;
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
          goto LABEL_479;
        }
        LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_479;
        }
      }
      v38 = *(UINT **)&uAddend[2];
      v39 = uAddend[0] + 1;
      LODWORD(pullResult) = 0;
      ++uAddend[0];
      dwBytes = 0LL;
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
            goto LABEL_479;
          }
          LODWORD(pcchLength) = RtlULongLongAdd(v42, (unsigned int)uAugend, (ULONGLONG *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_479;
          }
          v38 = puResult;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v38, 4uLL, &pullResult);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_479;
        }
        if ( (unsigned __int64)(v43 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_78;
        }
        v44 = (_QWORD *)pullResult;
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
          goto LABEL_479;
        }
        LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_479;
        }
      }
      v45 = *(UINT **)&uAddend[2];
      v46 = uAddend[0] + 1;
      LODWORD(pullResult) = 0;
      ++uAddend[0];
      dwBytes = 0LL;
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
            goto LABEL_479;
          }
          LODWORD(pcchLength) = RtlULongLongAdd(v50, (unsigned int)uAugend, (ULONGLONG *)&puResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            goto LABEL_479;
          }
          v45 = puResult;
        }
        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v45, 4uLL, &pullResult);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_479;
        }
        if ( (unsigned __int64)(v51 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
        {
          goto LABEL_78;
        }
        v52 = (_QWORD *)pullResult;
        v53 = v684;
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
          goto LABEL_479;
        }
        LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
        v9 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          goto LABEL_479;
        }
      }
      uAugend = 0LL;
      ++uAddend[0];
      if ( StringCchLengthW(L"Personalization-Enabled", v47, (size_t *)&uAugend) < 0 )
      {
        v9 = -1073741762;
LABEL_478:
        LODWORD(pcchLength) = v9;
        goto LABEL_479;
      }
      LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, 1uLL, (ULONGLONG *)&uAugend);
      v9 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        LODWORD(pullResult) = 0;
        dwBytes = 0LL;
        v55 = (unsigned int)(2 * (_DWORD)uAugend);
        if ( !(_DWORD)v55 )
        {
          v9 = -1073741811;
          goto LABEL_478;
        }
        v56 = *(UINT **)&uAddend[2];
        if ( *(_QWORD *)&uAddend[2] )
        {
          puResult = *(UINT **)&uAddend[2];
          while ( v30 < v54 )
          {
            v58 = *v56;
            LODWORD(uAugend) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, v58, (UINT *)&uAugend);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_479;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(v59, (unsigned int)uAugend, (ULONGLONG *)&puResult);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_80;
            }
            v56 = puResult;
            ++v30;
          }
          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v56, 4uLL, &pullResult);
          v9 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            if ( (unsigned __int64)v60 + v55 + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              goto LABEL_78;
            }
            v61 = (void *)pullResult;
            *v60 = v55;
            memcpy_0(v61, L"Personalization-Enabled", (unsigned int)v55);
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
            goto LABEL_479;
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
            v62 = *(UINT **)&uAddend[2];
            LODWORD(pullResult) = 0;
            dwBytes = 0LL;
            if ( *(_QWORD *)&uAddend[2] )
            {
              puResult = *(UINT **)&uAddend[2];
              for ( m = 0; m < v54; ++m )
              {
                v64 = *v62;
                LODWORD(uAugend) = 0;
                LODWORD(pcchLength) = RtlUIntAdd(4u, v64, (UINT *)&uAugend);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_479;
                }
                LODWORD(pcchLength) = RtlULongLongAdd(v65, (unsigned int)uAugend, (ULONGLONG *)&puResult);
                v9 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                {
                  goto LABEL_479;
                }
                v62 = puResult;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v62, 4uLL, &pullResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              if ( (unsigned __int64)(v66 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
              {
                goto LABEL_78;
              }
              v67 = (_DWORD *)pullResult;
              *v66 = 4;
              *v67 = 0;
            }
            else
            {
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
            }
            v68 = *(UINT **)&uAddend[2];
            v69 = uAddend[0] + 1;
            LODWORD(pullResult) = 0;
            ++uAddend[0];
            dwBytes = 0LL;
            if ( !*(_QWORD *)&uAddend[2] )
            {
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd(uAddend[1], (UINT)uAugend, &uAddend[1]);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
LABEL_105:
              ++uAddend[0];
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v75, 8u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd(v76, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(puResult) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, 4u, (UINT *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              v77 = (int)uAugend;
              v78 = 0LL;
              Src = 0LL;
              LODWORD(puResult) = (_DWORD)uAugend;
              Size = __rdtsc();
              v79 = 0;
              v689 = 8;
              v80 = RtlUIntAdd(8u, uAddend[1], &v689);
              if ( v80 < 0 )
              {
                LODWORD(puResult) = v77;
              }
              else
              {
                v81 = (v689 + 7) & 0xFFFFFFF8;
                if ( v81 < v689 )
                {
                  v9 = -805306219;
LABEL_121:
                  LODWORD(pcchLength) = v9;
LABEL_122:
                  v4 = v680;
                  goto LABEL_24;
                }
                v689 = (v689 + 7) & 0xFFFFFFF8;
                v82 = v81;
                v83 = GetProcessHeap();
                v84 = HeapAlloc(v83, 8u, v82);
                if ( !v84 )
                {
                  v9 = -805306345;
                  goto LABEL_121;
                }
                *v84 = uAddend[0];
                pcchLength = (size_t)v84;
                v80 = RtlULongLongAdd((ULONGLONG)v84, 4uLL, &pcchLength);
                if ( v80 < 0
                  || (v86 = pcchLength,
                      *(_DWORD *)pcchLength = uAddend[1],
                      v80 = RtlULongLongAdd(v86, v85, &pcchLength),
                      v80 < 0) )
                {
                  LODWORD(puResult) = v77;
                  v87 = GetProcessHeap();
                  HeapFree(v87, 0, v84);
                  v79 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v84 + v689 - 8) = Size;
                  memcpy_0((void *)pcchLength, *(const void **)&uAddend[2], uAddend[1]);
                  v78 = (unsigned __int8 *)v84;
                  Src = v84;
                  v79 = v689;
                }
              }
              v88 = 0LL;
              v668 = 0;
              v666 = 0LL;
              v9 = v80 | 0x10000000;
              v664 = 0uLL;
              LODWORD(pcchLength) = v9;
              v667 = 0LL;
              v677 = 0LL;
              if ( v9 < 0 )
              {
LABEL_321:
                if ( !v78 )
                {
LABEL_323:
                  if ( v88 )
                  {
                    v269 = (void *)*((_QWORD *)v88 + 1);
                    if ( v269 )
                    {
                      v270 = GetProcessHeap();
                      HeapFree(v270, 0, v269);
                      *((_QWORD *)v88 + 1) = 0LL;
                    }
                    v271 = (void *)*((_QWORD *)v88 + 3);
                    if ( v271 )
                    {
                      v272 = GetProcessHeap();
                      HeapFree(v272, 0, v271);
                      *((_QWORD *)v88 + 3) = 0LL;
                    }
                    v273 = (void *)*((_QWORD *)v88 + 5);
                    if ( v273 )
                    {
                      v274 = GetProcessHeap();
                      HeapFree(v274, 0, v273);
                      *((_QWORD *)v88 + 5) = 0LL;
                    }
                    v275 = GetProcessHeap();
                    HeapFree(v275, 0, v88);
                  }
                  if ( (_QWORD)v664 )
                  {
                    v276 = GetProcessHeap();
                    HeapFree(v276, 0, (LPVOID)v664);
                  }
                  if ( *((_QWORD *)&v664 + 1) )
                  {
                    v277 = GetProcessHeap();
                    HeapFree(v277, 0, *((LPVOID *)&v664 + 1));
                  }
                  v278 = v667;
                  if ( v667 )
                  {
                    v279 = (void *)*((_QWORD *)v667 + 1);
                    if ( v279 )
                    {
                      v280 = GetProcessHeap();
                      HeapFree(v280, 0, v279);
                      v278[1] = 0LL;
                    }
                    v281 = (void *)v278[3];
                    if ( v281 )
                    {
                      v282 = GetProcessHeap();
                      HeapFree(v282, 0, v281);
                      v278[3] = 0LL;
                    }
                    v283 = (void *)v278[5];
                    if ( v283 )
                    {
                      v284 = GetProcessHeap();
                      HeapFree(v284, 0, v283);
                      v278[5] = 0LL;
                    }
                    v285 = GetProcessHeap();
                    HeapFree(v285, 0, v278);
                  }
                  v286 = v677;
                  if ( v677 )
                  {
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, v286);
                  }
                  if ( v9 < 0 )
                  {
                    goto LABEL_122;
                  }
                  v5 = (size_t *)v673;
                  if ( !v668 )
                  {
                    goto LABEL_347;
                  }
                  if ( !v673 )
                  {
                    goto LABEL_398;
                  }
                  uAugend = (size_t *)v673;
                  LODWORD(pcchLength) = RtlULongLongAdd(v673, 4uLL, (ULONGLONG *)&uAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_405:
                    v4 = v680;
                    goto LABEL_480;
                  }
                  v312 = uAugend;
                  if ( !*(_DWORD *)v5 )
                  {
                    v312 = 0LL;
                  }
                  if ( *(_DWORD *)v5 != v309 )
                  {
                    goto LABEL_403;
                  }
                  v9 = *(_DWORD *)v312;
                  LODWORD(pcchLength) = v9;
                  if ( v9 == -805306333 )
                  {
                    v313 = -2147024774;
                    v681 = -2147024774;
                  }
                  else
                  {
                    v681 = v9;
                    v313 = v9;
                    if ( v9 != -2147024774 && v9 < 0 )
                    {
                      goto LABEL_349;
                    }
                  }
                  if ( v311 != 6 )
                  {
                    goto LABEL_347;
                  }
                  uAugend = v310;
                  for ( n = 0; !n; n = v316 + 1 )
                  {
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v310, 4uLL, (ULONGLONG *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_420;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, v315, (ULONGLONG *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_420;
                    }
                    v310 = uAugend;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v310, 4uLL, (ULONGLONG *)&uAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_420:
                    if ( v9 < 0 )
                    {
                      goto LABEL_405;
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
                    goto LABEL_403;
                  }
                  v681 = v313;
                  if ( !v5 )
                  {
LABEL_398:
                    v9 = -1073741811;
LABEL_404:
                    LODWORD(pcchLength) = v9;
                    goto LABEL_405;
                  }
                  v319 = 0;
                  v320 = v5;
                  dwBytes = *v318;
                  uAugend = v5;
                  while ( v319 < 2 )
                  {
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v320, 4uLL, (ULONGLONG *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_433;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, v321, (ULONGLONG *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_433;
                    }
                    v320 = uAugend;
                    v319 = v322 + 1;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v320, 4uLL, (ULONGLONG *)&uAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_433:
                    if ( v9 < 0 )
                    {
                      goto LABEL_405;
                    }
                    v324 = 0LL;
                    v323 = 0;
                  }
                  else
                  {
                    v324 = uAugend;
                    if ( !v323 )
                    {
                      v324 = 0LL;
                    }
                  }
                  if ( v323 != 4 )
                  {
LABEL_403:
                    v9 = -1073741789;
                    goto LABEL_404;
                  }
                  v681 = v313;
                  v325 = *(_DWORD *)v324;
                  v326 = v5;
                  for ( uAugend = v5; ; v326 = uAugend )
                  {
                    v327 = RtlULongLongAdd((ULONGLONG)v326, 4uLL, (ULONGLONG *)&uAugend);
                    LODWORD(pcchLength) = v327;
                    v9 = v327;
                    if ( v330 >= 3 )
                    {
                      break;
                    }
                    if ( v327 < 0 )
                    {
                      goto LABEL_405;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, v329, (ULONGLONG *)&uAugend);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_405;
                    }
                  }
                  if ( v327 < 0 )
                  {
                    goto LABEL_405;
                  }
                  if ( v329 )
                  {
                    v331 = uAugend;
                  }
                  else
                  {
                    v331 = 0LL;
                  }
                  v332 = (ULONGLONG)v5;
                  v333 = 0;
                  puResult = (UINT *)v5;
                  while ( v333 < (unsigned int)v328 )
                  {
                    LODWORD(pcchLength) = RtlULongLongAdd(v332, v328, (ULONGLONG *)&puResult);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_454;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)puResult, *v334, (ULONGLONG *)&puResult);
                    v9 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                    {
                      goto LABEL_454;
                    }
                    v332 = (ULONGLONG)puResult;
                    v333 = v335 + 1;
                    v328 = 4LL;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v332, v328, (ULONGLONG *)&puResult);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_454:
                    if ( v9 < 0 )
                    {
                      goto LABEL_458;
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
                        goto LABEL_468;
                      }
                      v9 = RtlULongLongAdd(ullAugend, *v340, &ullAugend);
                      if ( v9 < 0 )
                      {
                        goto LABEL_468;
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
                      goto LABEL_470;
                    }
LABEL_468:
                    LODWORD(pcchLength) = v9;
                    if ( v9 < 0 )
                    {
                      goto LABEL_349;
                    }
                    v344 = 0LL;
                    v343 = 0;
LABEL_470:
                    if ( v343 != 4 )
                    {
                      v9 = -1073741789;
                      goto LABEL_348;
                    }
                    if ( v684 == dwBytes )
                    {
                      v695 = *v344;
                      if ( (unsigned int)puResult <= 4 && (unsigned int)v341 <= 4 )
                      {
                        memcpy_0(v706, v331, v341);
                        v4 = v680;
                        v692 = v325;
                        goto LABEL_481;
                      }
                      v9 = -2147024774;
                      v692 = v325;
                      goto LABEL_348;
                    }
LABEL_347:
                    v9 = -1073425151;
LABEL_348:
                    LODWORD(pcchLength) = v9;
LABEL_349:
                    v4 = v680;
                    goto LABEL_483;
                  }
                  v9 = -1073741789;
                  LODWORD(pcchLength) = -1073741789;
LABEL_458:
                  v4 = v680;
                  v692 = 0;
                  v695 = 0;
                  goto LABEL_483;
                }
                goto LABEL_322;
              }
              if ( !v78 )
              {
                v9 = -805306355;
                goto LABEL_121;
              }
              if ( !v79
                || (*(_QWORD *)&v694 = v79,
                    dwBytes = v79 + 8LL,
                    lpMem = DirectUI::HAlloc((DirectUI *)dwBytes),
                    (v89 = (char *)lpMem) == 0LL) )
              {
                v9 = -805306367;
                goto LABEL_396;
              }
              v90 = 0;
              v91 = 0LL;
              ullAugend = 0LL;
              LOBYTE(uAugend) = 0;
              do
              {
                v90 ^= v78[v91++];
              }
              while ( v91 < v79 );
              LOBYTE(uAugend) = v90;
              v672 = 0xC81ECB17B1B54A58uLL;
              Size = (SIZE_T)lpMem;
              v92 = v78;
              v93 = v79 & 7;
              if ( (v79 & 7) != 0 )
              {
                v94 = 0;
                v95 = 0;
                v669 = 0;
                LODWORD(pcchLength) = 0;
                do
                {
                  v96 = *v92++;
                  v671 = 8 * v95;
                  if ( v95 >= 4 )
                  {
                    v97 = pcchLength;
                    v94 |= v96 << (56 - v671);
                  }
                  else
                  {
                    v97 = (v96 << (24 - v671)) | pcchLength;
                    LODWORD(pcchLength) = v97;
                  }
                  ++v95;
                }
                while ( (int)v95 < v93 );
                v669 = v94;
                v98 = v97 ^ 0xB17A307A;
                v671 = 0;
                v99 = v669 ^ 0x42F6B18D;
                v100 = v97 ^ 0xB17A307A;
                v101 = v669 ^ 0x42F6B18D;
                if ( (v79 & 7) != 0 )
                {
                  v102 = lpMem;
                  do
                  {
                    Size = (SIZE_T)(v102 + 1);
                    if ( (unsigned int)v671 >= 4 )
                    {
                      v101 = __ROR4__(v101, 24);
                      v103 = v101;
                    }
                    else
                    {
                      v100 = __ROR4__(v100, 24);
                      v103 = v100;
                    }
                    ++v671;
                    *v102 = v103;
                    v102 = (_BYTE *)Size;
                  }
                  while ( v671 < v93 );
                }
                if ( (unsigned int)v93 <= 4 )
                {
                  v104 = 0;
                  if ( (unsigned int)v93 < 4 )
                  {
                    v98 = v98 >> (32 - 8 * v93) << (32 - 8 * v93);
                  }
                }
                else
                {
                  v104 = v99 >> (64 - 8 * v93) << (64 - 8 * v93);
                }
              }
              else
              {
                v98 = 0;
                v104 = -1;
                LODWORD(pcchLength) = 0;
                v669 = 0;
              }
              v711 = (unsigned __int64)v79 >> 3;
              if ( v711 )
              {
                v105 = (_BYTE *)Size;
                v106 = v711;
                v107 = v669;
                v108 = pcchLength;
                LODWORD(v688) = WORD1(v672);
                v109 = 19032;
                v682 = HIWORD(v672);
                v110 = HIDWORD(v672) ^ 0xB1B54A58;
                v671 = 19032;
                do
                {
                  v111 = v92[3] | ((v92[2] | ((v92[1] | (*v92 << 8)) << 8)) << 8);
                  v112 = v92[7] | ((v92[6] | ((v92[5] | (v92[4] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v92 + 8);
                  v113 = v104 ^ v112;
                  v114 = (v104 ^ v112) - v109;
                  v115 = __ROR4__(v98 ^ v111 ^ v114, 15);
                  v116 = v98 ^ v111 ^ HIDWORD(v672) ^ v114;
                  v117 = v113 ^ (__ROR4__(v116, 7) + WORD1(v672) * v115);
                  v118 = v116 ^ (WORD2(v672) * __ROR4__(v117 - 1313519016, 9) - __ROR4__(v117, 10));
                  v119 = v117 ^ (__ROR4__(v118, 27) + HIWORD(v672) * __ROR4__(v118 ^ WORD2(v672), 28));
                  v120 = v118 ^ (HIDWORD(v672) - (v119 ^ 0xB1B54A58));
                  v121 = v119 ^ (WORD1(v672) * (v120 - v671) - (v120 >> 6));
                  v122 = v120 ^ (v671 * (WORD2(v672) ^ __ROR4__(v121, 15)));
                  v123 = v121 ^ (WORD2(v672) * (v682 + __ROR4__(~v122, 3)));
                  v124 = v122 ^ (v123 - v671 - HIDWORD(v672));
                  v125 = v123 ^ ((_DWORD)v688 * (v124 ^ HIWORD(v672))) ^ __ROR4__(v124, 10);
                  v126 = v124 ^ __ROR4__(v125, 3) ^ (WORD2(v672) * __ROR4__(v125 ^ v671, 26));
                  v127 = v125 ^ (v671 * (__ROR4__(v126, 15) - HIWORD(v672)));
                  v128 = v126 ^ ((v127 ^ (v127 >> 14)) >> 1) ^ (v671 * (v682 ^ v127)) ^ (v671
                                                                                       * __ROR4__(
                                                                                           v127 - WORD2(v672),
                                                                                           29));
                  v129 = v127 ^ (WORD1(v672) * (v128 - WORD2(v672)) - (v128 >> 13));
                  v130 = v128 ^ __ROR4__(v129, 11) ^ (WORD2(v672) * __ROR4__(-1313519016 - v129, 9));
                  v131 = v129 ^ (v130 + 1313519016 - HIWORD(v672));
                  v132 = v130 ^ (v671 * (v131 ^ WORD1(v672)) - __ROR4__(v131, 7));
                  v133 = v131 ^ (WORD1(v672) * __ROR4__(v132 ^ HIWORD(v672), 28) - __ROR4__(v132, 16));
                  v134 = v132 ^ (__ROR4__(v133, 4) + WORD2(v672) * __ROR4__(-1313519016 - v133, 10));
                  v135 = v133 ^ __ROR4__(v134, 9) ^ (HIWORD(v672) * __ROR4__(v134 + 1313519016, 4));
                  v136 = v134 ^ (v671 * __ROR4__(v135 ^ HIDWORD(v672), 24) - __ROR4__(v135, 30));
                  v137 = v135 ^ (WORD1(v672) * __ROR4__(HIDWORD(v672) - v136, 11) - __ROR4__(v136, 12));
                  v138 = v108;
                  v108 = v111;
                  v92 = (unsigned __int8 *)pcchLength;
                  v139 = v136 ^ (v137 >> 8) ^ (WORD2(v672) * (v137 ^ WORD1(v672)));
                  v98 = v139 ^ v138;
                  v105[3] = v98;
                  v140 = v137 ^ v107 ^ v110;
                  v109 = v671;
                  v104 = v139 ^ v140;
                  v105[7] = v104;
                  v107 = v112;
                  v105[2] = __ROR4__(v98, 8);
                  v105[6] = __ROR4__(v104, 8);
                  v105[1] = __ROR4__(v98, 16);
                  v105[5] = __ROR4__(v104, 16);
                  *v105 = __ROR4__(v98, 24);
                  v105[4] = __ROR4__(v104, 24);
                  v105 += 8;
                  --v106;
                }
                while ( v106 );
                v90 = (unsigned __int8)uAugend;
                v88 = (UINT *)v666;
                v78 = (unsigned __int8 *)Src;
                v8 = (_OWORD *)v687;
                v89 = (char *)lpMem;
              }
              *(_QWORD *)&v89[v694] = v90;
              v141 = GetProcessHeap();
              v142 = (size_t *)HeapAlloc(v141, 8u, 0x30uLL);
              uAugend = v142;
              v143 = (ULONGLONG)v142;
              if ( v142 )
              {
                v156 = dwBytes;
                *(_DWORD *)v142 = dwBytes;
                v157 = GetProcessHeap();
                v158 = HeapAlloc(v157, 8u, v156);
                if ( v158 )
                {
                  *(_QWORD *)(v143 + 8) = v158;
                  memcpy_0(v158, lpMem, v156);
                  *(_DWORD *)(v143 + 16) = 160;
                  v159 = GetProcessHeap();
                  v160 = HeapAlloc(v159, 8u, 0xA0uLL);
                  if ( v160 )
                  {
                    *(_QWORD *)(v143 + 24) = v160;
                    *v160 = xmmword_1807241B0;
                    v160[1] = xmmword_1807241C0;
                    v160[2] = xmmword_1807241D0;
                    v160[3] = xmmword_1807241E0;
                    v160[4] = xmmword_1807241F0;
                    v160[5] = xmmword_180724200;
                    v160[6] = xmmword_180724210;
                    v160[7] = xmmword_180724220;
                    v160[8] = xmmword_180724230;
                    v160[9] = xmmword_180724240;
                    *(_DWORD *)(v143 + 32) = 8;
                    v161 = GetProcessHeap();
                    v162 = HeapAlloc(v161, 8u, 8uLL);
                    if ( v162 )
                    {
                      *(_QWORD *)(v143 + 40) = v162;
                      v144 = 0;
                      *v162 = qword_180724250;
                      ullAugend = v143;
                      v88 = (UINT *)v143;
                      v145 = 0LL;
LABEL_159:
                      v146 = GetProcessHeap();
                      HeapFree(v146, 0, lpMem);
                      if ( v145 )
                      {
                        uAugend = (size_t *)v145[1];
                        if ( uAugend )
                        {
                          v147 = GetProcessHeap();
                          HeapFree(v147, 0, uAugend);
                          v145[1] = 0LL;
                        }
                        uAugend = (size_t *)v145[3];
                        if ( uAugend )
                        {
                          v148 = GetProcessHeap();
                          HeapFree(v148, 0, uAugend);
                          v145[3] = 0LL;
                        }
                        uAugend = (size_t *)v145[5];
                        if ( uAugend )
                        {
                          v149 = GetProcessHeap();
                          HeapFree(v149, 0, uAugend);
                          v145[5] = 0LL;
                        }
                        v150 = GetProcessHeap();
                        HeapFree(v150, 0, v145);
                      }
                      v9 = v144 | 0x10000000;
                      LODWORD(pcchLength) = v9;
                      if ( v9 < 0 )
                      {
                        goto LABEL_322;
                      }
                      v151 = *v88;
                      v682 = 0;
                      LODWORD(uAugend) = 4;
                      v152 = RtlUIntAdd(4u, v151, (UINT *)&uAugend);
                      if ( v152 >= 0 )
                      {
                        v152 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                        if ( v152 >= 0 )
                        {
                          v152 = RtlUIntAdd((UINT)uAugend, v88[4], (UINT *)&uAugend);
                          if ( v152 >= 0 )
                          {
                            v152 = RtlUIntAdd((UINT)uAugend, 4u, (UINT *)&uAugend);
                            if ( v152 >= 0 )
                            {
                              v152 = RtlUIntAdd((UINT)uAugend, v88[8], (UINT *)&uAugend);
                              if ( v152 >= 0 )
                              {
                                v153 = (unsigned int)uAugend;
                                v154 = GetProcessHeap();
                                Size = (SIZE_T)HeapAlloc(v154, 8u, v153);
                                v155 = Size;
                                if ( !Size )
                                {
                                  v9 = -805306345;
LABEL_396:
                                  LODWORD(pcchLength) = v9;
                                  goto LABEL_322;
                                }
                                v168 = *v88;
                                pcchLength = Size;
                                *(_DWORD *)Size = v168;
                                v152 = RtlULongLongAdd(v155, 4uLL, &pcchLength);
                                if ( v152 < 0 )
                                {
                                  goto LABEL_193;
                                }
                                memcpy_0((void *)pcchLength, *((const void **)v88 + 1), *v88);
                                v152 = RtlULongLongAdd(pcchLength, *v88, &pcchLength);
                                if ( v152 < 0 )
                                {
                                  goto LABEL_193;
                                }
                                v169 = pcchLength;
                                *(_DWORD *)pcchLength = v88[4];
                                v152 = RtlULongLongAdd(v169, 4uLL, &pcchLength);
                                if ( v152 < 0
                                  || (memcpy_0((void *)pcchLength, *((const void **)v88 + 3), v88[4]),
                                      v152 = RtlULongLongAdd(pcchLength, v88[4], &pcchLength),
                                      v152 < 0)
                                  || (v170 = pcchLength,
                                      *(_DWORD *)pcchLength = v88[8],
                                      v152 = RtlULongLongAdd(v170, 4uLL, &pcchLength),
                                      v152 < 0)
                                  || (memcpy_0((void *)pcchLength, *((const void **)v88 + 5), v88[8]),
                                      v152 = RtlULongLongAdd(pcchLength, v88[8], &pcchLength),
                                      v152 < 0) )
                                {
LABEL_193:
                                  v171 = GetProcessHeap();
                                  HeapFree(v171, 0, (LPVOID)Size);
                                }
                                else
                                {
                                  *(_QWORD *)&v664 = Size;
                                  v682 = (unsigned int)uAugend;
                                }
                              }
                            }
                          }
                        }
                      }
                      v9 = v152 | 0x10000000;
                      LODWORD(pcchLength) = v9;
                      if ( v9 < 0 )
                      {
                        goto LABEL_322;
                      }
                      v698 = 8;
                      v172 = RtlUIntAdd(8u, (UINT)puResult, &v698);
                      v9 = v172 | 0x10000000;
                      LODWORD(pcchLength) = v172 | 0x10000000;
                      if ( v172 < 0 )
                      {
                        goto LABEL_322;
                      }
                      v173 = ((unsigned __int64)v698 + 7) >> 3;
                      if ( 8 * (int)v173 < v698 )
                      {
                        v9 = -1073741675;
                        goto LABEL_396;
                      }
                      v702 = 8 * v173;
                      LODWORD(pcchLength) = RtlUIntAdd(8 * v173, 8u, &v702);
                      v9 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                      {
LABEL_322:
                        v268 = GetProcessHeap();
                        HeapFree(v268, 0, v78);
                        goto LABEL_323;
                      }
                      if ( *(_QWORD *)&uAddend[2] && uAddend[0] > 1 )
                      {
                        v175 = *(_DWORD **)&uAddend[2];
                        v176 = 0;
                        ullAugend = *(_QWORD *)&uAddend[2];
                        while ( !v176 )
                        {
                          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v175, 4uLL, &ullAugend);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
                            goto LABEL_209;
                          }
                          LODWORD(pcchLength) = RtlULongLongAdd(ullAugend, *v177, &ullAugend);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
                            goto LABEL_209;
                          }
                          v175 = (_DWORD *)ullAugend;
                          v176 = 1;
                        }
                        LODWORD(puResult) = *v175;
                        LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v175, 4uLL, &ullAugend);
                        v9 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
                          goto LABEL_209;
                        }
                        if ( v178 && uAddend[0] > 2 )
                        {
                          uAugend = v178;
                          for ( ii = 0; ii < 2; ++ii )
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v178, 4uLL, (ULONGLONG *)&uAugend);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                            {
                              goto LABEL_209;
                            }
                            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)uAugend, *v184, (ULONGLONG *)&uAugend);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                            {
                              goto LABEL_209;
                            }
                            v178 = uAugend;
                          }
                          LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v178, 4uLL, (ULONGLONG *)&uAugend);
                          v9 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            LODWORD(uAugend) = 4;
                            LODWORD(pcchLength) = RtlUIntAdd(4u, v702, (UINT *)&uAugend);
                            v9 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                            {
                              goto LABEL_226;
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
                              || (LODWORD(pcchLength) = RtlUIntAdd((UINT)uAugend, *v185, (UINT *)&uAugend),
                                  v9 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL) )
                            {
LABEL_226:
                              v179 = 0;
                              LODWORD(uAugend) = 0;
                              if ( v9 < 0 )
                              {
LABEL_229:
                                *(_QWORD *)&v664 = v174;
                                goto LABEL_322;
                              }
                            }
                            else
                            {
                              v179 = (unsigned int)uAugend;
                            }
                            if ( v179 > 0x400000 )
                            {
                              v9 = -2147418113;
                              LODWORD(pcchLength) = -2147418113;
                              goto LABEL_229;
                            }
                            goto LABEL_210;
                          }
LABEL_209:
                          v179 = 0;
                          LODWORD(uAugend) = 0;
                          if ( v9 < 0 )
                          {
                            goto LABEL_322;
                          }
LABEL_210:
                          *(_QWORD *)&v664 = v174;
                          v180 = v179;
                          v181 = GetProcessHeap();
                          *((_QWORD *)&v664 + 1) = HeapAlloc(v181, 8u, v180);
                          if ( !*((_QWORD *)&v664 + 1) )
                          {
                            v9 = -805306345;
                            LODWORD(pcchLength) = -805306345;
                            *((_QWORD *)&v664 + 1) = 0LL;
                            goto LABEL_322;
                          }
                          v182 = v664;
                          phModule = 0LL;
                          v709 = 0LL;
                          v710 = 0LL;
                          if ( !(_QWORD)v664 )
                          {
                            v9 = -2147024809;
LABEL_264:
                            LODWORD(pcchLength) = v9;
                            goto LABEL_322;
                          }
                          LODWORD(v710) = v682;
                          *(_QWORD *)((char *)&v710 + 4) = (unsigned int)uAugend;
                          v709 = v664;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v188 = ProcAddress(134LL, &v709);
                            v9 = v188 | 0x10000000;
                            LODWORD(pcchLength) = v188 | 0x10000000;
                            if ( v188 >= 0 )
                            {
                              v189 = DWORD1(v710);
                              goto LABEL_242;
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
                              goto LABEL_264;
                            }
                          }
                          if ( v9 == -805306333 )
                          {
                            v9 = -2147024774;
                            goto LABEL_396;
                          }
                          if ( v9 < 0 )
                          {
                            goto LABEL_322;
                          }
                          v189 = (unsigned int)uAugend;
LABEL_242:
                          v190 = (unsigned int *)*((_QWORD *)&v664 + 1);
                          LODWORD(uAugend) = 0;
                          v666 = *((_QWORD *)&v664 + 1);
                          if ( v189 >= 4 )
                          {
                            v192 = RtlULongLongAdd(*((ULONGLONG *)&v664 + 1), 4uLL, &v666);
                            if ( v192 < 0 )
                            {
                              goto LABEL_288;
                            }
                            v192 = RtlUIntAdd(0, v191, (UINT *)&uAugend);
                            if ( v192 < 0 )
                            {
                              *((_QWORD *)&v664 + 1) = v190;
                              goto LABEL_287;
                            }
                            v195 = *v190;
                            LODWORD(puResult) = v195;
                            if ( v194 - (int)uAugend >= (unsigned int)v195 )
                            {
                              Size = v195;
                              lpMem = (LPVOID)v666;
                              v192 = RtlULongLongAdd(v666, (unsigned int)v195, &v666);
                              if ( v192 < 0 )
                              {
                                goto LABEL_288;
                              }
                              v192 = RtlUIntAdd((UINT)uAugend, v196, (UINT *)&uAugend);
                              if ( v192 < 0 )
                              {
                                goto LABEL_288;
                              }
                              if ( (unsigned int)(v197 - (_DWORD)uAugend) >= 4 )
                              {
                                LODWORD(pcchLength) = *(_DWORD *)v666;
                                v192 = RtlULongLongAdd(v666, 4uLL, &v666);
                                if ( v192 < 0 )
                                {
                                  goto LABEL_288;
                                }
                                v192 = RtlUIntAdd((UINT)uAugend, v198, (UINT *)&uAugend);
                                if ( v192 < 0 )
                                {
                                  goto LABEL_288;
                                }
                                if ( v199 - (int)uAugend >= (unsigned int)pcchLength )
                                {
                                  ullAugend = (unsigned int)pcchLength;
                                  Src = (void *)v666;
                                  v192 = RtlULongLongAdd(v666, (unsigned int)pcchLength, &v666);
                                  if ( v192 < 0 )
                                  {
                                    goto LABEL_288;
                                  }
                                  v192 = RtlUIntAdd((UINT)uAugend, pcchLength, (UINT *)&uAugend);
                                  if ( v192 < 0 )
                                  {
                                    goto LABEL_288;
                                  }
                                  if ( (unsigned int)(v200 - (_DWORD)uAugend) >= 4 )
                                  {
                                    v682 = *(_DWORD *)v666;
                                    v192 = RtlULongLongAdd(v666, 4uLL, &v666);
                                    if ( v192 < 0 )
                                    {
                                      goto LABEL_288;
                                    }
                                    v192 = RtlUIntAdd((UINT)uAugend, v201, (UINT *)&uAugend);
                                    if ( v192 < 0 )
                                    {
                                      goto LABEL_288;
                                    }
                                    if ( v202 - (int)uAugend >= v682 )
                                    {
                                      v192 = RtlUIntAdd((UINT)uAugend, v682, (UINT *)&uAugend);
                                      if ( v192 >= 0 )
                                      {
                                        if ( v204 != (_DWORD)uAugend
                                          || (unsigned int)((_DWORD)puResult + v203 + pcchLength) + 12LL != v204 )
                                        {
                                          goto LABEL_261;
                                        }
                                        v205 = GetProcessHeap();
                                        v206 = (size_t *)HeapAlloc(v205, 8u, 0x30uLL);
                                        uAugend = v206;
                                        v207 = v206;
                                        if ( !v206 )
                                        {
                                          v9 = -805306345;
                                          goto LABEL_264;
                                        }
                                        v667 = 0LL;
                                        if ( lpMem )
                                        {
                                          *(_DWORD *)v206 = (_DWORD)puResult;
                                          v208 = GetProcessHeap();
                                          v209 = HeapAlloc(v208, 8u, Size);
                                          if ( !v209 )
                                          {
                                            goto LABEL_276;
                                          }
                                          v207[1] = (size_t)v209;
                                          memcpy_0(v209, lpMem, Size);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v206 = 0;
                                          v206[1] = 0LL;
                                        }
                                        if ( !Src )
                                        {
                                          *((_DWORD *)v207 + 4) = 0;
                                          v207[3] = 0LL;
                                          goto LABEL_274;
                                        }
                                        *((_DWORD *)v207 + 4) = pcchLength;
                                        v210 = GetProcessHeap();
                                        v211 = HeapAlloc(v210, 8u, ullAugend);
                                        if ( v211 )
                                        {
                                          v207[3] = (size_t)v211;
                                          memcpy_0(v211, Src, ullAugend);
LABEL_274:
                                          if ( v666 )
                                          {
                                            v212 = v682;
                                            *((_DWORD *)v207 + 8) = v682;
                                            pcchLength = v212;
                                            v213 = GetProcessHeap();
                                            v214 = HeapAlloc(v213, 8u, pcchLength);
                                            if ( !v214 )
                                            {
                                              goto LABEL_276;
                                            }
                                            v207[5] = (size_t)v214;
                                            memcpy_0(v214, (const void *)v666, pcchLength);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v207 + 8) = 0;
                                            v207[5] = 0LL;
                                          }
                                          v193 = (unsigned int *)v207;
                                          v667 = v207;
                                          v192 = 0;
LABEL_287:
                                          Src = v78;
                                          v666 = (ULONGLONG)v88;
                                          goto LABEL_289;
                                        }
LABEL_276:
                                        v192 = STATUS_NO_MEMORY;
                                        v215 = uAugend;
                                        v666 = (ULONGLONG)v88;
                                        Src = v78;
                                        pcchLength = uAugend[1];
                                        if ( pcchLength )
                                        {
                                          v216 = GetProcessHeap();
                                          HeapFree(v216, 0, (LPVOID)pcchLength);
                                          v215 = uAugend;
                                          uAugend[1] = 0LL;
                                        }
                                        pcchLength = v215[3];
                                        if ( pcchLength )
                                        {
                                          v217 = GetProcessHeap();
                                          HeapFree(v217, 0, (LPVOID)pcchLength);
                                          v215 = uAugend;
                                          uAugend[3] = 0LL;
                                        }
                                        pcchLength = v215[5];
                                        if ( pcchLength )
                                        {
                                          v218 = GetProcessHeap();
                                          HeapFree(v218, 0, (LPVOID)pcchLength);
                                          uAugend[5] = 0LL;
                                        }
                                        v219 = GetProcessHeap();
                                        HeapFree(v219, 0, uAugend);
                                        v193 = 0LL;
                                        v667 = 0LL;
                                        v666 = (ULONGLONG)v88;
                                        Src = v78;
LABEL_289:
                                        v9 = v192 | 0x10000000;
                                        LODWORD(pcchLength) = v9;
                                        if ( v9 < 0 )
                                        {
                                          goto LABEL_322;
                                        }
                                        if ( !v193 || (lpMem = (LPVOID)*((_QWORD *)v193 + 1)) == 0LL || !*v193 )
                                        {
                                          v9 = -805306355;
LABEL_320:
                                          LODWORD(pcchLength) = v9;
                                          v677 = 0LL;
                                          goto LABEL_321;
                                        }
                                        v220 = *v193 - 8LL;
                                        v688 = (DirectUI *)v220;
                                        v677 = DirectUI::HAlloc((DirectUI *)v220);
                                        v221 = (DirectUI *)v677;
                                        if ( !v677 )
                                        {
LABEL_319:
                                          v9 = -805306367;
                                          goto LABEL_320;
                                        }
                                        v222 = (unsigned __int8 *)lpMem;
                                        v223 = 0;
                                        LOBYTE(uAugend) = 0;
                                        v672 = 0x7F1137FAB69605ELL;
                                        ullAugend = (ULONGLONG)lpMem;
                                        Size = (SIZE_T)v677;
                                        v224 = v220 & 7;
                                        if ( (v220 & 7) != 0 )
                                        {
                                          v225 = 0;
                                          LODWORD(puResult) = 0;
                                          v669 = 0;
                                          v226 = 0;
                                          do
                                          {
                                            v227 = *v222++;
                                            LODWORD(pcchLength) = 8 * v225;
                                            if ( (unsigned int)v225 >= 4 )
                                            {
                                              v228 = (v227 << (56 - pcchLength)) | (unsigned int)puResult;
                                              LODWORD(puResult) = v228;
                                            }
                                            else
                                            {
                                              v228 = (unsigned int)puResult;
                                              v226 |= v227 << (24 - pcchLength);
                                            }
                                            ++v225;
                                          }
                                          while ( v225 < (int)v224 );
                                          v669 = v226;
                                          ullAugend = (ULONGLONG)v222;
                                          LODWORD(pcchLength) = 0;
                                          v229 = v228 ^ 0x699A899C;
                                          v230 = v226 ^ 0x92F65A5;
                                          v231 = v226 ^ 0x92F65A5;
                                          v232 = v229;
                                          if ( (v220 & 7) != 0 )
                                          {
                                            v233 = v677;
                                            do
                                            {
                                              dwBytes = (SIZE_T)(v233 + 1);
                                              if ( (unsigned int)pcchLength >= 4 )
                                              {
                                                v232 = __ROR4__(v232, 24);
                                                v234 = v232;
                                              }
                                              else
                                              {
                                                v231 = __ROR4__(v231, 24);
                                                v234 = v231;
                                              }
                                              *v233 = v234;
                                              LODWORD(pcchLength) = pcchLength + 1;
                                              v233 = (_BYTE *)dwBytes;
                                            }
                                            while ( (int)pcchLength < (int)v224 );
                                            Size = dwBytes;
                                          }
                                          if ( (unsigned int)v224 <= 4 )
                                          {
                                            v235 = 0;
                                            if ( (unsigned int)v224 < 4 )
                                            {
                                              v224 = (unsigned int)(32 - 8 * v224);
                                              v230 = v230 >> v224 << v224;
                                            }
                                          }
                                          else
                                          {
                                            v224 = (unsigned int)(64 - 8 * v224);
                                            v235 = v229 >> v224 << v224;
                                          }
                                          v222 = (unsigned __int8 *)ullAugend;
                                        }
                                        else
                                        {
                                          v235 = 0;
                                          v669 = 0;
                                          v230 = 0;
                                          LODWORD(puResult) = -1;
                                        }
                                        if ( v220 >> 3 )
                                        {
                                          v236 = HIDWORD(v672);
                                          v237 = v220 >> 3;
                                          v238 = (_BYTE *)Size;
                                          v239 = v669;
                                          v671 = WORD2(v672);
                                          LODWORD(pcchLength) = 24670;
                                          v240 = (int)puResult;
                                          do
                                          {
                                            v241 = v222[3] | ((v222[2] | ((v222[1] | (*v222 << 8)) << 8)) << 8);
                                            v242 = v230 ^ v241;
                                            v243 = v222[7] | ((v222[6] | ((v222[5] | (v222[4] << 8)) << 8)) << 8);
                                            ullAugend = (ULONGLONG)(v222 + 8);
                                            v244 = v235 ^ v243 ^ v236 ^ v230 ^ v241 ^ 0xAB69605E;
                                            v245 = v242 ^ (__ROR4__(v244, 22) + v671 * __ROR4__(v244 + 1419157410, 27));
                                            v246 = v244 ^ (WORD1(v672) * __ROR4__(v236 + v245, 9) - __ROR4__(v245, 30));
                                            v247 = v245 ^ (pcchLength * (v246 - v671) - (v246 >> 13));
                                            v248 = v246 ^ (HIWORD(v672) * __ROR4__(v247 ^ WORD1(v672), 26)
                                                         - __ROR4__(v247, 30));
                                            v249 = v247 ^ (v236 - (v248 ^ 0xAB69605E));
                                            v250 = v248 ^ (WORD1(v672) * (v671 ^ v249)) ^ __ROR4__(v249, 6);
                                            v251 = v249 ^ (__ROR4__(v250, 30) + pcchLength * __ROR4__(v250 + v236, 15));
                                            v252 = v250 ^ (HIWORD(v672) * __ROR4__(v251 + 1419157410, 14)
                                                         - __ROR4__(v251, 24));
                                            v253 = v251 ^ __ROR4__(v252, 10) ^ (v671 * __ROR4__(v252 ^ 0xAB69605E, 12));
                                            v254 = v253 ^ (HIWORD(v672)
                                                         * (pcchLength
                                                          + __ROR4__(
                                                              ~(v252 ^ (v253 >> 10) ^ (WORD1(v672)
                                                                                     * (HIWORD(v672) ^ v253))),
                                                              5)));
                                            v255 = v252 ^ (v253 >> 10) ^ (WORD1(v672) * (HIWORD(v672) ^ v253)) ^ (v254 - HIWORD(v672)) ^ 0xAB69605E;
                                            v256 = v254 ^ ((v255 >> 2) + v671 * __ROR4__(v255 ^ HIWORD(v672), 30));
                                            v257 = v255 ^ (__ROR4__(v256, 25) + WORD1(v672) * __ROR4__(v256 - v236, 6));
                                            v258 = v256 ^ (pcchLength * (v257 ^ v671) + __ROR4__(v257, 9));
                                            v259 = v257 ^ (__ROR4__(v258, 25)
                                                         + HIWORD(v672) * __ROR4__(v258 ^ WORD1(v672), 27));
                                            v260 = v236 ^ v258 ^ v259 ^ 0xAB69605E;
                                            v261 = v259 ^ (v671 * (__ROR4__(v260, 3) - WORD1(v672)));
                                            v262 = v260 ^ (pcchLength * __ROR4__(v261 - v236, 1) - __ROR4__(v261, 6));
                                            v263 = v261 ^ (__ROR4__(v262, 18)
                                                         + HIWORD(v672) * __ROR4__(v262 - 1419157410, 29));
                                            v222 = (unsigned __int8 *)ullAugend;
                                            v224 = v262 ^ (unsigned int)(v671 * __ROR4__(v263 - 1419157410, 17)
                                                                       - __ROR4__(v263, 14));
                                            v264 = v263 ^ ((unsigned int)v224 >> 3) ^ (WORD1(v672) * (v224 ^ pcchLength));
                                            v265 = __ROR4__(v264, 30);
                                            v266 = v236 ^ v264;
                                            v235 = v240 ^ v264;
                                            v240 = v243;
                                            v230 = v239 ^ v224 ^ v265 ^ (pcchLength * __ROR4__(v266, 28));
                                            v239 = v241;
                                            v238[3] = v230;
                                            v238[7] = v235;
                                            v238[2] = __ROR4__(v230, 8);
                                            v238[6] = __ROR4__(v235, 8);
                                            v238[1] = __ROR4__(v230, 16);
                                            v238[5] = __ROR4__(v235, 16);
                                            *v238 = __ROR4__(v230, 24);
                                            v238[4] = __ROR4__(v235, 24);
                                            v238 += 8;
                                            --v237;
                                          }
                                          while ( v237 );
                                          v223 = (unsigned __int8)uAugend;
                                          v88 = (UINT *)v666;
                                          v78 = (unsigned __int8 *)Src;
                                          v8 = (_OWORD *)v687;
                                          v182 = v664;
                                          v221 = (DirectUI *)v677;
                                          v220 = (unsigned __int64)v688;
                                        }
                                        for ( jj = 0LL; jj < v220; ++jj )
                                        {
                                          v223 ^= *((_BYTE *)v221 + jj);
                                        }
                                        if ( v223 != *(_QWORD *)((char *)lpMem + v220) )
                                        {
                                          DirectUI::HFree(v221, (void *)v224);
                                          goto LABEL_319;
                                        }
                                        *(_QWORD *)&v664 = v182;
                                        LODWORD(uAugend) = 0;
                                        v666 = (ULONGLONG)v221;
                                        if ( (unsigned int)v220 < 4 )
                                        {
LABEL_354:
                                          v288 = STATUS_DATA_ERROR;
LABEL_360:
                                          v9 = v288 | 0x10000000;
                                          LODWORD(pcchLength) = v9;
                                          goto LABEL_321;
                                        }
                                        v288 = RtlULongLongAdd((ULONGLONG)v221, 4uLL, &v666);
                                        if ( v288 >= 0 )
                                        {
                                          v288 = RtlUIntAdd(0, v289, (UINT *)&uAugend);
                                          if ( v288 >= 0 )
                                          {
                                            if ( (int)v688 - (int)uAugend < v292 )
                                            {
                                              goto LABEL_358;
                                            }
                                            LODWORD(puResult) = *(_DWORD *)v666;
                                            v288 = RtlULongLongAdd(v666, 4uLL, &v666);
                                            if ( v288 < 0 )
                                            {
                                              goto LABEL_359;
                                            }
                                            v288 = RtlUIntAdd((UINT)uAugend, v293, (UINT *)&uAugend);
                                            if ( v288 < 0 )
                                            {
                                              goto LABEL_359;
                                            }
                                            if ( (int)v688 - (int)uAugend < (unsigned int)puResult )
                                            {
LABEL_358:
                                              v288 = STATUS_DATA_ERROR;
                                            }
                                            else
                                            {
                                              v288 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                              if ( v288 >= 0 )
                                              {
                                                lpMem = v294;
                                                if ( (unsigned __int64)v677 + (unsigned int)v688 >= (unsigned int)v294 + v666 )
                                                {
                                                  v295 = (const void *)v666;
                                                  if ( (unsigned __int64)v677
                                                     + (unsigned int)v688
                                                     - (unsigned __int64)(unsigned int)v294
                                                     - v666 < 8 )
                                                  {
                                                    LODWORD(v688) = *(_DWORD *)v677;
                                                    pcchLength = 0LL;
                                                    v687 = 0LL;
                                                    Size = 0LL;
                                                    LODWORD(uAugend) = 0;
                                                    if ( v666 )
                                                    {
                                                      v288 = RtlULongLongAdd(v666, (unsigned int)v294, &pcchLength);
                                                      v667 = v297;
                                                      *((_QWORD *)&v664 + 1) = v298;
                                                      *(_QWORD *)&v664 = v182;
                                                      if ( v288 < 0 )
                                                      {
LABEL_389:
                                                        v308 = v668;
LABEL_390:
                                                        if ( v288 < 0 || (_DWORD)v688 == v308 )
                                                        {
                                                          goto LABEL_360;
                                                        }
                                                        goto LABEL_354;
                                                      }
                                                      v299 = pcchLength;
                                                      v300 = v296;
                                                      while ( v300 < v299 )
                                                      {
                                                        v288 = RtlULongLongAdd(v300, 4uLL, &v687);
                                                        if ( v288 < 0 )
                                                        {
                                                          goto LABEL_389;
                                                        }
                                                        if ( v687 > v302 )
                                                        {
                                                          goto LABEL_377;
                                                        }
                                                        v303 = *v301;
                                                        LODWORD(pcchLength) = 0;
                                                        v288 = RtlUIntAdd(4u, v303, (UINT *)&pcchLength);
                                                        if ( v288 < 0 )
                                                        {
                                                          goto LABEL_360;
                                                        }
                                                        v288 = RtlULongLongAdd(v304, (unsigned int)pcchLength, &Size);
                                                        if ( v288 < 0 )
                                                        {
                                                          goto LABEL_389;
                                                        }
                                                        v300 = Size;
                                                        if ( Size > v299 )
                                                        {
                                                          goto LABEL_377;
                                                        }
                                                        LODWORD(uAugend) = (_DWORD)uAugend + 1;
                                                      }
                                                      if ( v300 != v299 )
                                                      {
LABEL_377:
                                                        v288 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_360;
                                                      }
                                                      v295 = (const void *)v666;
                                                    }
                                                    else
                                                    {
                                                      v288 = 0;
                                                      v667 = v291;
                                                      *((_QWORD *)&v664 + 1) = v290;
                                                      *(_QWORD *)&v664 = v182;
                                                    }
                                                    v305 = 0LL;
                                                    pcchLength = 0LL;
                                                    if ( (_DWORD)puResult )
                                                    {
                                                      v306 = GetProcessHeap();
                                                      v307 = lpMem;
                                                      v305 = HeapAlloc(v306, 8u, (SIZE_T)lpMem);
                                                      pcchLength = (size_t)v305;
                                                      if ( !v305 )
                                                      {
                                                        v288 = STATUS_NO_MEMORY;
                                                        goto LABEL_360;
                                                      }
                                                      v295 = (const void *)v666;
                                                      v288 = 0;
                                                    }
                                                    else
                                                    {
                                                      v307 = lpMem;
                                                    }
                                                    if ( v295 )
                                                    {
                                                      memcpy_0(v305, v295, (size_t)v307);
                                                    }
                                                    v673 = pcchLength;
                                                    v308 = (unsigned int)uAugend;
                                                    v668 = (unsigned int)uAugend;
                                                    goto LABEL_390;
                                                  }
                                                }
                                                v288 = STATUS_DATA_ERROR;
                                              }
                                            }
                                          }
                                        }
LABEL_359:
                                        *(_QWORD *)&v664 = v182;
                                        *((_QWORD *)&v664 + 1) = v290;
                                        v667 = v291;
                                        goto LABEL_360;
                                      }
LABEL_288:
                                      *((_QWORD *)&v664 + 1) = v190;
                                      Src = v78;
                                      v666 = (ULONGLONG)v88;
                                      v193 = (unsigned int *)v667;
                                      goto LABEL_289;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_261:
                          v9 = -805306306;
                          LODWORD(pcchLength) = -805306306;
                          *((_QWORD *)&v664 + 1) = v190;
                          goto LABEL_322;
                        }
                      }
                      v9 = -1073741811;
                      LODWORD(pcchLength) = -1073741811;
                      goto LABEL_209;
                    }
                  }
                }
                v144 = -1073741801;
                v163 = uAugend;
                uAugend = (size_t *)uAugend[1];
                if ( uAugend )
                {
                  v164 = GetProcessHeap();
                  HeapFree(v164, 0, uAugend);
                  v163[1] = 0LL;
                }
                uAugend = (size_t *)v163[3];
                if ( uAugend )
                {
                  v165 = GetProcessHeap();
                  HeapFree(v165, 0, uAugend);
                  v163[3] = 0LL;
                }
                uAugend = (size_t *)v163[5];
                if ( uAugend )
                {
                  v166 = GetProcessHeap();
                  HeapFree(v166, 0, uAugend);
                  v163[5] = 0LL;
                }
                v167 = GetProcessHeap();
                HeapFree(v167, 0, v163);
              }
              else
              {
                v144 = -1073741801;
              }
              v145 = (_QWORD *)ullAugend;
              goto LABEL_159;
            }
            puResult = *(UINT **)&uAddend[2];
            for ( kk = 0; kk < v69; ++kk )
            {
              v71 = *v68;
              LODWORD(uAugend) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v71, (UINT *)&uAugend);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              LODWORD(pcchLength) = RtlULongLongAdd(v72, (unsigned int)uAugend, (ULONGLONG *)&puResult);
              v9 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                goto LABEL_479;
              }
              v68 = puResult;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((ULONGLONG)v68, 4uLL, &pullResult);
            v9 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
              goto LABEL_479;
            }
            if ( (unsigned __int64)(v73 + 2) <= *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
            {
              v74 = (_DWORD *)pullResult;
              *v73 = 4;
              *v74 = 4;
              goto LABEL_105;
            }
LABEL_78:
            v9 = -1073741789;
            goto LABEL_478;
          }
        }
LABEL_80:
        if ( v9 >= 0 )
        {
          goto LABEL_81;
        }
      }
LABEL_479:
      v5 = (size_t *)v673;
LABEL_480:
      v692 = 0;
      v695 = 0;
      if ( v9 < 0 )
      {
        goto LABEL_483;
      }
LABEL_481:
      if ( v681 )
      {
        v9 = v681;
        LODWORD(pcchLength) = v681;
      }
      goto LABEL_483;
    }
  }
  v9 = -1073741801;
LABEL_4:
  LODWORD(pcchLength) = v9;
LABEL_483:
  v345 = *(void **)&uAddend[2];
  *(_QWORD *)uAddend = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v346 = GetProcessHeap();
    HeapFree(v346, 0, v345);
    *(_QWORD *)&uAddend[2] = 0LL;
  }
  if ( v5 )
  {
    v347 = GetProcessHeap();
    HeapFree(v347, 0, v5);
  }
  if ( v8 )
  {
    v348 = GetProcessHeap();
    HeapFree(v348, 0, v8);
  }
  if ( v4 )
  {
    v349 = GetProcessHeap();
    HeapFree(v349, 0, v4);
  }
  if ( v9 >= 0 )
  {
    if ( !v695 )
    {
LABEL_517:
      v0 = v700;
      v1 = v700;
      v2 = v692;
      v703 = (int *)v706;
      v696 = 0LL;
      goto LABEL_854;
    }
    v350 = 0LL;
    v351 = 0LL;
    v665 = 0LL;
    *(_OWORD *)v685 = 0LL;
    v352 = GetProcessHeap();
    v353 = HeapAlloc(v352, 8u, 0xA0uLL);
    v696 = v353;
    v354 = v353;
    if ( !v353 )
    {
      v355 = 0LL;
LABEL_509:
      v371 = *(void **)&v685[2];
      *(_QWORD *)v685 = 0LL;
      if ( *(_QWORD *)&v685[2] )
      {
        v372 = GetProcessHeap();
        HeapFree(v372, 0, v371);
        *(_QWORD *)&v685[2] = 0LL;
      }
      if ( v351 )
      {
        v373 = GetProcessHeap();
        HeapFree(v373, 0, v351);
      }
      if ( v355 )
      {
        v374 = GetProcessHeap();
        HeapFree(v374, 0, v355);
      }
      if ( v350 )
      {
        v375 = GetProcessHeap();
        HeapFree(v375, 0, v350);
      }
      goto LABEL_517;
    }
    *v353 = xmmword_180724110;
    v353[1] = xmmword_180724120;
    v353[2] = xmmword_180724130;
    v353[3] = xmmword_180724140;
    v353[4] = xmmword_180724150;
    v353[5] = xmmword_180724160;
    v353[6] = xmmword_180724170;
    v353[7] = xmmword_180724180;
    v353[8] = xmmword_180724190;
    v353[9] = xmmword_1807241A0;
    v356 = GetProcessHeap();
    v357 = HeapAlloc(v356, 8u, 8uLL);
    v672 = (unsigned __int64)v357;
    v358 = v357;
    if ( !v357 )
    {
LABEL_507:
      v355 = v354;
LABEL_508:
      v351 = 0LL;
      goto LABEL_509;
    }
    *v357 = qword_180724108;
    dwBytes = __rdtsc();
    LODWORD(uAugend) = 0;
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_506;
    }
    if ( RtlUIntAdd(0, (UINT)puResult, (UINT *)&uAugend) < 0 )
    {
      goto LABEL_506;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(v359, 0xA0u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_506;
    }
    v360 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v362 | v360) < 0 )
    {
      goto LABEL_506;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(v361, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_506;
    }
    v363 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v365 | v363) < 0 )
    {
      goto LABEL_506;
    }
    LODWORD(puResult) = 0;
    if ( RtlUIntAdd(v364, 8u, (UINT *)&puResult) < 0 )
    {
      goto LABEL_506;
    }
    v366 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
    if ( (v367 | v366) < 0 )
    {
      goto LABEL_506;
    }
    v685[1] = (unsigned int)uAugend;
    v368 = (unsigned int)uAugend;
    v369 = GetProcessHeap();
    v370 = (UINT *)HeapAlloc(v369, 8u, v368);
    if ( !v370 )
    {
      goto LABEL_506;
    }
    *(_QWORD *)&v685[2] = v370;
    v685[0] = 0;
    *(_QWORD *)((char *)&v694 + 4) = 0LL;
    puResult = v370;
    if ( RtlULongLongAdd((ULONGLONG)v370, 4uLL, (ULONGLONG *)&v694 + 1) < 0
      || (unsigned __int64)(v376 + 2) > *(_QWORD *)&v685[2] + (unsigned __int64)v685[1] )
    {
      goto LABEL_506;
    }
    v377 = (_DWORD *)*((_QWORD *)&v694 + 1);
    *v376 = 4;
    *v377 = 4;
    v378 = *(UINT **)&v685[2];
    v379 = ++v685[0];
    *(_QWORD *)((char *)&v694 + 4) = 0LL;
    if ( *(_QWORD *)&v685[2] )
    {
      v684 = *(_QWORD *)&v685[2];
      for ( mm = 0; ; mm = (_DWORD)puResult + 1 )
      {
        LODWORD(puResult) = mm;
        if ( mm >= v379 )
        {
          break;
        }
        v381 = *v378;
        LODWORD(uAugend) = 0;
        v350 = v358;
        v355 = v354;
        if ( RtlUIntAdd(4u, v381, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v382, (unsigned int)uAugend, &v684) < 0 )
        {
          goto LABEL_508;
        }
        v378 = (UINT *)v684;
      }
      if ( RtlULongLongAdd((ULONGLONG)v378, 4uLL, (ULONGLONG *)&v694 + 1) < 0
        || (unsigned __int64)(v383 + 41) > *(_QWORD *)&v685[2] + (unsigned __int64)v685[1] )
      {
        goto LABEL_506;
      }
      v384 = (_OWORD *)*((_QWORD *)&v694 + 1);
      *v383 = 160;
      *v384 = *v354;
      v384[1] = v354[1];
      v384[2] = v354[2];
      v384[3] = v354[3];
      v384[4] = v354[4];
      v384[5] = v354[5];
      v384[6] = v354[6];
      v384[7] = v354[7];
      v384[8] = v354[8];
      v384[9] = v354[9];
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v685[1], (UINT)uAugend, &v685[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    v385 = *(UINT **)&v685[2];
    v386 = ++v685[0];
    *(_QWORD *)((char *)&v694 + 4) = 0LL;
    if ( *(_QWORD *)&v685[2] )
    {
      v684 = *(_QWORD *)&v685[2];
      for ( nn = 0; ; nn = (_DWORD)puResult + 1 )
      {
        LODWORD(puResult) = nn;
        if ( nn >= v386 )
        {
          break;
        }
        v388 = *v385;
        LODWORD(uAugend) = 0;
        v350 = v358;
        v355 = v354;
        if ( RtlUIntAdd(4u, v388, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v389, (unsigned int)uAugend, &v684) < 0 )
        {
          goto LABEL_508;
        }
        v385 = (UINT *)v684;
      }
      if ( RtlULongLongAdd((ULONGLONG)v385, 4uLL, (ULONGLONG *)&v694 + 1) < 0
        || (unsigned __int64)(v390 + 3) > *(_QWORD *)&v685[2] + (unsigned __int64)v685[1] )
      {
        goto LABEL_506;
      }
      v391 = (_QWORD *)*((_QWORD *)&v694 + 1);
      *v390 = 8;
      *v391 = *v358;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v685[1], (UINT)uAugend, &v685[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    v392 = *(UINT **)&v685[2];
    v393 = ++v685[0];
    *(_QWORD *)((char *)&v694 + 4) = 0LL;
    if ( *(_QWORD *)&v685[2] )
    {
      v684 = *(_QWORD *)&v685[2];
      for ( i1 = 0; ; i1 = (_DWORD)puResult + 1 )
      {
        LODWORD(puResult) = i1;
        if ( i1 >= v393 )
        {
          break;
        }
        v395 = *v392;
        LODWORD(uAugend) = 0;
        v350 = v358;
        v355 = v354;
        if ( RtlUIntAdd(4u, v395, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v396, (unsigned int)uAugend, &v684) < 0 )
        {
          goto LABEL_508;
        }
        v392 = (UINT *)v684;
      }
      if ( RtlULongLongAdd((ULONGLONG)v392, 4uLL, (ULONGLONG *)&v694 + 1) < 0
        || (unsigned __int64)(v397 + 3) > *(_QWORD *)&v685[2] + (unsigned __int64)v685[1] )
      {
        goto LABEL_506;
      }
      v398 = (SIZE_T *)*((_QWORD *)&v694 + 1);
      v399 = dwBytes;
      *v397 = 8;
      *v398 = v399;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v685[1], (UINT)uAugend, &v685[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    ++v685[0];
    LODWORD(uAugend) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&uAugend) >= 0 )
    {
      LODWORD(puResult) = (_DWORD)uAugend;
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(v400, 8u, (UINT *)&uAugend) >= 0 && RtlUIntAdd(v401, (UINT)uAugend, (UINT *)&puResult) >= 0 )
      {
        v402 = (int)puResult;
        v403 = 0LL;
        v677 = 0LL;
        dwBytes = __rdtsc();
        v690 = 8;
        v668 = 0;
        v404 = RtlUIntAdd(8u, v685[1], &v690);
        if ( v404 < 0 )
        {
          LODWORD(puResult) = v402;
          goto LABEL_567;
        }
        v406 = (v690 + 7) & 0xFFFFFFF8;
        if ( v406 >= v690 )
        {
          v690 = (v690 + 7) & 0xFFFFFFF8;
          v407 = v406;
          v408 = GetProcessHeap();
          v409 = HeapAlloc(v408, 8u, v407);
          v684 = (ULONGLONG)v409;
          if ( v409 )
          {
            ullAugend = (ULONGLONG)v409;
            *v409 = v685[0];
            LODWORD(uAugend) = RtlULongLongAdd((ULONGLONG)v409, 4uLL, &ullAugend);
            if ( (int)uAugend < 0
              || (v411 = ullAugend,
                  *(_DWORD *)ullAugend = v685[1],
                  LODWORD(uAugend) = RtlULongLongAdd(v411, v410, &ullAugend),
                  (int)uAugend < 0) )
            {
              LODWORD(puResult) = v402;
              v413 = GetProcessHeap();
              HeapFree(v413, 0, (LPVOID)v684);
              v403 = (unsigned __int8 *)v677;
              v404 = (int)uAugend;
              v405 = (unsigned int)v677;
            }
            else
            {
              *(_QWORD *)(v690 + v412 - 8) = dwBytes;
              memcpy_0((void *)ullAugend, *(const void **)&v685[2], v685[1]);
              v403 = (unsigned __int8 *)v684;
              v405 = v690;
              v404 = (int)uAugend;
              v677 = (LPVOID)v684;
              v668 = v690;
            }
LABEL_567:
            v671 = 0;
            v414 = 0LL;
            v667 = 0LL;
            v415 = 0LL;
            v683 = 0LL;
            v416 = v404 | 0x10000000;
            v666 = 0LL;
            v680 = 0LL;
            if ( v416 < 0 )
            {
LABEL_644:
              v488 = v416;
              goto LABEL_645;
            }
            if ( !v403 )
            {
              v350 = (void *)v672;
              goto LABEL_507;
            }
            if ( !v405
              || (Src = (void *)v405,
                  lpMem = (LPVOID)(v405 + 8LL),
                  Size = (SIZE_T)DirectUI::HAlloc((DirectUI *)lpMem),
                  (v417 = Size) == 0) )
            {
              v488 = -805306367;
              goto LABEL_646;
            }
            v418 = 0;
            v419 = 0LL;
            v673 = 0LL;
            LOBYTE(uAugend) = 0;
            if ( v668 )
            {
              do
              {
                v418 ^= v403[v419++];
              }
              while ( v419 < (unsigned __int64)Src );
              LOBYTE(uAugend) = v418;
            }
            v684 = (ULONGLONG)v403;
            v687 = Size;
            v420 = (unsigned __int8)Src & 7;
            if ( ((unsigned __int8)Src & 7) != 0 )
            {
              v421 = 0;
              v422 = 0;
              v681 = 0;
              v668 = 0;
              v423 = v403;
              do
              {
                v424 = *v423++;
                v682 = 8 * v422;
                if ( v422 >= 4 )
                {
                  v425 = v668;
                  v421 |= v424 << (56 - v682);
                }
                else
                {
                  v425 = (v424 << (24 - v682)) | v668;
                  v668 = v425;
                }
                ++v422;
              }
              while ( (int)v422 < v420 );
              v684 = (ULONGLONG)v423;
              v681 = v421;
              v669 = 0;
              v426 = v425 ^ 0xB17A307A;
              v427 = v421 ^ 0x42F6B18D;
              v428 = v425 ^ 0xB17A307A;
              v429 = v427;
              if ( ((unsigned __int8)Src & 7) != 0 )
              {
                v430 = (_BYTE *)Size;
                do
                {
                  dwBytes = (SIZE_T)(v430 + 1);
                  if ( v669 >= 4 )
                  {
                    v429 = __ROR4__(v429, 24);
                    v431 = v429;
                  }
                  else
                  {
                    v428 = __ROR4__(v428, 24);
                    v431 = v428;
                  }
                  ++v669;
                  *v430 = v431;
                  v430 = (_BYTE *)dwBytes;
                }
                while ( (int)v669 < v420 );
                v687 = dwBytes;
              }
              if ( (unsigned int)v420 <= 4 )
              {
                v432 = 0;
                if ( (unsigned int)v420 < 4 )
                {
                  v426 = v426 >> (32 - 8 * v420) << (32 - 8 * v420);
                }
              }
              else
              {
                v432 = v427 >> (64 - 8 * v420) << (64 - 8 * v420);
              }
            }
            else
            {
              v426 = 0;
              v432 = -1;
              v668 = 0;
              v681 = 0;
            }
            if ( (unsigned __int64)Src >> 3 )
            {
              v433 = (unsigned __int64)Src >> 3;
              v434 = (unsigned __int8 *)v684;
              v435 = (_BYTE *)v687;
              v436 = v681;
              v693 = 45493;
              v682 = 51230;
              LODWORD(v688) = 2041282895;
              v437 = v668;
              v438 = 19032;
              v669 = 19032;
              do
              {
                v439 = *v434;
                v440 = v434[1];
                v441 = v434[4];
                v434 += 8;
                v442 = *(v434 - 5) | ((*(v434 - 6) | (((v439 << 8) | v440) << 8)) << 8);
                v443 = *(v434 - 1) | ((*(v434 - 2) | ((*(v434 - 3) | (v441 << 8)) << 8)) << 8);
                v444 = v432 ^ v443;
                v445 = v426 ^ v442 ^ ((v432 ^ v443) - v438);
                v446 = __ROR4__(v445, 15);
                v445 ^= 0xC81ECB17;
                v447 = v444 ^ (__ROR4__(v445, 7) + 45493 * v446);
                v448 = v445 ^ (51991 * __ROR4__(v447 - 1313519016, 9) - __ROR4__(v447, 10));
                v449 = v447 ^ (__ROR4__(v448, 27) + 51230 * __ROR4__(v448 ^ 0xCB17, 28));
                v450 = v448 ^ (-937506025 - (v449 ^ 0xB1B54A58));
                v451 = v449 ^ (45493 * (v450 - v669) - (v450 >> 6));
                v452 = v450 ^ (v669 * (__ROR4__(v451, 15) ^ 0xCB17));
                v453 = v451 ^ (51991 * (v682 + __ROR4__(~v452, 3)));
                v454 = v452 ^ (v453 - v669 + 937506025);
                v455 = v453 ^ (v693 * (v682 ^ v454)) ^ __ROR4__(v454, 10);
                v456 = v454 ^ __ROR4__(v455, 3) ^ (51991 * __ROR4__(v669 ^ v455, 26));
                v457 = v455 ^ (v669 * (__ROR4__(v456, 15) - 51230));
                v458 = v456 ^ ((v457 ^ (v457 >> 14)) >> 1) ^ (v669 * (v457 ^ 0xC81E)) ^ (v669
                                                                                       * __ROR4__(v457 - 51991, 29));
                v459 = v457 ^ (45493 * (v458 - 51991) - (v458 >> 13));
                v460 = v458 ^ __ROR4__(v459, 11) ^ (51991 * __ROR4__(-1313519016 - v459, 9));
                v461 = v459 ^ (v460 - 51230 + 1313519016);
                v462 = v460 ^ (v669 * (v693 ^ v461) - __ROR4__(v461, 7));
                v463 = v461 ^ (45493 * __ROR4__(v462 ^ 0xC81E, 28) - __ROR4__(v462, 16));
                v464 = v462 ^ (__ROR4__(v463, 4) + 51991 * __ROR4__(-1313519016 - v463, 10));
                v465 = v463 ^ __ROR4__(v464, 9) ^ (51230 * __ROR4__(v464 + 1313519016, 4));
                v466 = v464 ^ (v669 * __ROR4__(v465 ^ 0xC81ECB17, 24) - __ROR4__(v465, 30));
                v467 = v465 ^ (45493 * __ROR4__(-937506025 - v466, 11) - __ROR4__(v466, 12));
                v468 = 51991 * (v467 ^ 0xB1B5);
                v469 = v467 ^ 0x79AB814F;
                v470 = v467;
                v438 = v669;
                v471 = v466 ^ (v470 >> 8) ^ v468;
                v426 = v437 ^ v471;
                v432 = v436 ^ v471 ^ v469;
                v435[3] = v437 ^ v471;
                LOBYTE(v470) = __ROR4__(v437 ^ v471, 8);
                v437 = v442;
                v435[7] = v432;
                v436 = v443;
                v435[2] = v470;
                v435[6] = __ROR4__(v432, 8);
                v435[1] = __ROR4__(v426, 16);
                v435[5] = __ROR4__(v432, 16);
                *v435 = __ROR4__(v426, 24);
                v435[4] = __ROR4__(v432, 24);
                v435 += 8;
                --v433;
              }
              while ( v433 );
              v415 = (unsigned int *)v666;
              v418 = (unsigned __int8)uAugend;
              v414 = (unsigned int *)v666;
              v9 = pcchLength;
              v354 = v696;
              v403 = (unsigned __int8 *)v677;
              v417 = Size;
            }
            *(_QWORD *)((char *)Src + v417) = v418;
            v472 = GetProcessHeap();
            v473 = HeapAlloc(v472, 8u, 0x30uLL);
            if ( !v473 )
            {
              LODWORD(uAugend) = -1073741801;
LABEL_599:
              v474 = (SIZE_T *)v673;
              goto LABEL_600;
            }
            *(_DWORD *)v473 = (_DWORD)lpMem;
            v489 = GetProcessHeap();
            v490 = HeapAlloc(v489, 8u, (unsigned int)lpMem);
            if ( !v490 )
            {
              goto LABEL_619;
            }
            v473[1] = v490;
            memcpy_0(v490, (const void *)Size, (unsigned int)lpMem);
            *((_DWORD *)v473 + 4) = 160;
            v491 = GetProcessHeap();
            v492 = HeapAlloc(v491, 8u, 0xA0uLL);
            if ( !v492 )
            {
              goto LABEL_619;
            }
            v473[3] = v492;
            *v492 = xmmword_1807241B0;
            v492[1] = xmmword_1807241C0;
            v492[2] = xmmword_1807241D0;
            v492[3] = xmmword_1807241E0;
            v492[4] = xmmword_1807241F0;
            v492[5] = xmmword_180724200;
            v492[6] = xmmword_180724210;
            v492[7] = xmmword_180724220;
            v492[8] = xmmword_180724230;
            v492[9] = xmmword_180724240;
            *((_DWORD *)v473 + 8) = 8;
            v493 = GetProcessHeap();
            v494 = HeapAlloc(v493, 8u, 8uLL);
            if ( v494 )
            {
              v473[5] = v494;
              *v494 = qword_180724250;
              LODWORD(uAugend) = 0;
              v500 = (ULONGLONG)v473;
            }
            else
            {
LABEL_619:
              v495 = v473[1];
              LODWORD(uAugend) = -1073741801;
              dwBytes = v495;
              if ( v495 )
              {
                v496 = GetProcessHeap();
                HeapFree(v496, 0, (LPVOID)dwBytes);
                v473[1] = 0LL;
              }
              dwBytes = v473[3];
              if ( dwBytes )
              {
                v497 = GetProcessHeap();
                HeapFree(v497, 0, (LPVOID)dwBytes);
                v473[3] = 0LL;
              }
              dwBytes = v473[5];
              if ( dwBytes )
              {
                v498 = GetProcessHeap();
                HeapFree(v498, 0, (LPVOID)dwBytes);
                v473[5] = 0LL;
              }
              v499 = GetProcessHeap();
              HeapFree(v499, 0, v473);
              if ( (int)uAugend < 0 )
              {
                goto LABEL_599;
              }
              v500 = v673;
            }
            v414 = (unsigned int *)v500;
            v474 = 0LL;
LABEL_600:
            v475 = GetProcessHeap();
            HeapFree(v475, 0, (LPVOID)Size);
            if ( v474 )
            {
              dwBytes = v474[1];
              if ( dwBytes )
              {
                v476 = GetProcessHeap();
                HeapFree(v476, 0, (LPVOID)dwBytes);
                v474[1] = 0LL;
              }
              dwBytes = v474[3];
              if ( dwBytes )
              {
                v477 = GetProcessHeap();
                HeapFree(v477, 0, (LPVOID)dwBytes);
                v474[3] = 0LL;
              }
              dwBytes = v474[5];
              if ( dwBytes )
              {
                v478 = GetProcessHeap();
                HeapFree(v478, 0, (LPVOID)dwBytes);
                v474[5] = 0LL;
              }
              v479 = GetProcessHeap();
              HeapFree(v479, 0, v474);
            }
            v480 = (unsigned int)uAugend | 0x10000000;
            if ( (int)uAugend < 0 )
            {
              goto LABEL_838;
            }
            v481 = *v414;
            v668 = 0;
            LODWORD(uAugend) = 4;
            v482 = RtlUIntAdd(4u, v481, (UINT *)&uAugend);
            if ( v482 >= 0 )
            {
              v482 = RtlUIntAdd((UINT)uAugend, v483, (UINT *)&uAugend);
              if ( v482 >= 0 )
              {
                v482 = RtlUIntAdd((UINT)uAugend, v414[4], (UINT *)&uAugend);
                if ( v482 >= 0 )
                {
                  v482 = RtlUIntAdd((UINT)uAugend, v484, (UINT *)&uAugend);
                  if ( v482 >= 0 )
                  {
                    v482 = RtlUIntAdd((UINT)uAugend, v414[8], (UINT *)&uAugend);
                    if ( v482 >= 0 )
                    {
                      v485 = (unsigned int)uAugend;
                      v486 = GetProcessHeap();
                      v684 = (ULONGLONG)HeapAlloc(v486, 8u, v485);
                      v487 = v684;
                      if ( !v684 )
                      {
LABEL_615:
                        v488 = -805306345;
                        goto LABEL_645;
                      }
                      *(_DWORD *)v684 = *v414;
                      v666 = v487;
                      v482 = RtlULongLongAdd(v487, 4uLL, &v666);
                      if ( v482 < 0 )
                      {
                        goto LABEL_636;
                      }
                      memcpy_0((void *)v666, *((const void **)v414 + 1), *v414);
                      v482 = RtlULongLongAdd(v666, *v414, &v666);
                      if ( v482 < 0 )
                      {
                        goto LABEL_636;
                      }
                      v501 = v666;
                      *(_DWORD *)v666 = v414[4];
                      v482 = RtlULongLongAdd(v501, 4uLL, &v666);
                      if ( v482 < 0
                        || (memcpy_0((void *)v666, *((const void **)v414 + 3), v414[4]),
                            v482 = RtlULongLongAdd(v666, v414[4], &v666),
                            v482 < 0)
                        || (v502 = v666, *(_DWORD *)v666 = v414[8], v482 = RtlULongLongAdd(v502, 4uLL, &v666), v482 < 0) )
                      {
LABEL_636:
                        v503 = (unsigned int)puResult;
                      }
                      else
                      {
                        memcpy_0((void *)v666, *((const void **)v414 + 5), v414[8]);
                        v482 = RtlULongLongAdd(v666, v414[8], &v666);
                        v503 = (unsigned int)puResult;
                        if ( v482 >= 0 )
                        {
                          v683 = (LPVOID)v684;
                          v668 = (unsigned int)uAugend;
LABEL_639:
                          v505 = v482 | 0x10000000;
                          if ( v505 < 0 )
                          {
                            v488 = v505;
                            goto LABEL_645;
                          }
                          v697 = 8;
                          v506 = RtlUIntAdd(8u, v503, &v697) | 0x10000000;
                          if ( v506 < 0 )
                          {
LABEL_643:
                            v416 = v506;
                            goto LABEL_644;
                          }
                          v507 = ((unsigned __int64)v697 + 7) >> 3;
                          if ( 8 * (int)v507 < v697 )
                          {
                            v506 = STATUS_INTEGER_OVERFLOW;
                            goto LABEL_643;
                          }
                          v701 = 8 * v507;
                          v506 = RtlUIntAdd(8 * v507, 8u, &v701);
                          if ( v506 < 0 )
                          {
                            goto LABEL_643;
                          }
                          v534 = *(UINT **)&v685[2];
                          v683 = v532;
                          v677 = v403;
                          ullAugend = (ULONGLONG)v414;
                          if ( !*(_QWORD *)&v685[2] )
                          {
                            goto LABEL_679;
                          }
                          ullAugend = (ULONGLONG)v414;
                          v677 = v403;
                          v683 = v532;
                          v668 = v533;
                          if ( v685[0] <= 1 )
                          {
                            goto LABEL_679;
                          }
                          v538 = 0;
                          uAugend = *(size_t **)&v685[2];
                          v539 = 4LL;
                          while ( !v538 )
                          {
                            v535 = RtlULongLongAdd((ULONGLONG)v534, v539, (ULONGLONG *)&uAugend);
                            if ( v535 < 0 )
                            {
                              goto LABEL_680;
                            }
                            v535 = RtlULongLongAdd((ULONGLONG)uAugend, v540, (ULONGLONG *)&uAugend);
                            if ( v535 < 0 )
                            {
                              goto LABEL_680;
                            }
                            v534 = (UINT *)uAugend;
                            v538 = 1;
                          }
                          v541 = *v534;
                          v535 = RtlULongLongAdd((ULONGLONG)v534, v539, (ULONGLONG *)&uAugend);
                          if ( v535 < 0 )
                          {
                            goto LABEL_680;
                          }
                          v542 = *(size_t **)&v685[2];
                          if ( *(_QWORD *)&v685[2] && v685[0] > 2 )
                          {
                            uAugend = *(size_t **)&v685[2];
                            for ( i2 = 0; i2 < 2; i2 = v545 + 1 )
                            {
                              v535 = RtlULongLongAdd((ULONGLONG)v542, 4uLL, (ULONGLONG *)&uAugend);
                              if ( v535 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v535 = RtlULongLongAdd((ULONGLONG)uAugend, v544, (ULONGLONG *)&uAugend);
                              if ( v535 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v542 = uAugend;
                            }
                            v535 = RtlULongLongAdd((ULONGLONG)v542, 4uLL, (ULONGLONG *)&uAugend);
                            if ( v535 >= 0 )
                            {
                              LODWORD(uAugend) = v546;
                              v416 = RtlUIntAdd(v546, v701, (UINT *)&uAugend);
                              if ( v416 < 0
                                || (v416 = RtlUIntAdd((UINT)uAugend, v547, (UINT *)&uAugend), v416 < 0)
                                || (v416 = RtlUIntAdd((UINT)uAugend, v541, (UINT *)&uAugend), v416 < 0)
                                || (v416 = RtlUIntAdd((UINT)uAugend, v548, (UINT *)&uAugend), v416 < 0)
                                || (v416 = RtlUIntAdd((UINT)uAugend, v549, (UINT *)&uAugend), v416 < 0) )
                              {
                                LODWORD(uAugend) = 0;
                                goto LABEL_644;
                              }
                              if ( (unsigned int)uAugend > 0x400000 )
                              {
                                v416 = -2147418113;
                                goto LABEL_644;
                              }
                              v536 = (unsigned int)uAugend;
                              v537 = GetProcessHeap();
                              v415 = (unsigned int *)HeapAlloc(v537, 8u, v536);
                              if ( v415 )
                              {
                                hModule = 0LL;
                                v707 = 0LL;
                                v708 = 0LL;
                                if ( !v683 )
                                {
                                  LODWORD(uAugend) = -2147024809;
LABEL_840:
                                  v488 = (int)uAugend;
                                  goto LABEL_645;
                                }
                                LODWORD(v708) = v668;
                                *(_QWORD *)((char *)&v708 + 4) = (unsigned int)uAugend;
                                *(_QWORD *)&v707 = v683;
                                *((_QWORD *)&v707 + 1) = v415;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v552 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v550 = v552(134LL, &v707) | 0x10000000;
                                  if ( v550 >= 0 )
                                  {
                                    v553 = DWORD1(v708);
LABEL_719:
                                    LODWORD(uAugend) = 0;
                                    v673 = (ULONGLONG)v415;
                                    if ( v553 < 4 )
                                    {
LABEL_720:
                                      v488 = -805306306;
                                      goto LABEL_645;
                                    }
                                    v554 = RtlULongLongAdd((ULONGLONG)v415, 4uLL, &v673);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v554 = RtlUIntAdd(0, v555, (UINT *)&uAugend);
                                    if ( v554 < 0 )
                                    {
                                      v573 = v556;
                                      goto LABEL_764;
                                    }
                                    v558 = *v415;
                                    LODWORD(v688) = v558;
                                    if ( v557 - (int)uAugend < (unsigned int)v558 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v687 = v673;
                                    v684 = v558;
                                    v554 = RtlULongLongAdd(v673, (unsigned int)v558, &v673);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v554 = RtlUIntAdd((UINT)uAugend, v559, (UINT *)&uAugend);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( (unsigned int)(v560 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_720;
                                    }
                                    LODWORD(puResult) = *(_DWORD *)v673;
                                    v554 = RtlULongLongAdd(v673, 4uLL, &v673);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v554 = RtlUIntAdd((UINT)uAugend, v561, (UINT *)&uAugend);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v562 - (int)uAugend < (unsigned int)v563 )
                                    {
                                      goto LABEL_720;
                                    }
                                    lpMem = (LPVOID)v673;
                                    Size = v563;
                                    v554 = RtlULongLongAdd(v673, (unsigned int)v563, &v673);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v554 = RtlUIntAdd((UINT)uAugend, v564, (UINT *)&uAugend);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( (unsigned int)(v565 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v693 = *(_DWORD *)v673;
                                    v554 = RtlULongLongAdd(v673, 4uLL, &v673);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v554 = RtlUIntAdd((UINT)uAugend, v566, (UINT *)&uAugend);
                                    if ( v554 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v567 - (int)uAugend < v568 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v554 = RtlUIntAdd((UINT)uAugend, v568, (UINT *)&uAugend);
                                    if ( v554 < 0 )
                                    {
LABEL_763:
                                      v573 = (unsigned int *)v667;
                                      goto LABEL_764;
                                    }
                                    if ( v569 != (_DWORD)uAugend
                                      || (unsigned int)(v558 + v570 + (_DWORD)puResult) + 12LL != v569 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v571 = GetProcessHeap();
                                    v572 = HeapAlloc(v571, 8u, 0x30uLL);
                                    Src = v572;
                                    if ( !v572 )
                                    {
                                      goto LABEL_615;
                                    }
                                    v573 = 0LL;
                                    v667 = 0LL;
                                    if ( v687 )
                                    {
                                      *v572 = (_DWORD)v688;
                                      v574 = GetProcessHeap();
                                      v575 = HeapAlloc(v574, 8u, v684);
                                      if ( !v575 )
                                      {
                                        goto LABEL_750;
                                      }
                                      *((_QWORD *)Src + 1) = v575;
                                      memcpy_0(v575, (const void *)v687, v684);
                                      v572 = Src;
                                    }
                                    else
                                    {
                                      *v572 = 0;
                                      *((_QWORD *)v572 + 1) = 0LL;
                                    }
                                    if ( lpMem )
                                    {
                                      v572[4] = (_DWORD)puResult;
                                      v576 = GetProcessHeap();
                                      v577 = HeapAlloc(v576, 8u, Size);
                                      if ( !v577 )
                                      {
                                        goto LABEL_750;
                                      }
                                      *((_QWORD *)Src + 3) = v577;
                                      memcpy_0(v577, lpMem, Size);
                                      v572 = Src;
                                    }
                                    else
                                    {
                                      v572[4] = 0;
                                      *((_QWORD *)v572 + 3) = 0LL;
                                    }
                                    if ( v673 )
                                    {
                                      v578 = (size_t *)v693;
                                      v572[8] = v693;
                                      uAugend = v578;
                                      v579 = GetProcessHeap();
                                      v580 = HeapAlloc(v579, 8u, (SIZE_T)uAugend);
                                      if ( !v580 )
                                      {
LABEL_750:
                                        v581 = Src;
                                        LODWORD(uAugend) = -1073741801;
                                        v666 = (ULONGLONG)v415;
                                        puResult = (UINT *)*((_QWORD *)Src + 1);
                                        if ( puResult )
                                        {
                                          v582 = GetProcessHeap();
                                          HeapFree(v582, 0, puResult);
                                          v581 = Src;
                                          *((_QWORD *)Src + 1) = 0LL;
                                        }
                                        puResult = (UINT *)v581[3];
                                        if ( puResult )
                                        {
                                          v583 = GetProcessHeap();
                                          HeapFree(v583, 0, puResult);
                                          v581 = Src;
                                          *((_QWORD *)Src + 3) = 0LL;
                                        }
                                        puResult = (UINT *)v581[5];
                                        if ( puResult )
                                        {
                                          v584 = GetProcessHeap();
                                          HeapFree(v584, 0, puResult);
                                          *((_QWORD *)Src + 5) = 0LL;
                                        }
                                        v585 = GetProcessHeap();
                                        HeapFree(v585, 0, Src);
                                        v554 = (int)uAugend;
                                        if ( (int)uAugend < 0 )
                                        {
                                          v667 = 0LL;
                                          ullAugend = (ULONGLONG)v414;
                                          v677 = v403;
LABEL_764:
                                          v666 = (ULONGLONG)v415;
LABEL_765:
                                          v480 = v554 | 0x10000000;
                                          if ( v480 < 0 )
                                          {
LABEL_838:
                                            v488 = v480;
                                            goto LABEL_645;
                                          }
                                          if ( !v573 || (lpMem = (LPVOID)*((_QWORD *)v573 + 1)) == 0LL || !*v573 )
                                          {
                                            v488 = -805306355;
LABEL_798:
                                            v680 = 0LL;
                                            goto LABEL_645;
                                          }
                                          Size = *v573 - 8LL;
                                          v680 = DirectUI::HAlloc((DirectUI *)Size);
                                          v586 = (DirectUI *)v680;
                                          if ( !v680 )
                                          {
LABEL_797:
                                            v488 = -805306367;
                                            goto LABEL_798;
                                          }
                                          v587 = Size;
                                          v588 = 0;
                                          v589 = (unsigned __int8 *)lpMem;
                                          LOBYTE(uAugend) = 0;
                                          v673 = 0x7F1137FAB69605ELL;
                                          v684 = (ULONGLONG)lpMem;
                                          v687 = (ULONGLONG)v680;
                                          v590 = Size & 7;
                                          if ( (Size & 7) != 0 )
                                          {
                                            v691 = 0;
                                            v668 = 0;
                                            LODWORD(puResult) = 0;
                                            v591 = 0;
                                            v592 = 0;
                                            v593 = 0;
                                            do
                                            {
                                              v594 = *v589;
                                              v595 = 8 * v591;
                                              ++v589;
                                              if ( (unsigned int)v591 >= 4 )
                                              {
                                                v593 |= v594 << (56 - v595);
                                              }
                                              else
                                              {
                                                v592 |= v594 << (24 - v595);
                                              }
                                              v591 = (_DWORD)puResult + 1;
                                              LODWORD(puResult) = v591;
                                            }
                                            while ( v591 < (int)v590 );
                                            v354 = v696;
                                            v596 = v680;
                                            v691 = v593;
                                            v587 = Size;
                                            v668 = v592;
                                            v684 = (ULONGLONG)v589;
                                            LODWORD(puResult) = 0;
                                            v597 = v592 ^ 0x92F65A5;
                                            v598 = v691 ^ 0x699A899C;
                                            if ( (Size & 7) != 0 )
                                            {
                                              v599 = (int)puResult;
                                              v600 = v592 ^ 0x92F65A5;
                                              v601 = v691 ^ 0x699A899C;
                                              do
                                              {
                                                puResult = (UINT *)(v596 + 1);
                                                if ( (unsigned int)v599 >= 4 )
                                                {
                                                  v601 = __ROR4__(v601, 24);
                                                  v602 = v601;
                                                }
                                                else
                                                {
                                                  v600 = __ROR4__(v600, 24);
                                                  v602 = v600;
                                                }
                                                *v596 = v602;
                                                ++v599;
                                                v596 = puResult;
                                              }
                                              while ( v599 < (int)v590 );
                                              v354 = v696;
                                              v573 = (unsigned int *)v667;
                                              v687 = (ULONGLONG)puResult;
                                              v588 = (unsigned __int8)uAugend;
                                            }
                                            if ( (unsigned int)v590 <= 4 )
                                            {
                                              v603 = 0;
                                              if ( (unsigned int)v590 < 4 )
                                              {
                                                v590 = (unsigned int)(8 * v590);
                                                v597 = v597 >> (32 - v590) << (32 - v590);
                                              }
                                            }
                                            else
                                            {
                                              v590 = (unsigned int)(8 * v590);
                                              v603 = v598 >> (64 - v590) << (64 - v590);
                                            }
                                          }
                                          else
                                          {
                                            v603 = 0;
                                            v668 = 0;
                                            v597 = 0;
                                          }
                                          if ( v587 >> 3 )
                                          {
                                            v604 = HIDWORD(v673);
                                            v605 = v587 >> 3;
                                            v606 = WORD1(v673);
                                            v607 = (unsigned __int8 *)v684;
                                            v608 = v668;
                                            v609 = WORD2(v673);
                                            LODWORD(puResult) = 24670;
                                            v610 = (_BYTE *)v687;
                                            v669 = WORD2(v673);
                                            do
                                            {
                                              v611 = *v607;
                                              v612 = v607[1];
                                              v613 = v607[4];
                                              v607 += 8;
                                              v614 = *(v607 - 5) | ((*(v607 - 6) | (((v611 << 8) | v612) << 8)) << 8);
                                              v615 = v597 ^ v614;
                                              v616 = *(v607 - 1) | ((*(v607 - 2) | ((*(v607 - 3) | (v613 << 8)) << 8)) << 8);
                                              v617 = v597 ^ v614 ^ v604 ^ v603 ^ v616 ^ 0xAB69605E;
                                              v618 = v615 ^ (__ROR4__(v617, 22) + v609 * __ROR4__(v617 + 1419157410, 27));
                                              v619 = v617 ^ (v606 * __ROR4__(v618 + v604, 9) - __ROR4__(v618, 30));
                                              v620 = v618 ^ ((_DWORD)puResult * (v619 - v609) - (v619 >> 13));
                                              v621 = v619 ^ (HIWORD(v673) * __ROR4__(v606 ^ v620, 26)
                                                           - __ROR4__(v620, 30));
                                              v622 = v620 ^ (v604 - (v621 ^ 0xAB69605E));
                                              v623 = v621 ^ (v606 * (v622 ^ v609)) ^ __ROR4__(v622, 6);
                                              v624 = v622 ^ (__ROR4__(v623, 30)
                                                           + (_DWORD)puResult * __ROR4__(v623 + v604, 15));
                                              v625 = v623 ^ (HIWORD(v673) * __ROR4__(v624 + 1419157410, 14)
                                                           - __ROR4__(v624, 24));
                                              v626 = v624 ^ __ROR4__(v625, 10) ^ (v669 * __ROR4__(v625 ^ 0xAB69605E, 12));
                                              v627 = v626 ^ (HIWORD(v673)
                                                           * ((_DWORD)puResult
                                                            + __ROR4__(
                                                                ~(v625 ^ (v626 >> 10) ^ (WORD1(v673)
                                                                                       * (HIWORD(v673) ^ v626))),
                                                                5)));
                                              v628 = v625 ^ (v626 >> 10) ^ (WORD1(v673) * (HIWORD(v673) ^ v626)) ^ (v627 - HIWORD(v673)) ^ 0xAB69605E;
                                              v629 = v627 ^ ((v628 >> 2) + v669 * __ROR4__(v628 ^ HIWORD(v673), 30));
                                              v630 = v628 ^ (__ROR4__(v629, 25) + WORD1(v673) * __ROR4__(v629 - v604, 6));
                                              v631 = v629 ^ ((_DWORD)puResult * (v669 ^ v630) + __ROR4__(v630, 9));
                                              v632 = v630 ^ (__ROR4__(v631, 25)
                                                           + HIWORD(v673) * __ROR4__(WORD1(v673) ^ v631, 27));
                                              v609 = v669;
                                              v633 = v604 ^ v631 ^ v632 ^ 0xAB69605E;
                                              v634 = v632 ^ (v669 * (__ROR4__(v633, 3) - WORD1(v673)));
                                              v635 = v633 ^ ((_DWORD)puResult * __ROR4__(v634 - v604, 1)
                                                           - __ROR4__(v634, 6));
                                              v636 = v634 ^ (__ROR4__(v635, 18)
                                                           + HIWORD(v673) * __ROR4__(v635 - 1419157410, 29));
                                              v590 = v635 ^ (v669 * __ROR4__(v636 - 1419157410, 17) - __ROR4__(v636, 14));
                                              v606 = WORD1(v673);
                                              v637 = v636 ^ ((unsigned int)v590 >> 3) ^ (WORD1(v673)
                                                                                       * (v590 ^ (unsigned int)puResult));
                                              v603 = v691 ^ v637;
                                              v691 = v616;
                                              v597 = v608 ^ v590 ^ __ROR4__(v637, 30) ^ ((_DWORD)puResult
                                                                                       * __ROR4__(v604 ^ v637, 28));
                                              v608 = v614;
                                              v610[3] = v597;
                                              v610[7] = v603;
                                              v610[2] = __ROR4__(v597, 8);
                                              v610[6] = __ROR4__(v603, 8);
                                              v610[1] = __ROR4__(v597, 16);
                                              v610[5] = __ROR4__(v603, 16);
                                              *v610 = __ROR4__(v597, 24);
                                              v610[4] = __ROR4__(v603, 24);
                                              v610 += 8;
                                              --v605;
                                            }
                                            while ( v605 );
                                            v588 = (unsigned __int8)uAugend;
                                            v9 = pcchLength;
                                            v415 = (unsigned int *)v666;
                                            v354 = v696;
                                            v414 = (unsigned int *)ullAugend;
                                            v403 = (unsigned __int8 *)v677;
                                            v573 = (unsigned int *)v667;
                                            v586 = (DirectUI *)v680;
                                          }
                                          v638 = Size;
                                          for ( i3 = 0LL; i3 < Size; ++i3 )
                                          {
                                            v588 ^= *((_BYTE *)v586 + i3);
                                          }
                                          if ( v588 != *(_QWORD *)((char *)lpMem + Size) )
                                          {
                                            DirectUI::HFree(v586, (void *)v590);
                                            goto LABEL_797;
                                          }
                                          v667 = v573;
                                          LODWORD(uAugend) = 0;
                                          ullAugend = (ULONGLONG)v586;
                                          if ( (unsigned int)Size < 4 )
                                          {
LABEL_800:
                                            v640 = STATUS_DATA_ERROR;
LABEL_837:
                                            v480 = v640 | 0x10000000;
                                            goto LABEL_838;
                                          }
                                          v640 = RtlULongLongAdd((ULONGLONG)v586, 4uLL, &ullAugend);
                                          if ( v640 >= 0 )
                                          {
                                            v640 = RtlUIntAdd(0, v641, (UINT *)&uAugend);
                                            if ( v640 >= 0 )
                                            {
                                              if ( v638 - (unsigned int)uAugend < (unsigned int)v644 )
                                              {
                                                goto LABEL_835;
                                              }
                                              LODWORD(puResult) = *(_DWORD *)ullAugend;
                                              v640 = RtlULongLongAdd(ullAugend, v644, &ullAugend);
                                              if ( v640 < 0 )
                                              {
                                                goto LABEL_836;
                                              }
                                              v640 = RtlUIntAdd((UINT)uAugend, v645, (UINT *)&uAugend);
                                              if ( v640 < 0 )
                                              {
                                                goto LABEL_836;
                                              }
                                              if ( v638 - (unsigned int)uAugend < (unsigned int)puResult )
                                              {
                                                goto LABEL_835;
                                              }
                                              v640 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                              if ( v640 >= 0 )
                                              {
                                                v647 = v638;
                                                v648 = (UINT *)ullAugend;
                                                Size = v646;
                                                if ( (unsigned __int64)v643 + v647 >= v646 + ullAugend
                                                  && (unsigned __int64)v643 + v647 - ullAugend - v646 < 8 )
                                                {
                                                  LODWORD(v688) = *v643;
                                                  v684 = 0LL;
                                                  v687 = 0LL;
                                                  lpMem = 0LL;
                                                  LODWORD(pcchLength) = 0;
                                                  if ( ullAugend )
                                                  {
                                                    v640 = RtlULongLongAdd(ullAugend, v646, &v684);
                                                    LODWORD(uAugend) = v640;
                                                    v680 = v649;
                                                    v667 = v573;
                                                    v683 = v650;
                                                    if ( v640 < 0 )
                                                    {
LABEL_831:
                                                      v658 = v671;
LABEL_832:
                                                      if ( v640 < 0 || (_DWORD)v688 == v658 )
                                                      {
                                                        goto LABEL_837;
                                                      }
                                                      goto LABEL_800;
                                                    }
                                                    v651 = v684;
                                                    v652 = 4LL;
                                                    while ( (unsigned __int64)v648 < v651 )
                                                    {
                                                      v640 = RtlULongLongAdd((ULONGLONG)v648, v652, &v687);
                                                      if ( v640 < 0 )
                                                      {
                                                        goto LABEL_831;
                                                      }
                                                      if ( v687 > v654 )
                                                      {
                                                        goto LABEL_820;
                                                      }
                                                      v655 = *v648;
                                                      LODWORD(uAugend) = 0;
                                                      v640 = RtlUIntAdd(v653, v655, (UINT *)&uAugend);
                                                      if ( v640 < 0 )
                                                      {
                                                        goto LABEL_837;
                                                      }
                                                      v640 = RtlULongLongAdd(
                                                               (ULONGLONG)v648,
                                                               (unsigned int)uAugend,
                                                               (ULONGLONG *)&lpMem);
                                                      LODWORD(uAugend) = v640;
                                                      if ( v640 < 0 )
                                                      {
                                                        goto LABEL_831;
                                                      }
                                                      v648 = (UINT *)lpMem;
                                                      if ( (unsigned __int64)lpMem > v651 )
                                                      {
                                                        goto LABEL_820;
                                                      }
                                                      LODWORD(pcchLength) = pcchLength + 1;
                                                    }
                                                    if ( v648 != (UINT *)v651 )
                                                    {
LABEL_820:
                                                      v640 = STATUS_INVALID_PARAMETER;
                                                      goto LABEL_837;
                                                    }
                                                    v648 = (UINT *)ullAugend;
                                                    v646 = Size;
                                                  }
                                                  else
                                                  {
                                                    v640 = 0;
                                                    v680 = v643;
                                                    LODWORD(uAugend) = 0;
                                                    v667 = v573;
                                                    v683 = v642;
                                                  }
                                                  v656 = 0LL;
                                                  if ( (_DWORD)puResult )
                                                  {
                                                    v657 = GetProcessHeap();
                                                    v656 = HeapAlloc(v657, 8u, Size);
                                                    if ( !v656 )
                                                    {
                                                      v640 = STATUS_NO_MEMORY;
                                                      goto LABEL_837;
                                                    }
                                                    v646 = Size;
                                                    v640 = 0;
                                                    LODWORD(uAugend) = 0;
                                                  }
                                                  if ( v648 )
                                                  {
                                                    memcpy_0(v656, v648, v646);
                                                    v640 = (int)uAugend;
                                                  }
                                                  v658 = pcchLength;
                                                  v671 = pcchLength;
                                                  v665 = v656;
                                                  goto LABEL_832;
                                                }
LABEL_835:
                                                v640 = STATUS_DATA_ERROR;
                                              }
                                            }
                                          }
LABEL_836:
                                          v680 = v643;
                                          v683 = v642;
                                          v667 = v573;
                                          goto LABEL_837;
                                        }
LABEL_761:
                                        v573 = (unsigned int *)v667;
                                        goto LABEL_765;
                                      }
                                      *((_QWORD *)Src + 5) = v580;
                                      memcpy_0(v580, (const void *)v673, (size_t)uAugend);
                                      v572 = Src;
                                    }
                                    else
                                    {
                                      v572[8] = 0;
                                      *((_QWORD *)v572 + 5) = 0LL;
                                    }
                                    v667 = v572;
                                    v554 = 0;
                                    v666 = (ULONGLONG)v415;
                                    goto LABEL_761;
                                  }
                                }
                                else
                                {
                                  v550 = GetLastError();
                                  v551 = v550 < 0;
                                  if ( v550 > 0 )
                                  {
                                    v550 = (unsigned __int16)v550 | 0x80070000;
                                    v551 = v550 < 0;
                                  }
                                  if ( !v551 )
                                  {
                                    LODWORD(uAugend) = -2147467259;
                                    goto LABEL_840;
                                  }
                                }
                                if ( v550 == -805306333 )
                                {
                                  v488 = -2147024774;
                                  goto LABEL_645;
                                }
                                if ( v550 < 0 )
                                {
                                  LODWORD(uAugend) = v550;
                                  goto LABEL_840;
                                }
                                v553 = (unsigned int)uAugend;
                                goto LABEL_719;
                              }
                              v488 = -805306345;
                              v415 = 0LL;
LABEL_645:
                              if ( !v403 )
                              {
LABEL_647:
                                if ( v414 )
                                {
                                  v509 = (void *)*((_QWORD *)v414 + 1);
                                  if ( v509 )
                                  {
                                    v510 = GetProcessHeap();
                                    HeapFree(v510, 0, v509);
                                    *((_QWORD *)v414 + 1) = 0LL;
                                  }
                                  v511 = (void *)*((_QWORD *)v414 + 3);
                                  if ( v511 )
                                  {
                                    v512 = GetProcessHeap();
                                    HeapFree(v512, 0, v511);
                                    *((_QWORD *)v414 + 3) = 0LL;
                                  }
                                  v513 = (void *)*((_QWORD *)v414 + 5);
                                  if ( v513 )
                                  {
                                    v514 = GetProcessHeap();
                                    HeapFree(v514, 0, v513);
                                    *((_QWORD *)v414 + 5) = 0LL;
                                  }
                                  v515 = GetProcessHeap();
                                  HeapFree(v515, 0, v414);
                                }
                                v516 = v683;
                                if ( v683 )
                                {
                                  v517 = GetProcessHeap();
                                  HeapFree(v517, 0, v516);
                                }
                                if ( v415 )
                                {
                                  v518 = GetProcessHeap();
                                  HeapFree(v518, 0, v415);
                                }
                                v519 = v667;
                                if ( v667 )
                                {
                                  v520 = (void *)*((_QWORD *)v667 + 1);
                                  if ( v520 )
                                  {
                                    v521 = GetProcessHeap();
                                    HeapFree(v521, 0, v520);
                                    v519[1] = 0LL;
                                  }
                                  v522 = (void *)v519[3];
                                  if ( v522 )
                                  {
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, v522);
                                    v519[3] = 0LL;
                                  }
                                  v524 = (void *)v519[5];
                                  if ( v524 )
                                  {
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, v524);
                                    v519[5] = 0LL;
                                  }
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, v519);
                                }
                                v527 = v680;
                                if ( v680 )
                                {
                                  v528 = GetProcessHeap();
                                  HeapFree(v528, 0, v527);
                                }
                                v351 = v665;
                                if ( v488 >= 0 )
                                {
                                  if ( v671 )
                                  {
                                    if ( v665 )
                                    {
                                      uAugend = (size_t *)v665;
                                      if ( RtlULongLongAdd((ULONGLONG)v665, 4uLL, (ULONGLONG *)&uAugend) >= 0 )
                                      {
                                        v531 = (int *)uAugend;
                                        if ( !*v665 )
                                        {
                                          v531 = 0LL;
                                        }
                                        if ( *v665 == (_DWORD)v529 && *v531 >= 0 && v530 > 1 )
                                        {
                                          v659 = (size_t *)v665;
                                          v660 = 0;
                                          uAugend = (size_t *)v665;
                                          while ( !v660 )
                                          {
                                            if ( RtlULongLongAdd((ULONGLONG)v659, v529, (ULONGLONG *)&uAugend) < 0
                                              || RtlULongLongAdd((ULONGLONG)uAugend, v661, (ULONGLONG *)&uAugend) < 0 )
                                            {
                                              goto LABEL_676;
                                            }
                                            v659 = uAugend;
                                            v660 = v662 + 1;
                                            v529 = 4LL;
                                          }
                                          RtlULongLongAdd((ULONGLONG)v659, v529, (ULONGLONG *)&uAugend);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_676:
                                v350 = (void *)v672;
                                v355 = v354;
                                goto LABEL_509;
                              }
LABEL_646:
                              v508 = GetProcessHeap();
                              HeapFree(v508, 0, v403);
                              goto LABEL_647;
                            }
                          }
                          else
                          {
LABEL_679:
                            v535 = STATUS_INVALID_PARAMETER;
                          }
LABEL_680:
                          v416 = v535;
                          LODWORD(uAugend) = 0;
                          goto LABEL_644;
                        }
                      }
                      LODWORD(puResult) = v503;
                      v504 = GetProcessHeap();
                      HeapFree(v504, 0, (LPVOID)v684);
                    }
                  }
                }
              }
            }
            v503 = (unsigned int)puResult;
            goto LABEL_639;
          }
        }
      }
    }
LABEL_506:
    v350 = v358;
    goto LABEL_507;
  }
  v2 = (int)v683;
  v0 = (int)v683;
  v1 = (char)v683;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v696);
  if ( v9 >= 0 )
  {
    if ( v2 == 4 )
    {
      v9 = 0;
      v0 = *v703;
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
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v703);
  if ( v9 >= 0
    && v0
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               0,
               &v699) >= 0
     && v699) )
  {
    return 1;
  }
  return v1;
}
