/*
 * XREFs of ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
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

_BOOL8 __fastcall CLowDiskSpaceUI::IsBackupReminderEnabled(size_t *this)
{
  int v1; // edi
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
  SIZE_T v53; // rcx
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
  int v94; // r14d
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
  int v107; // r15d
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
  int v226; // ebx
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
  int v239; // r15d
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
  int v308; // eax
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
  unsigned __int8 v417; // al
  ULONGLONG v418; // rdx
  unsigned __int8 *v419; // r10
  unsigned int v420; // edx
  int v421; // r11d
  unsigned int v422; // r9d
  int v423; // r8d
  int v424; // ecx
  unsigned int v425; // r8d
  unsigned int v426; // r9d
  unsigned int v427; // ecx
  int v428; // r11d
  _BYTE *v429; // rdi
  char v430; // bl
  int v431; // r9d
  ULONGLONG v432; // rdx
  _BYTE *v433; // rdi
  SIZE_T v434; // r12
  int v435; // r15d
  int v436; // r13d
  int v437; // r14d
  int v438; // esi
  int v439; // r11d
  int v440; // r8d
  int v441; // r10d
  int v442; // r8d
  int v443; // r10d
  int v444; // r9d
  int v445; // r8d
  int v446; // r10d
  unsigned int v447; // edx
  int v448; // r9d
  int v449; // ecx
  int v450; // edx
  int v451; // r8d
  UINT v452; // r9d
  int v453; // edx
  unsigned int v454; // r8d
  unsigned int v455; // r9d
  int v456; // edx
  int v457; // r8d
  int v458; // r9d
  UINT v459; // edx
  int v460; // r8d
  int v461; // r9d
  int v462; // edx
  int v463; // r8d
  unsigned int v464; // r9d
  int v465; // edx
  unsigned int v466; // r9d
  HANDLE v467; // rax
  _QWORD *v468; // rbx
  ULONGLONG *v469; // rbx
  HANDLE v470; // rax
  HANDLE v471; // rax
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  int v475; // eax
  UINT v476; // edx
  NTSTATUS v477; // ebx
  UINT v478; // r10d
  UINT v479; // r10d
  unsigned int v480; // ebx
  HANDLE v481; // rax
  SIZE_T v482; // rcx
  int v483; // edi
  HANDLE v484; // rax
  void *v485; // rax
  HANDLE v486; // rax
  _OWORD *v487; // rax
  HANDLE v488; // rax
  _QWORD *v489; // rax
  ULONGLONG v490; // rax
  HANDLE v491; // rax
  HANDLE v492; // rax
  HANDLE v493; // rax
  HANDLE v494; // rax
  ULONGLONG v495; // rax
  ULONGLONG v496; // rcx
  ULONGLONG v497; // rcx
  UINT v498; // eax
  HANDLE v499; // rax
  int v500; // ebx
  NTSTATUS v501; // eax
  unsigned __int64 v502; // rax
  HANDLE v503; // rax
  void *v504; // rbx
  HANDLE v505; // rax
  void *v506; // rbx
  HANDLE v507; // rax
  void *v508; // rbx
  HANDLE v509; // rax
  HANDLE v510; // rax
  HANDLE v511; // rax
  HANDLE v512; // rax
  _QWORD *v513; // rbx
  void *v514; // rsi
  HANDLE v515; // rax
  void *v516; // rsi
  HANDLE v517; // rax
  void *v518; // rsi
  HANDLE v519; // rax
  HANDLE v520; // rax
  void *v521; // rbx
  HANDLE v522; // rax
  ULONGLONG v523; // rdx
  unsigned int v524; // r10d
  int *v525; // rcx
  void *v526; // r10
  int v527; // r11d
  UINT *v528; // rcx
  NTSTATUS v529; // eax
  unsigned int v530; // ebx
  HANDLE v531; // rax
  int v532; // ebx
  ULONGLONG v533; // r11
  unsigned int v534; // r10d
  UINT v535; // ebx
  size_t *v536; // rcx
  unsigned int i2; // r10d
  unsigned int v538; // r11d
  int v539; // r10d
  UINT v540; // r11d
  UINT v541; // r11d
  UINT v542; // r11d
  UINT v543; // r10d
  int v544; // eax
  bool v545; // sf
  FARPROC v546; // rax
  unsigned int v547; // r10d
  NTSTATUS v548; // eax
  UINT v549; // edx
  unsigned int *v550; // rcx
  int v551; // r10d
  SIZE_T v552; // rbx
  UINT v553; // edx
  int v554; // r10d
  UINT v555; // edx
  int v556; // r10d
  SIZE_T v557; // r11
  UINT v558; // edx
  int v559; // r10d
  UINT v560; // edx
  int v561; // r10d
  UINT v562; // r11d
  int v563; // r10d
  int v564; // r11d
  HANDLE v565; // rax
  _DWORD *v566; // rax
  unsigned int *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rcx
  HANDLE v570; // rax
  void *v571; // rcx
  size_t *v572; // rcx
  HANDLE v573; // rax
  void *v574; // rcx
  _QWORD *v575; // rax
  HANDLE v576; // rax
  HANDLE v577; // rax
  HANDLE v578; // rax
  HANDLE v579; // rax
  DirectUI *v580; // r11
  SIZE_T v581; // r10
  unsigned __int8 v582; // al
  unsigned __int8 *v583; // r8
  SIZE_T v584; // rdx
  int v585; // ecx
  int v586; // edi
  int v587; // r10d
  int v588; // r9d
  char v589; // r12
  _BYTE *v590; // rcx
  unsigned int v591; // r8d
  unsigned int v592; // r9d
  int v593; // ebx
  int v594; // edi
  int v595; // r12d
  char v596; // al
  int v597; // r9d
  int v598; // r14d
  SIZE_T v599; // r15
  int v600; // r10d
  unsigned __int8 *v601; // r12
  int v602; // r13d
  int v603; // r11d
  _BYTE *v604; // rax
  int v605; // ecx
  int v606; // esi
  int v607; // ebx
  int v608; // esi
  int v609; // edx
  int v610; // ebx
  unsigned int v611; // r8d
  int v612; // r9d
  unsigned int v613; // edx
  int v614; // r8d
  int v615; // r9d
  unsigned int v616; // edx
  int v617; // r8d
  int v618; // r10d
  int v619; // r11d
  unsigned int v620; // r9d
  int v621; // r8d
  unsigned int v622; // r9d
  int v623; // r10d
  int v624; // r11d
  int v625; // edx
  int v626; // r8d
  unsigned int v627; // r9d
  int v628; // edx
  int v629; // r10d
  int v630; // r8d
  int v631; // ecx
  unsigned int v632; // edi
  SIZE_T i3; // rcx
  NTSTATUS v634; // eax
  UINT v635; // edx
  void *v636; // r10
  _DWORD *v637; // r11
  ULONGLONG v638; // rdx
  UINT v639; // edx
  SIZE_T v640; // rdx
  __int64 v641; // r8
  UINT *v642; // rdi
  void *v643; // r11
  void *v644; // r10
  SIZE_T v645; // r11
  ULONGLONG v646; // r10
  UINT v647; // r10d
  ULONGLONG v648; // r11
  UINT v649; // edx
  void *v650; // rbx
  HANDLE v651; // rax
  int v652; // ecx
  size_t *v653; // rcx
  int v654; // r10d
  unsigned int v655; // r11d
  int v656; // r10d
  int v657; // ecx
  __int128 v659; // [rsp+30h] [rbp-D0h]
  _DWORD *v660; // [rsp+30h] [rbp-D0h]
  void *v661; // [rsp+38h] [rbp-C8h]
  ULONGLONG v662; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v663; // [rsp+48h] [rbp-B8h]
  int v664; // [rsp+50h] [rbp-B0h]
  void *Src; // [rsp+58h] [rbp-A8h]
  ULONGLONG ullAugend; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v667; // [rsp+68h] [rbp-98h]
  ULONGLONG v668; // [rsp+70h] [rbp-90h] BYREF
  UINT uAddend[4]; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v670; // [rsp+88h] [rbp-78h]
  SIZE_T Size; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v672; // [rsp+98h] [rbp-68h]
  int v673; // [rsp+A0h] [rbp-60h]
  UINT v674; // [rsp+A4h] [rbp-5Ch]
  SIZE_T dwBytes; // [rsp+A8h] [rbp-58h]
  ULONGLONG pullResult; // [rsp+B0h] [rbp-50h] BYREF
  UINT v677[4]; // [rsp+B8h] [rbp-48h] BYREF
  LPVOID lpMem; // [rsp+C8h] [rbp-38h] BYREF
  int v679; // [rsp+D0h] [rbp-30h]
  SIZE_T v680; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG v681; // [rsp+E0h] [rbp-20h] BYREF
  UINT v682; // [rsp+E8h] [rbp-18h] BYREF
  int v683; // [rsp+ECh] [rbp-14h]
  int v684; // [rsp+F0h] [rbp-10h]
  UINT v685; // [rsp+F4h] [rbp-Ch] BYREF
  DirectUI *v686; // [rsp+F8h] [rbp-8h]
  __int128 v687; // [rsp+100h] [rbp+0h] BYREF
  unsigned int *v688; // [rsp+110h] [rbp+10h]
  int v689; // [rsp+118h] [rbp+18h]
  SIZE_T v690; // [rsp+120h] [rbp+20h] BYREF
  UINT v691; // [rsp+128h] [rbp+28h] BYREF
  UINT v692; // [rsp+12Ch] [rbp+2Ch] BYREF
  _OWORD *v693; // [rsp+130h] [rbp+30h]
  int v694; // [rsp+138h] [rbp+38h]
  UINT v695; // [rsp+13Ch] [rbp+3Ch] BYREF
  UINT v696; // [rsp+140h] [rbp+40h] BYREF
  int *v697; // [rsp+148h] [rbp+48h] BYREF
  HMODULE phModule; // [rsp+150h] [rbp+50h] BYREF
  HMODULE hModule; // [rsp+158h] [rbp+58h] BYREF
  void *v700; // [rsp+160h] [rbp+60h]
  __int128 v701; // [rsp+168h] [rbp+68h] BYREF
  __int128 v702; // [rsp+178h] [rbp+78h]
  __int128 v703; // [rsp+188h] [rbp+88h] BYREF
  __int128 v704; // [rsp+198h] [rbp+98h]
  unsigned __int64 v705; // [rsp+1B0h] [rbp+B0h]
  size_t *uAugend; // [rsp+230h] [rbp+130h] BYREF
  size_t pcchLength; // [rsp+238h] [rbp+138h] BYREF
  UINT *puResult; // [rsp+240h] [rbp+140h] BYREF
  ULONGLONG v709; // [rsp+248h] [rbp+148h] BYREF

  uAugend = this;
  v1 = 0;
  v2 = 0;
  v694 = 0;
  LODWORD(v688) = 0;
  v690 = 0LL;
  v697 = 0LL;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=((void **)&v690, v3);
  v700 = (void *)v690;
  if ( !v690 )
  {
    v9 = -2147024882;
    goto LABEL_854;
  }
  v4 = 0LL;
  v684 = 0;
  v5 = 0LL;
  v689 = 0;
  v668 = 0LL;
  *(_OWORD *)uAddend = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v683 = -1;
  v681 = (ULONGLONG)v7;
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
      v672 = v11;
      v680 = __rdtsc();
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
      if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v19, &pcchLength) < 0 )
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
        v5 = (size_t *)v668;
        goto LABEL_483;
      }
      *(_QWORD *)&uAddend[2] = v28;
      LODWORD(v709) = 0;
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
        v53 = v680;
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
      if ( StringCchLengthW(L"shell32-license-ShowBackupReminder", v47, (size_t *)&uAugend) < 0 )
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
            memcpy_0(v61, L"shell32-license-ShowBackupReminder", (unsigned int)v55);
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
              v685 = 8;
              v80 = RtlUIntAdd(8u, uAddend[1], &v685);
              if ( v80 < 0 )
              {
                LODWORD(puResult) = v77;
              }
              else
              {
                v81 = (v685 + 7) & 0xFFFFFFF8;
                if ( v81 < v685 )
                {
                  v9 = -805306219;
LABEL_121:
                  LODWORD(pcchLength) = v9;
LABEL_122:
                  v4 = v672;
                  goto LABEL_24;
                }
                v685 = (v685 + 7) & 0xFFFFFFF8;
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
                  *(_QWORD *)((char *)v84 + v685 - 8) = Size;
                  memcpy_0((void *)pcchLength, *(const void **)&uAddend[2], uAddend[1]);
                  v78 = (unsigned __int8 *)v84;
                  Src = v84;
                  v79 = v685;
                }
              }
              v88 = 0LL;
              v679 = 0;
              v662 = 0LL;
              v9 = v80 | 0x10000000;
              v659 = 0uLL;
              LODWORD(pcchLength) = v9;
              v663 = 0LL;
              v670 = 0LL;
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
                  if ( (_QWORD)v659 )
                  {
                    v276 = GetProcessHeap();
                    HeapFree(v276, 0, (LPVOID)v659);
                  }
                  if ( *((_QWORD *)&v659 + 1) )
                  {
                    v277 = GetProcessHeap();
                    HeapFree(v277, 0, *((LPVOID *)&v659 + 1));
                  }
                  v278 = v663;
                  if ( v663 )
                  {
                    v279 = (void *)*((_QWORD *)v663 + 1);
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
                  v286 = v670;
                  if ( v670 )
                  {
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, v286);
                  }
                  if ( v9 < 0 )
                  {
                    goto LABEL_122;
                  }
                  v5 = (size_t *)v668;
                  if ( !v679 )
                  {
                    goto LABEL_347;
                  }
                  if ( !v668 )
                  {
                    goto LABEL_398;
                  }
                  uAugend = (size_t *)v668;
                  LODWORD(pcchLength) = RtlULongLongAdd(v668, 4uLL, (ULONGLONG *)&uAugend);
                  v9 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
LABEL_405:
                    v4 = v672;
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
                    LODWORD(v709) = -2147024774;
                  }
                  else
                  {
                    LODWORD(v709) = v9;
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
                  LODWORD(v709) = v313;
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
                  LODWORD(v709) = v313;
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
                    if ( v680 == dwBytes )
                    {
                      v689 = *v344;
                      if ( (unsigned int)puResult <= 4 && (unsigned int)v341 <= 4 )
                      {
                        memcpy_0(v700, v331, v341);
                        v4 = v672;
                        v684 = v325;
                        goto LABEL_481;
                      }
                      v9 = -2147024774;
                      v684 = v325;
                      goto LABEL_348;
                    }
LABEL_347:
                    v9 = -1073425151;
LABEL_348:
                    LODWORD(pcchLength) = v9;
LABEL_349:
                    v4 = v672;
                    goto LABEL_483;
                  }
                  v9 = -1073741789;
                  LODWORD(pcchLength) = -1073741789;
LABEL_458:
                  v4 = v672;
                  v684 = 0;
                  v689 = 0;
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
                || (*(_QWORD *)&v687 = v79,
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
              v667 = 0xC81ECB17B1B54A58uLL;
              Size = (SIZE_T)lpMem;
              v92 = v78;
              v93 = v79 & 7;
              if ( (v79 & 7) != 0 )
              {
                v94 = 0;
                v95 = 0;
                v673 = 0;
                LODWORD(pcchLength) = 0;
                do
                {
                  v96 = *v92++;
                  v664 = 8 * v95;
                  if ( v95 >= 4 )
                  {
                    v97 = pcchLength;
                    v94 |= v96 << (56 - v664);
                  }
                  else
                  {
                    v97 = (v96 << (24 - v664)) | pcchLength;
                    LODWORD(pcchLength) = v97;
                  }
                  ++v95;
                }
                while ( (int)v95 < v93 );
                v673 = v94;
                v98 = v97 ^ 0xB17A307A;
                v664 = 0;
                v99 = v673 ^ 0x42F6B18D;
                v100 = v97 ^ 0xB17A307A;
                v101 = v673 ^ 0x42F6B18D;
                if ( (v79 & 7) != 0 )
                {
                  v102 = lpMem;
                  do
                  {
                    Size = (SIZE_T)(v102 + 1);
                    if ( (unsigned int)v664 >= 4 )
                    {
                      v101 = __ROR4__(v101, 24);
                      v103 = v101;
                    }
                    else
                    {
                      v100 = __ROR4__(v100, 24);
                      v103 = v100;
                    }
                    ++v664;
                    *v102 = v103;
                    v102 = (_BYTE *)Size;
                  }
                  while ( v664 < v93 );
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
                v673 = 0;
              }
              v705 = (unsigned __int64)v79 >> 3;
              if ( v705 )
              {
                v105 = (_BYTE *)Size;
                v106 = v705;
                v107 = v673;
                v108 = pcchLength;
                LODWORD(v686) = WORD1(v667);
                v109 = 19032;
                v674 = HIWORD(v667);
                v110 = HIDWORD(v667) ^ 0xB1B54A58;
                v664 = 19032;
                do
                {
                  v111 = v92[3] | ((v92[2] | ((v92[1] | (*v92 << 8)) << 8)) << 8);
                  v112 = v92[7] | ((v92[6] | ((v92[5] | (v92[4] << 8)) << 8)) << 8);
                  pcchLength = (size_t)(v92 + 8);
                  v113 = v104 ^ v112;
                  v114 = (v104 ^ v112) - v109;
                  v115 = __ROR4__(v98 ^ v111 ^ v114, 15);
                  v116 = v98 ^ v111 ^ HIDWORD(v667) ^ v114;
                  v117 = v113 ^ (__ROR4__(v116, 7) + WORD1(v667) * v115);
                  v118 = v116 ^ (WORD2(v667) * __ROR4__(v117 - 1313519016, 9) - __ROR4__(v117, 10));
                  v119 = v117 ^ (__ROR4__(v118, 27) + HIWORD(v667) * __ROR4__(WORD2(v667) ^ v118, 28));
                  v120 = v118 ^ (HIDWORD(v667) - (v119 ^ 0xB1B54A58));
                  v121 = v119 ^ (WORD1(v667) * (v120 - v664) - (v120 >> 6));
                  v122 = v120 ^ (v664 * (WORD2(v667) ^ __ROR4__(v121, 15)));
                  v123 = v121 ^ (WORD2(v667) * (v674 + __ROR4__(~v122, 3)));
                  v124 = v122 ^ (v123 - v664 - HIDWORD(v667));
                  v125 = v123 ^ ((_DWORD)v686 * (v124 ^ HIWORD(v667))) ^ __ROR4__(v124, 10);
                  v126 = v124 ^ __ROR4__(v125, 3) ^ (WORD2(v667) * __ROR4__(v125 ^ v664, 26));
                  v127 = v125 ^ (v664 * (__ROR4__(v126, 15) - HIWORD(v667)));
                  v128 = v126 ^ ((v127 ^ (v127 >> 14)) >> 1) ^ (v664 * (v674 ^ v127)) ^ (v664
                                                                                       * __ROR4__(
                                                                                           v127 - WORD2(v667),
                                                                                           29));
                  v129 = v127 ^ (WORD1(v667) * (v128 - WORD2(v667)) - (v128 >> 13));
                  v130 = v128 ^ __ROR4__(v129, 11) ^ (WORD2(v667) * __ROR4__(-1313519016 - v129, 9));
                  v131 = v129 ^ (v130 + 1313519016 - HIWORD(v667));
                  v132 = v130 ^ (v664 * (v131 ^ WORD1(v667)) - __ROR4__(v131, 7));
                  v133 = v131 ^ (WORD1(v667) * __ROR4__(v132 ^ HIWORD(v667), 28) - __ROR4__(v132, 16));
                  v134 = v132 ^ (__ROR4__(v133, 4) + WORD2(v667) * __ROR4__(-1313519016 - v133, 10));
                  v135 = v133 ^ __ROR4__(v134, 9) ^ (HIWORD(v667) * __ROR4__(v134 + 1313519016, 4));
                  v136 = v134 ^ (v664 * __ROR4__(v135 ^ HIDWORD(v667), 24) - __ROR4__(v135, 30));
                  v137 = v135 ^ (WORD1(v667) * __ROR4__(HIDWORD(v667) - v136, 11) - __ROR4__(v136, 12));
                  v138 = v108;
                  v108 = v111;
                  v92 = (unsigned __int8 *)pcchLength;
                  v139 = v136 ^ (v137 >> 8) ^ (WORD2(v667) * (v137 ^ WORD1(v667)));
                  v98 = v139 ^ v138;
                  v105[3] = v98;
                  v140 = v137 ^ v107 ^ v110;
                  v109 = v664;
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
                v88 = (UINT *)v662;
                v78 = (unsigned __int8 *)Src;
                v8 = (_OWORD *)v681;
                v89 = (char *)lpMem;
              }
              *(_QWORD *)&v89[v687] = v90;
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
                      v674 = 0;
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
                                  *(_QWORD *)&v659 = Size;
                                  v674 = (unsigned int)uAugend;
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
                      v692 = 8;
                      v172 = RtlUIntAdd(8u, (UINT)puResult, &v692);
                      v9 = v172 | 0x10000000;
                      LODWORD(pcchLength) = v172 | 0x10000000;
                      if ( v172 < 0 )
                      {
                        goto LABEL_322;
                      }
                      v173 = ((unsigned __int64)v692 + 7) >> 3;
                      if ( 8 * (int)v173 < v692 )
                      {
                        v9 = -1073741675;
                        goto LABEL_396;
                      }
                      v696 = 8 * v173;
                      LODWORD(pcchLength) = RtlUIntAdd(8 * v173, 8u, &v696);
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
                            LODWORD(pcchLength) = RtlUIntAdd(4u, v696, (UINT *)&uAugend);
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
                                *(_QWORD *)&v659 = v174;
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
                          *(_QWORD *)&v659 = v174;
                          v180 = v179;
                          v181 = GetProcessHeap();
                          *((_QWORD *)&v659 + 1) = HeapAlloc(v181, 8u, v180);
                          if ( !*((_QWORD *)&v659 + 1) )
                          {
                            v9 = -805306345;
                            LODWORD(pcchLength) = -805306345;
                            *((_QWORD *)&v659 + 1) = 0LL;
                            goto LABEL_322;
                          }
                          v182 = v659;
                          phModule = 0LL;
                          v703 = 0LL;
                          v704 = 0LL;
                          if ( !(_QWORD)v659 )
                          {
                            v9 = -2147024809;
LABEL_264:
                            LODWORD(pcchLength) = v9;
                            goto LABEL_322;
                          }
                          LODWORD(v704) = v674;
                          *(_QWORD *)((char *)&v704 + 4) = (unsigned int)uAugend;
                          v703 = v659;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v188 = ProcAddress(134LL, &v703);
                            v9 = v188 | 0x10000000;
                            LODWORD(pcchLength) = v188 | 0x10000000;
                            if ( v188 >= 0 )
                            {
                              v189 = DWORD1(v704);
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
                          v190 = (unsigned int *)*((_QWORD *)&v659 + 1);
                          LODWORD(uAugend) = 0;
                          v662 = *((_QWORD *)&v659 + 1);
                          if ( v189 >= 4 )
                          {
                            v192 = RtlULongLongAdd(*((ULONGLONG *)&v659 + 1), 4uLL, &v662);
                            if ( v192 < 0 )
                            {
                              goto LABEL_288;
                            }
                            v192 = RtlUIntAdd(0, v191, (UINT *)&uAugend);
                            if ( v192 < 0 )
                            {
                              *((_QWORD *)&v659 + 1) = v190;
                              goto LABEL_287;
                            }
                            v195 = *v190;
                            LODWORD(puResult) = v195;
                            if ( v194 - (int)uAugend >= (unsigned int)v195 )
                            {
                              Size = v195;
                              lpMem = (LPVOID)v662;
                              v192 = RtlULongLongAdd(v662, (unsigned int)v195, &v662);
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
                                LODWORD(pcchLength) = *(_DWORD *)v662;
                                v192 = RtlULongLongAdd(v662, 4uLL, &v662);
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
                                  Src = (void *)v662;
                                  v192 = RtlULongLongAdd(v662, (unsigned int)pcchLength, &v662);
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
                                    v674 = *(_DWORD *)v662;
                                    v192 = RtlULongLongAdd(v662, 4uLL, &v662);
                                    if ( v192 < 0 )
                                    {
                                      goto LABEL_288;
                                    }
                                    v192 = RtlUIntAdd((UINT)uAugend, v201, (UINT *)&uAugend);
                                    if ( v192 < 0 )
                                    {
                                      goto LABEL_288;
                                    }
                                    if ( v202 - (int)uAugend >= v674 )
                                    {
                                      v192 = RtlUIntAdd((UINT)uAugend, v674, (UINT *)&uAugend);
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
                                        v663 = 0LL;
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
                                          if ( v662 )
                                          {
                                            v212 = v674;
                                            *((_DWORD *)v207 + 8) = v674;
                                            pcchLength = v212;
                                            v213 = GetProcessHeap();
                                            v214 = HeapAlloc(v213, 8u, pcchLength);
                                            if ( !v214 )
                                            {
                                              goto LABEL_276;
                                            }
                                            v207[5] = (size_t)v214;
                                            memcpy_0(v214, (const void *)v662, pcchLength);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v207 + 8) = 0;
                                            v207[5] = 0LL;
                                          }
                                          v193 = (unsigned int *)v207;
                                          v663 = v207;
                                          v192 = 0;
LABEL_287:
                                          Src = v78;
                                          v662 = (ULONGLONG)v88;
                                          goto LABEL_289;
                                        }
LABEL_276:
                                        v192 = STATUS_NO_MEMORY;
                                        v215 = uAugend;
                                        v662 = (ULONGLONG)v88;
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
                                        v663 = 0LL;
                                        v662 = (ULONGLONG)v88;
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
                                          v670 = 0LL;
                                          goto LABEL_321;
                                        }
                                        v220 = *v193 - 8LL;
                                        v686 = (DirectUI *)v220;
                                        v670 = DirectUI::HAlloc((DirectUI *)v220);
                                        v221 = (DirectUI *)v670;
                                        if ( !v670 )
                                        {
LABEL_319:
                                          v9 = -805306367;
                                          goto LABEL_320;
                                        }
                                        v222 = (unsigned __int8 *)lpMem;
                                        v223 = 0;
                                        LOBYTE(uAugend) = 0;
                                        v667 = 0x7F1137FAB69605ELL;
                                        ullAugend = (ULONGLONG)lpMem;
                                        Size = (SIZE_T)v670;
                                        v224 = v220 & 7;
                                        if ( (v220 & 7) != 0 )
                                        {
                                          v225 = 0;
                                          LODWORD(puResult) = 0;
                                          v673 = 0;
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
                                          v673 = v226;
                                          ullAugend = (ULONGLONG)v222;
                                          LODWORD(pcchLength) = 0;
                                          v229 = v228 ^ 0x699A899C;
                                          v230 = v226 ^ 0x92F65A5;
                                          v231 = v226 ^ 0x92F65A5;
                                          v232 = v229;
                                          if ( (v220 & 7) != 0 )
                                          {
                                            v233 = v670;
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
                                          v673 = 0;
                                          v230 = 0;
                                          LODWORD(puResult) = -1;
                                        }
                                        if ( v220 >> 3 )
                                        {
                                          v236 = HIDWORD(v667);
                                          v237 = v220 >> 3;
                                          v238 = (_BYTE *)Size;
                                          v239 = v673;
                                          v664 = WORD2(v667);
                                          LODWORD(pcchLength) = 24670;
                                          v240 = (int)puResult;
                                          do
                                          {
                                            v241 = v222[3] | ((v222[2] | ((v222[1] | (*v222 << 8)) << 8)) << 8);
                                            v242 = v230 ^ v241;
                                            v243 = v222[7] | ((v222[6] | ((v222[5] | (v222[4] << 8)) << 8)) << 8);
                                            ullAugend = (ULONGLONG)(v222 + 8);
                                            v244 = v236 ^ v235 ^ v243 ^ v230 ^ v241 ^ 0xAB69605E;
                                            v245 = v242 ^ (__ROR4__(v244, 22) + v664 * __ROR4__(v244 + 1419157410, 27));
                                            v246 = v244 ^ (WORD1(v667) * __ROR4__(v245 + v236, 9) - __ROR4__(v245, 30));
                                            v247 = v245 ^ (pcchLength * (v246 - v664) - (v246 >> 13));
                                            v248 = v246 ^ (HIWORD(v667) * __ROR4__(WORD1(v667) ^ v247, 26)
                                                         - __ROR4__(v247, 30));
                                            v249 = v247 ^ (v236 - (v248 ^ 0xAB69605E));
                                            v250 = v248 ^ (WORD1(v667) * (v249 ^ v664)) ^ __ROR4__(v249, 6);
                                            v251 = v249 ^ (__ROR4__(v250, 30) + pcchLength * __ROR4__(v250 + v236, 15));
                                            v252 = v250 ^ (HIWORD(v667) * __ROR4__(v251 + 1419157410, 14)
                                                         - __ROR4__(v251, 24));
                                            v253 = v251 ^ __ROR4__(v252, 10) ^ (v664 * __ROR4__(v252 ^ 0xAB69605E, 12));
                                            v254 = v253 ^ (HIWORD(v667)
                                                         * (pcchLength
                                                          + __ROR4__(
                                                              ~(v252 ^ (v253 >> 10) ^ (WORD1(v667)
                                                                                     * (HIWORD(v667) ^ v253))),
                                                              5)));
                                            v255 = v252 ^ (v253 >> 10) ^ (WORD1(v667) * (HIWORD(v667) ^ v253)) ^ (v254 - HIWORD(v667)) ^ 0xAB69605E;
                                            v256 = v254 ^ ((v255 >> 2) + v664 * __ROR4__(v255 ^ HIWORD(v667), 30));
                                            v257 = v255 ^ (__ROR4__(v256, 25) + WORD1(v667) * __ROR4__(v256 - v236, 6));
                                            v258 = v256 ^ (pcchLength * (v257 ^ v664) + __ROR4__(v257, 9));
                                            v259 = v257 ^ (__ROR4__(v258, 25)
                                                         + HIWORD(v667) * __ROR4__(v258 ^ WORD1(v667), 27));
                                            v260 = v236 ^ v258 ^ v259 ^ 0xAB69605E;
                                            v261 = v259 ^ (v664 * (__ROR4__(v260, 3) - WORD1(v667)));
                                            v262 = v260 ^ (pcchLength * __ROR4__(v261 - v236, 1) - __ROR4__(v261, 6));
                                            v263 = v261 ^ (__ROR4__(v262, 18)
                                                         + HIWORD(v667) * __ROR4__(v262 - 1419157410, 29));
                                            v222 = (unsigned __int8 *)ullAugend;
                                            v224 = v262 ^ (unsigned int)(v664 * __ROR4__(v263 - 1419157410, 17)
                                                                       - __ROR4__(v263, 14));
                                            v264 = v263 ^ ((unsigned int)v224 >> 3) ^ (WORD1(v667) * (v224 ^ pcchLength));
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
                                          v88 = (UINT *)v662;
                                          v78 = (unsigned __int8 *)Src;
                                          v8 = (_OWORD *)v681;
                                          v182 = v659;
                                          v221 = (DirectUI *)v670;
                                          v220 = (unsigned __int64)v686;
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
                                        *(_QWORD *)&v659 = v182;
                                        LODWORD(uAugend) = 0;
                                        v662 = (ULONGLONG)v221;
                                        if ( (unsigned int)v220 < 4 )
                                        {
LABEL_354:
                                          v288 = STATUS_DATA_ERROR;
LABEL_360:
                                          v9 = v288 | 0x10000000;
                                          LODWORD(pcchLength) = v9;
                                          goto LABEL_321;
                                        }
                                        v288 = RtlULongLongAdd((ULONGLONG)v221, 4uLL, &v662);
                                        if ( v288 >= 0 )
                                        {
                                          v288 = RtlUIntAdd(0, v289, (UINT *)&uAugend);
                                          if ( v288 >= 0 )
                                          {
                                            if ( (int)v686 - (int)uAugend < v292 )
                                            {
                                              goto LABEL_358;
                                            }
                                            LODWORD(puResult) = *(_DWORD *)v662;
                                            v288 = RtlULongLongAdd(v662, 4uLL, &v662);
                                            if ( v288 < 0 )
                                            {
                                              goto LABEL_359;
                                            }
                                            v288 = RtlUIntAdd((UINT)uAugend, v293, (UINT *)&uAugend);
                                            if ( v288 < 0 )
                                            {
                                              goto LABEL_359;
                                            }
                                            if ( (int)v686 - (int)uAugend < (unsigned int)puResult )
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
                                                if ( (unsigned __int64)v670 + (unsigned int)v686 >= (unsigned int)v294 + v662 )
                                                {
                                                  v295 = (const void *)v662;
                                                  if ( (unsigned __int64)v670
                                                     + (unsigned int)v686
                                                     - (unsigned __int64)(unsigned int)v294
                                                     - v662 < 8 )
                                                  {
                                                    LODWORD(v686) = *(_DWORD *)v670;
                                                    pcchLength = 0LL;
                                                    v681 = 0LL;
                                                    Size = 0LL;
                                                    LODWORD(uAugend) = 0;
                                                    if ( v662 )
                                                    {
                                                      v288 = RtlULongLongAdd(v662, (unsigned int)v294, &pcchLength);
                                                      v663 = v297;
                                                      *((_QWORD *)&v659 + 1) = v298;
                                                      *(_QWORD *)&v659 = v182;
                                                      if ( v288 < 0 )
                                                      {
LABEL_389:
                                                        v308 = v679;
LABEL_390:
                                                        if ( v288 < 0 || (_DWORD)v686 == v308 )
                                                        {
                                                          goto LABEL_360;
                                                        }
                                                        goto LABEL_354;
                                                      }
                                                      v299 = pcchLength;
                                                      v300 = v296;
                                                      while ( v300 < v299 )
                                                      {
                                                        v288 = RtlULongLongAdd(v300, 4uLL, &v681);
                                                        if ( v288 < 0 )
                                                        {
                                                          goto LABEL_389;
                                                        }
                                                        if ( v681 > v302 )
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
                                                      v295 = (const void *)v662;
                                                    }
                                                    else
                                                    {
                                                      v288 = 0;
                                                      v663 = v291;
                                                      *((_QWORD *)&v659 + 1) = v290;
                                                      *(_QWORD *)&v659 = v182;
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
                                                      v295 = (const void *)v662;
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
                                                    v668 = pcchLength;
                                                    v308 = (int)uAugend;
                                                    v679 = (int)uAugend;
                                                    goto LABEL_390;
                                                  }
                                                }
                                                v288 = STATUS_DATA_ERROR;
                                              }
                                            }
                                          }
                                        }
LABEL_359:
                                        *(_QWORD *)&v659 = v182;
                                        *((_QWORD *)&v659 + 1) = v290;
                                        v663 = v291;
                                        goto LABEL_360;
                                      }
LABEL_288:
                                      *((_QWORD *)&v659 + 1) = v190;
                                      Src = v78;
                                      v662 = (ULONGLONG)v88;
                                      v193 = (unsigned int *)v663;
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
                          *((_QWORD *)&v659 + 1) = v190;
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
      v5 = (size_t *)v668;
LABEL_480:
      v684 = 0;
      v689 = 0;
      if ( v9 < 0 )
      {
        goto LABEL_483;
      }
LABEL_481:
      if ( (_DWORD)v709 )
      {
        v9 = v709;
        LODWORD(pcchLength) = v709;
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
    if ( !v689 )
    {
LABEL_517:
      v2 = v684;
      v1 = v694;
      v697 = (int *)v700;
      v690 = 0LL;
      goto LABEL_854;
    }
    v350 = 0LL;
    v351 = 0LL;
    v660 = 0LL;
    *(_OWORD *)v677 = 0LL;
    v352 = GetProcessHeap();
    v353 = HeapAlloc(v352, 8u, 0xA0uLL);
    v693 = v353;
    v354 = v353;
    if ( !v353 )
    {
      v355 = 0LL;
LABEL_509:
      v371 = *(void **)&v677[2];
      *(_QWORD *)v677 = 0LL;
      if ( *(_QWORD *)&v677[2] )
      {
        v372 = GetProcessHeap();
        HeapFree(v372, 0, v371);
        *(_QWORD *)&v677[2] = 0LL;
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
    v667 = (unsigned __int64)v357;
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
    v677[1] = (unsigned int)uAugend;
    v368 = (unsigned int)uAugend;
    v369 = GetProcessHeap();
    v370 = (UINT *)HeapAlloc(v369, 8u, v368);
    if ( !v370 )
    {
      goto LABEL_506;
    }
    *(_QWORD *)&v677[2] = v370;
    v677[0] = 0;
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    puResult = v370;
    if ( RtlULongLongAdd((ULONGLONG)v370, 4uLL, (ULONGLONG *)&v687 + 1) < 0
      || (unsigned __int64)(v376 + 2) > *(_QWORD *)&v677[2] + (unsigned __int64)v677[1] )
    {
      goto LABEL_506;
    }
    v377 = (_DWORD *)*((_QWORD *)&v687 + 1);
    *v376 = 4;
    *v377 = 4;
    v378 = *(UINT **)&v677[2];
    v379 = ++v677[0];
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    if ( *(_QWORD *)&v677[2] )
    {
      v709 = *(_QWORD *)&v677[2];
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
        if ( RtlUIntAdd(4u, v381, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v382, (unsigned int)uAugend, &v709) < 0 )
        {
          goto LABEL_508;
        }
        v378 = (UINT *)v709;
      }
      if ( RtlULongLongAdd((ULONGLONG)v378, 4uLL, (ULONGLONG *)&v687 + 1) < 0
        || (unsigned __int64)(v383 + 41) > *(_QWORD *)&v677[2] + (unsigned __int64)v677[1] )
      {
        goto LABEL_506;
      }
      v384 = (_OWORD *)*((_QWORD *)&v687 + 1);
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
      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v677[1], (UINT)uAugend, &v677[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    v385 = *(UINT **)&v677[2];
    v386 = ++v677[0];
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    if ( *(_QWORD *)&v677[2] )
    {
      v709 = *(_QWORD *)&v677[2];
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
        if ( RtlUIntAdd(4u, v388, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v389, (unsigned int)uAugend, &v709) < 0 )
        {
          goto LABEL_508;
        }
        v385 = (UINT *)v709;
      }
      if ( RtlULongLongAdd((ULONGLONG)v385, 4uLL, (ULONGLONG *)&v687 + 1) < 0
        || (unsigned __int64)(v390 + 3) > *(_QWORD *)&v677[2] + (unsigned __int64)v677[1] )
      {
        goto LABEL_506;
      }
      v391 = (_QWORD *)*((_QWORD *)&v687 + 1);
      *v390 = 8;
      *v391 = *v358;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v677[1], (UINT)uAugend, &v677[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    v392 = *(UINT **)&v677[2];
    v393 = ++v677[0];
    *(_QWORD *)((char *)&v687 + 4) = 0LL;
    if ( *(_QWORD *)&v677[2] )
    {
      v709 = *(_QWORD *)&v677[2];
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
        if ( RtlUIntAdd(4u, v395, (UINT *)&uAugend) < 0 || RtlULongLongAdd(v396, (unsigned int)uAugend, &v709) < 0 )
        {
          goto LABEL_508;
        }
        v392 = (UINT *)v709;
      }
      if ( RtlULongLongAdd((ULONGLONG)v392, 4uLL, (ULONGLONG *)&v687 + 1) < 0
        || (unsigned __int64)(v397 + 3) > *(_QWORD *)&v677[2] + (unsigned __int64)v677[1] )
      {
        goto LABEL_506;
      }
      v398 = (SIZE_T *)*((_QWORD *)&v687 + 1);
      v399 = dwBytes;
      *v397 = 8;
      *v398 = v399;
    }
    else
    {
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(4u, 8u, (UINT *)&uAugend) < 0 || RtlUIntAdd(v677[1], (UINT)uAugend, &v677[1]) < 0 )
      {
        goto LABEL_506;
      }
    }
    ++v677[0];
    LODWORD(uAugend) = 0;
    if ( RtlUIntAdd(4u, 4u, (UINT *)&uAugend) >= 0 )
    {
      LODWORD(puResult) = (_DWORD)uAugend;
      LODWORD(uAugend) = 0;
      if ( RtlUIntAdd(v400, 8u, (UINT *)&uAugend) >= 0 && RtlUIntAdd(v401, (UINT)uAugend, (UINT *)&puResult) >= 0 )
      {
        v402 = (int)puResult;
        v403 = 0LL;
        v670 = 0LL;
        dwBytes = __rdtsc();
        v682 = 8;
        LODWORD(v709) = 0;
        v404 = RtlUIntAdd(8u, v677[1], &v682);
        if ( v404 < 0 )
        {
          LODWORD(puResult) = v402;
          goto LABEL_567;
        }
        v406 = (v682 + 7) & 0xFFFFFFF8;
        if ( v406 >= v682 )
        {
          v682 = (v682 + 7) & 0xFFFFFFF8;
          v407 = v406;
          v408 = GetProcessHeap();
          v409 = HeapAlloc(v408, 8u, v407);
          v680 = (SIZE_T)v409;
          if ( v409 )
          {
            ullAugend = (ULONGLONG)v409;
            *v409 = v677[0];
            LODWORD(uAugend) = RtlULongLongAdd((ULONGLONG)v409, 4uLL, &ullAugend);
            if ( (int)uAugend < 0
              || (v411 = ullAugend,
                  *(_DWORD *)ullAugend = v677[1],
                  LODWORD(uAugend) = RtlULongLongAdd(v411, v410, &ullAugend),
                  (int)uAugend < 0) )
            {
              LODWORD(puResult) = v402;
              v413 = GetProcessHeap();
              HeapFree(v413, 0, (LPVOID)v680);
              v403 = (unsigned __int8 *)v670;
              v404 = (int)uAugend;
              v405 = (unsigned int)v670;
            }
            else
            {
              *(_QWORD *)(v682 + v412 - 8) = dwBytes;
              memcpy_0((void *)ullAugend, *(const void **)&v677[2], v677[1]);
              v403 = (unsigned __int8 *)v680;
              v405 = v682;
              v404 = (int)uAugend;
              v670 = (LPVOID)v680;
              LODWORD(v709) = v682;
            }
LABEL_567:
            v679 = 0;
            v414 = 0LL;
            v663 = 0LL;
            v415 = 0LL;
            v661 = 0LL;
            v416 = v404 | 0x10000000;
            v662 = 0LL;
            v672 = 0LL;
            if ( v416 < 0 )
            {
LABEL_644:
              v483 = v416;
              goto LABEL_645;
            }
            if ( !v403 )
            {
              v350 = (void *)v667;
              goto LABEL_507;
            }
            if ( !v405 || (v668 = v405, v690 = v405 + 8LL, (Size = (SIZE_T)DirectUI::HAlloc((DirectUI *)v690)) == 0) )
            {
              v483 = -805306367;
              goto LABEL_646;
            }
            v417 = 0;
            v418 = 0LL;
            ullAugend = 0LL;
            LOBYTE(uAugend) = 0;
            if ( (_DWORD)v709 )
            {
              do
              {
                v417 ^= v403[v418++];
              }
              while ( v418 < v668 );
              LOBYTE(uAugend) = v417;
            }
            Src = (void *)0xC81ECB17B1B54A58LL;
            lpMem = (LPVOID)Size;
            v419 = v403;
            v420 = v668 & 7;
            if ( (v668 & 7) != 0 )
            {
              v421 = 0;
              v422 = 0;
              v673 = 0;
              LODWORD(v709) = 0;
              do
              {
                v423 = *v419++;
                v674 = 8 * v422;
                if ( v422 >= 4 )
                {
                  v424 = v709;
                  v421 |= v423 << (56 - v674);
                }
                else
                {
                  v424 = (v423 << (24 - v674)) | v709;
                  LODWORD(v709) = v424;
                }
                ++v422;
              }
              while ( (int)v422 < (int)v420 );
              v673 = v421;
              v664 = 0;
              v425 = v424 ^ 0xB17A307A;
              v426 = v421 ^ 0x42F6B18D;
              v427 = v424 ^ 0xB17A307A;
              v428 = v421 ^ 0x42F6B18D;
              if ( (v668 & 7) != 0 )
              {
                v429 = lpMem;
                do
                {
                  dwBytes = (SIZE_T)(v429 + 1);
                  if ( (unsigned int)v664 >= 4 )
                  {
                    v428 = __ROR4__(v428, 24);
                    v430 = v428;
                  }
                  else
                  {
                    v427 = __ROR4__(v427, 24);
                    v430 = v427;
                  }
                  ++v664;
                  *v429 = v430;
                  v429 = (_BYTE *)dwBytes;
                }
                while ( v664 < (int)v420 );
                lpMem = (LPVOID)dwBytes;
              }
              if ( v420 <= 4 )
              {
                v431 = 0;
                if ( v420 < 4 )
                {
                  v425 = v425 >> (32 - 8 * v420) << (32 - 8 * v420);
                }
              }
              else
              {
                v431 = v426 >> (64 - 8 * v420) << (64 - 8 * v420);
              }
            }
            else
            {
              v425 = 0;
              v431 = -1;
              LODWORD(v709) = 0;
              v673 = 0;
            }
            v432 = v668;
            dwBytes = v668 >> 3;
            if ( v668 >> 3 )
            {
              v433 = lpMem;
              v434 = dwBytes;
              v435 = v673;
              v436 = v709;
              v437 = WORD2(Src);
              v674 = WORD1(Src);
              LODWORD(v686) = HIWORD(Src);
              do
              {
                v438 = v419[3] | ((v419[2] | (((*v419 << 8) | v419[1]) << 8)) << 8);
                v439 = v419[7] | ((v419[6] | ((v419[5] | (v419[4] << 8)) << 8)) << 8);
                v709 = (ULONGLONG)(v419 + 8);
                v440 = v425 ^ v438 ^ ((v431 ^ v439) - 19032);
                v441 = __ROR4__(v440, 15);
                v442 = HIDWORD(Src) ^ v440;
                v443 = v431 ^ v439 ^ (__ROR4__(v442, 7) + WORD1(Src) * v441);
                v444 = v442 ^ (v437 * __ROR4__(v443 - 1313519016, 9) - __ROR4__(v443, 10));
                v445 = v443 ^ (__ROR4__(v444, 27) + HIWORD(Src) * __ROR4__(v437 ^ v444, 28));
                v446 = HIDWORD(Src);
                v447 = v444 ^ (HIDWORD(Src) - (v445 ^ 0xB1B54A58));
                v448 = v445 ^ (WORD1(Src) * (v447 - 19032) - (v447 >> 6));
                v449 = v447 ^ (19032 * (v437 ^ __ROR4__(v448, 15)));
                v450 = v448 ^ (v437 * (HIWORD(Src) + __ROR4__(~v449, 3)));
                v451 = v449 ^ (v450 - 19032 - HIDWORD(Src));
                v452 = v450 ^ (v674 * ((unsigned int)v686 ^ v451)) ^ __ROR4__(v451, 10);
                v453 = v451 ^ __ROR4__(v452, 3) ^ (v437 * __ROR4__(v452 ^ 0x4A58, 26));
                v454 = v452 ^ (19032 * (__ROR4__(v453, 15) - HIWORD(Src)));
                v455 = v453 ^ (19032 * (v454 ^ HIWORD(Src))) ^ ((v454 ^ (v454 >> 14)) >> 1) ^ (19032
                                                                                             * __ROR4__(v454 - v437, 29));
                v456 = v454 ^ (WORD1(Src) * (v455 - v437) - (v455 >> 13));
                v457 = v455 ^ __ROR4__(v456, 11) ^ (v437 * __ROR4__(-1313519016 - v456, 9));
                v458 = v456 ^ (v457 + 1313519016 - HIWORD(Src));
                v459 = v457 ^ (19032 * (v674 ^ v458) - __ROR4__(v458, 7));
                v460 = v458 ^ (WORD1(Src) * __ROR4__(v459 ^ HIWORD(Src), 28) - __ROR4__(v459, 16));
                v461 = v459 ^ (__ROR4__(v460, 4) + v437 * __ROR4__(-1313519016 - v460, 10));
                v462 = v460 ^ __ROR4__(v461, 9) ^ (HIWORD(Src) * __ROR4__(v461 + 1313519016, 4));
                v463 = v461 ^ (19032 * __ROR4__(HIDWORD(Src) ^ v462, 24) - __ROR4__(v462, 30));
                v464 = v462 ^ (WORD1(Src) * __ROR4__(HIDWORD(Src) - v463, 11) - __ROR4__(v463, 12));
                v465 = v463 ^ (v464 >> 8) ^ (v437 * (WORD1(Src) ^ v464));
                v425 = v436 ^ v465;
                v433[3] = v436 ^ v465;
                v466 = v446 ^ v465 ^ v464 ^ 0xB1B54A58;
                v419 = (unsigned __int8 *)v709;
                v431 = v435 ^ v466;
                v433[7] = v431;
                LOBYTE(v449) = __ROR4__(v436 ^ v465, 8);
                v436 = v438;
                v433[2] = v449;
                v435 = v439;
                v433[6] = __ROR4__(v431, 8);
                v433[1] = __ROR4__(v425, 16);
                v433[5] = __ROR4__(v431, 16);
                *v433 = __ROR4__(v425, 24);
                v433[4] = __ROR4__(v431, 24);
                v433 += 8;
                --v434;
              }
              while ( v434 );
              v415 = (unsigned int *)v662;
              v417 = (unsigned __int8)uAugend;
              v414 = (unsigned int *)v662;
              v9 = pcchLength;
              v354 = v693;
              v403 = (unsigned __int8 *)v670;
              v432 = v668;
            }
            *(_QWORD *)(Size + v432) = v417;
            v467 = GetProcessHeap();
            v468 = HeapAlloc(v467, 8u, 0x30uLL);
            if ( !v468 )
            {
              LODWORD(uAugend) = -1073741801;
LABEL_599:
              v469 = (ULONGLONG *)ullAugend;
              goto LABEL_600;
            }
            *(_DWORD *)v468 = v690;
            v484 = GetProcessHeap();
            v485 = HeapAlloc(v484, 8u, (unsigned int)v690);
            if ( !v485 )
            {
              goto LABEL_619;
            }
            v468[1] = v485;
            memcpy_0(v485, (const void *)Size, (unsigned int)v690);
            *((_DWORD *)v468 + 4) = 160;
            v486 = GetProcessHeap();
            v487 = HeapAlloc(v486, 8u, 0xA0uLL);
            if ( !v487 )
            {
              goto LABEL_619;
            }
            v468[3] = v487;
            *v487 = xmmword_1807241B0;
            v487[1] = xmmword_1807241C0;
            v487[2] = xmmword_1807241D0;
            v487[3] = xmmword_1807241E0;
            v487[4] = xmmword_1807241F0;
            v487[5] = xmmword_180724200;
            v487[6] = xmmword_180724210;
            v487[7] = xmmword_180724220;
            v487[8] = xmmword_180724230;
            v487[9] = xmmword_180724240;
            *((_DWORD *)v468 + 8) = 8;
            v488 = GetProcessHeap();
            v489 = HeapAlloc(v488, 8u, 8uLL);
            if ( v489 )
            {
              v468[5] = v489;
              *v489 = qword_180724250;
              LODWORD(uAugend) = 0;
              v495 = (ULONGLONG)v468;
            }
            else
            {
LABEL_619:
              v490 = v468[1];
              LODWORD(uAugend) = -1073741801;
              v709 = v490;
              if ( v490 )
              {
                v491 = GetProcessHeap();
                HeapFree(v491, 0, (LPVOID)v709);
                v468[1] = 0LL;
              }
              v709 = v468[3];
              if ( v709 )
              {
                v492 = GetProcessHeap();
                HeapFree(v492, 0, (LPVOID)v709);
                v468[3] = 0LL;
              }
              v709 = v468[5];
              if ( v709 )
              {
                v493 = GetProcessHeap();
                HeapFree(v493, 0, (LPVOID)v709);
                v468[5] = 0LL;
              }
              v494 = GetProcessHeap();
              HeapFree(v494, 0, v468);
              if ( (int)uAugend < 0 )
              {
                goto LABEL_599;
              }
              v495 = ullAugend;
            }
            v414 = (unsigned int *)v495;
            v469 = 0LL;
LABEL_600:
            v470 = GetProcessHeap();
            HeapFree(v470, 0, (LPVOID)Size);
            if ( v469 )
            {
              v709 = v469[1];
              if ( v709 )
              {
                v471 = GetProcessHeap();
                HeapFree(v471, 0, (LPVOID)v709);
                v469[1] = 0LL;
              }
              v709 = v469[3];
              if ( v709 )
              {
                v472 = GetProcessHeap();
                HeapFree(v472, 0, (LPVOID)v709);
                v469[3] = 0LL;
              }
              v709 = v469[5];
              if ( v709 )
              {
                v473 = GetProcessHeap();
                HeapFree(v473, 0, (LPVOID)v709);
                v469[5] = 0LL;
              }
              v474 = GetProcessHeap();
              HeapFree(v474, 0, v469);
            }
            v475 = (unsigned int)uAugend | 0x10000000;
            if ( (int)uAugend < 0 )
            {
              goto LABEL_838;
            }
            v476 = *v414;
            LODWORD(v709) = 0;
            LODWORD(uAugend) = 4;
            v477 = RtlUIntAdd(4u, v476, (UINT *)&uAugend);
            if ( v477 >= 0 )
            {
              v477 = RtlUIntAdd((UINT)uAugend, v478, (UINT *)&uAugend);
              if ( v477 >= 0 )
              {
                v477 = RtlUIntAdd((UINT)uAugend, v414[4], (UINT *)&uAugend);
                if ( v477 >= 0 )
                {
                  v477 = RtlUIntAdd((UINT)uAugend, v479, (UINT *)&uAugend);
                  if ( v477 >= 0 )
                  {
                    v477 = RtlUIntAdd((UINT)uAugend, v414[8], (UINT *)&uAugend);
                    if ( v477 >= 0 )
                    {
                      v480 = (unsigned int)uAugend;
                      v481 = GetProcessHeap();
                      v680 = (SIZE_T)HeapAlloc(v481, 8u, v480);
                      v482 = v680;
                      if ( !v680 )
                      {
LABEL_615:
                        v483 = -805306345;
                        goto LABEL_645;
                      }
                      *(_DWORD *)v680 = *v414;
                      v662 = v482;
                      v477 = RtlULongLongAdd(v482, 4uLL, &v662);
                      if ( v477 < 0 )
                      {
                        goto LABEL_636;
                      }
                      memcpy_0((void *)v662, *((const void **)v414 + 1), *v414);
                      v477 = RtlULongLongAdd(v662, *v414, &v662);
                      if ( v477 < 0 )
                      {
                        goto LABEL_636;
                      }
                      v496 = v662;
                      *(_DWORD *)v662 = v414[4];
                      v477 = RtlULongLongAdd(v496, 4uLL, &v662);
                      if ( v477 < 0
                        || (memcpy_0((void *)v662, *((const void **)v414 + 3), v414[4]),
                            v477 = RtlULongLongAdd(v662, v414[4], &v662),
                            v477 < 0)
                        || (v497 = v662, *(_DWORD *)v662 = v414[8], v477 = RtlULongLongAdd(v497, 4uLL, &v662), v477 < 0) )
                      {
LABEL_636:
                        v498 = (unsigned int)puResult;
                      }
                      else
                      {
                        memcpy_0((void *)v662, *((const void **)v414 + 5), v414[8]);
                        v477 = RtlULongLongAdd(v662, v414[8], &v662);
                        v498 = (unsigned int)puResult;
                        if ( v477 >= 0 )
                        {
                          v661 = (void *)v680;
                          LODWORD(v709) = (_DWORD)uAugend;
LABEL_639:
                          v500 = v477 | 0x10000000;
                          if ( v500 < 0 )
                          {
                            v483 = v500;
                            goto LABEL_645;
                          }
                          v691 = 8;
                          v501 = RtlUIntAdd(8u, v498, &v691) | 0x10000000;
                          if ( v501 < 0 )
                          {
LABEL_643:
                            v416 = v501;
                            goto LABEL_644;
                          }
                          v502 = ((unsigned __int64)v691 + 7) >> 3;
                          if ( 8 * (int)v502 < v691 )
                          {
                            v501 = STATUS_INTEGER_OVERFLOW;
                            goto LABEL_643;
                          }
                          v695 = 8 * v502;
                          v501 = RtlUIntAdd(8 * v502, 8u, &v695);
                          if ( v501 < 0 )
                          {
                            goto LABEL_643;
                          }
                          v528 = *(UINT **)&v677[2];
                          v661 = v526;
                          v670 = v403;
                          v688 = v414;
                          if ( !*(_QWORD *)&v677[2] )
                          {
                            goto LABEL_679;
                          }
                          v688 = v414;
                          v670 = v403;
                          v661 = v526;
                          LODWORD(v709) = v527;
                          if ( v677[0] <= 1 )
                          {
                            goto LABEL_679;
                          }
                          v532 = 0;
                          uAugend = *(size_t **)&v677[2];
                          v533 = 4LL;
                          while ( !v532 )
                          {
                            v529 = RtlULongLongAdd((ULONGLONG)v528, v533, (ULONGLONG *)&uAugend);
                            if ( v529 < 0 )
                            {
                              goto LABEL_680;
                            }
                            v529 = RtlULongLongAdd((ULONGLONG)uAugend, v534, (ULONGLONG *)&uAugend);
                            if ( v529 < 0 )
                            {
                              goto LABEL_680;
                            }
                            v528 = (UINT *)uAugend;
                            v532 = 1;
                          }
                          v535 = *v528;
                          v529 = RtlULongLongAdd((ULONGLONG)v528, v533, (ULONGLONG *)&uAugend);
                          if ( v529 < 0 )
                          {
                            goto LABEL_680;
                          }
                          v536 = *(size_t **)&v677[2];
                          if ( *(_QWORD *)&v677[2] && v677[0] > 2 )
                          {
                            uAugend = *(size_t **)&v677[2];
                            for ( i2 = 0; i2 < 2; i2 = v539 + 1 )
                            {
                              v529 = RtlULongLongAdd((ULONGLONG)v536, 4uLL, (ULONGLONG *)&uAugend);
                              if ( v529 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v529 = RtlULongLongAdd((ULONGLONG)uAugend, v538, (ULONGLONG *)&uAugend);
                              if ( v529 < 0 )
                              {
                                goto LABEL_680;
                              }
                              v536 = uAugend;
                            }
                            v529 = RtlULongLongAdd((ULONGLONG)v536, 4uLL, (ULONGLONG *)&uAugend);
                            if ( v529 >= 0 )
                            {
                              LODWORD(uAugend) = v540;
                              v416 = RtlUIntAdd(v540, v695, (UINT *)&uAugend);
                              if ( v416 < 0
                                || (v416 = RtlUIntAdd((UINT)uAugend, v541, (UINT *)&uAugend), v416 < 0)
                                || (v416 = RtlUIntAdd((UINT)uAugend, v535, (UINT *)&uAugend), v416 < 0)
                                || (v416 = RtlUIntAdd((UINT)uAugend, v542, (UINT *)&uAugend), v416 < 0)
                                || (v416 = RtlUIntAdd((UINT)uAugend, v543, (UINT *)&uAugend), v416 < 0) )
                              {
                                LODWORD(uAugend) = 0;
                                goto LABEL_644;
                              }
                              if ( (unsigned int)uAugend > 0x400000 )
                              {
                                v416 = -2147418113;
                                goto LABEL_644;
                              }
                              v530 = (unsigned int)uAugend;
                              v531 = GetProcessHeap();
                              v415 = (unsigned int *)HeapAlloc(v531, 8u, v530);
                              if ( v415 )
                              {
                                hModule = 0LL;
                                v701 = 0LL;
                                v702 = 0LL;
                                if ( !v661 )
                                {
                                  LODWORD(uAugend) = -2147024809;
LABEL_840:
                                  v483 = (int)uAugend;
                                  goto LABEL_645;
                                }
                                LODWORD(v702) = v709;
                                *(_QWORD *)((char *)&v702 + 4) = (unsigned int)uAugend;
                                *(_QWORD *)&v701 = v661;
                                *((_QWORD *)&v701 + 1) = v415;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v546 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v544 = v546(134LL, &v701) | 0x10000000;
                                  if ( v544 >= 0 )
                                  {
                                    v547 = DWORD1(v702);
LABEL_719:
                                    LODWORD(uAugend) = 0;
                                    v668 = (ULONGLONG)v415;
                                    if ( v547 < 4 )
                                    {
LABEL_720:
                                      v483 = -805306306;
                                      goto LABEL_645;
                                    }
                                    v548 = RtlULongLongAdd((ULONGLONG)v415, 4uLL, &v668);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v548 = RtlUIntAdd(0, v549, (UINT *)&uAugend);
                                    if ( v548 < 0 )
                                    {
                                      v567 = v550;
                                      goto LABEL_764;
                                    }
                                    v552 = *v415;
                                    LODWORD(v709) = v552;
                                    if ( v551 - (int)uAugend < (unsigned int)v552 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v681 = v668;
                                    v680 = v552;
                                    v548 = RtlULongLongAdd(v668, (unsigned int)v552, &v668);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v548 = RtlUIntAdd((UINT)uAugend, v553, (UINT *)&uAugend);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( (unsigned int)(v554 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_720;
                                    }
                                    LODWORD(puResult) = *(_DWORD *)v668;
                                    v548 = RtlULongLongAdd(v668, 4uLL, &v668);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v548 = RtlUIntAdd((UINT)uAugend, v555, (UINT *)&uAugend);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v556 - (int)uAugend < (unsigned int)v557 )
                                    {
                                      goto LABEL_720;
                                    }
                                    lpMem = (LPVOID)v668;
                                    Size = v557;
                                    v548 = RtlULongLongAdd(v668, (unsigned int)v557, &v668);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v548 = RtlUIntAdd((UINT)uAugend, v558, (UINT *)&uAugend);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( (unsigned int)(v559 - (_DWORD)uAugend) < 4 )
                                    {
                                      goto LABEL_720;
                                    }
                                    LODWORD(v686) = *(_DWORD *)v668;
                                    v548 = RtlULongLongAdd(v668, 4uLL, &v668);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    v548 = RtlUIntAdd((UINT)uAugend, v560, (UINT *)&uAugend);
                                    if ( v548 < 0 )
                                    {
                                      goto LABEL_763;
                                    }
                                    if ( v561 - (int)uAugend < v562 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v548 = RtlUIntAdd((UINT)uAugend, v562, (UINT *)&uAugend);
                                    if ( v548 < 0 )
                                    {
LABEL_763:
                                      v567 = (unsigned int *)v663;
                                      goto LABEL_764;
                                    }
                                    if ( v563 != (_DWORD)uAugend
                                      || (unsigned int)(v552 + v564 + (_DWORD)puResult) + 12LL != v563 )
                                    {
                                      goto LABEL_720;
                                    }
                                    v565 = GetProcessHeap();
                                    v566 = HeapAlloc(v565, 8u, 0x30uLL);
                                    Src = v566;
                                    if ( !v566 )
                                    {
                                      goto LABEL_615;
                                    }
                                    v567 = 0LL;
                                    v663 = 0LL;
                                    if ( v681 )
                                    {
                                      *v566 = v709;
                                      v568 = GetProcessHeap();
                                      v569 = HeapAlloc(v568, 8u, v680);
                                      if ( !v569 )
                                      {
                                        goto LABEL_750;
                                      }
                                      *((_QWORD *)Src + 1) = v569;
                                      memcpy_0(v569, (const void *)v681, v680);
                                      v566 = Src;
                                    }
                                    else
                                    {
                                      *v566 = 0;
                                      *((_QWORD *)v566 + 1) = 0LL;
                                    }
                                    if ( lpMem )
                                    {
                                      v566[4] = (_DWORD)puResult;
                                      v570 = GetProcessHeap();
                                      v571 = HeapAlloc(v570, 8u, Size);
                                      if ( !v571 )
                                      {
                                        goto LABEL_750;
                                      }
                                      *((_QWORD *)Src + 3) = v571;
                                      memcpy_0(v571, lpMem, Size);
                                      v566 = Src;
                                    }
                                    else
                                    {
                                      v566[4] = 0;
                                      *((_QWORD *)v566 + 3) = 0LL;
                                    }
                                    if ( v668 )
                                    {
                                      v572 = (size_t *)(unsigned int)v686;
                                      v566[8] = (_DWORD)v686;
                                      uAugend = v572;
                                      v573 = GetProcessHeap();
                                      v574 = HeapAlloc(v573, 8u, (SIZE_T)uAugend);
                                      if ( !v574 )
                                      {
LABEL_750:
                                        v575 = Src;
                                        LODWORD(uAugend) = -1073741801;
                                        v662 = (ULONGLONG)v415;
                                        puResult = (UINT *)*((_QWORD *)Src + 1);
                                        if ( puResult )
                                        {
                                          v576 = GetProcessHeap();
                                          HeapFree(v576, 0, puResult);
                                          v575 = Src;
                                          *((_QWORD *)Src + 1) = 0LL;
                                        }
                                        puResult = (UINT *)v575[3];
                                        if ( puResult )
                                        {
                                          v577 = GetProcessHeap();
                                          HeapFree(v577, 0, puResult);
                                          v575 = Src;
                                          *((_QWORD *)Src + 3) = 0LL;
                                        }
                                        puResult = (UINT *)v575[5];
                                        if ( puResult )
                                        {
                                          v578 = GetProcessHeap();
                                          HeapFree(v578, 0, puResult);
                                          *((_QWORD *)Src + 5) = 0LL;
                                        }
                                        v579 = GetProcessHeap();
                                        HeapFree(v579, 0, Src);
                                        v548 = (int)uAugend;
                                        if ( (int)uAugend < 0 )
                                        {
                                          v663 = 0LL;
                                          v688 = v414;
                                          v670 = v403;
LABEL_764:
                                          v662 = (ULONGLONG)v415;
LABEL_765:
                                          v475 = v548 | 0x10000000;
                                          if ( v475 < 0 )
                                          {
LABEL_838:
                                            v483 = v475;
                                            goto LABEL_645;
                                          }
                                          if ( !v567 || (lpMem = (LPVOID)*((_QWORD *)v567 + 1)) == 0LL || !*v567 )
                                          {
                                            v483 = -805306355;
LABEL_798:
                                            v672 = 0LL;
                                            goto LABEL_645;
                                          }
                                          Size = *v567 - 8LL;
                                          v672 = DirectUI::HAlloc((DirectUI *)Size);
                                          v580 = (DirectUI *)v672;
                                          if ( !v672 )
                                          {
LABEL_797:
                                            v483 = -805306367;
                                            goto LABEL_798;
                                          }
                                          v581 = Size;
                                          v582 = 0;
                                          v583 = (unsigned __int8 *)lpMem;
                                          LOBYTE(uAugend) = 0;
                                          v668 = 0x7F1137FAB69605ELL;
                                          v680 = (SIZE_T)lpMem;
                                          v681 = (ULONGLONG)v672;
                                          v584 = Size & 7;
                                          if ( (Size & 7) != 0 )
                                          {
                                            v683 = 0;
                                            LODWORD(v709) = 0;
                                            LODWORD(puResult) = 0;
                                            v585 = 0;
                                            v586 = 0;
                                            v587 = 0;
                                            do
                                            {
                                              v588 = *v583;
                                              v589 = 8 * v585;
                                              ++v583;
                                              if ( (unsigned int)v585 >= 4 )
                                              {
                                                v587 |= v588 << (56 - v589);
                                              }
                                              else
                                              {
                                                v586 |= v588 << (24 - v589);
                                              }
                                              v585 = (_DWORD)puResult + 1;
                                              LODWORD(puResult) = v585;
                                            }
                                            while ( v585 < (int)v584 );
                                            v354 = v693;
                                            v590 = v672;
                                            v683 = v587;
                                            v581 = Size;
                                            LODWORD(v709) = v586;
                                            v680 = (SIZE_T)v583;
                                            LODWORD(puResult) = 0;
                                            v591 = v586 ^ 0x92F65A5;
                                            v592 = v683 ^ 0x699A899C;
                                            if ( (Size & 7) != 0 )
                                            {
                                              v593 = (int)puResult;
                                              v594 = v586 ^ 0x92F65A5;
                                              v595 = v683 ^ 0x699A899C;
                                              do
                                              {
                                                puResult = (UINT *)(v590 + 1);
                                                if ( (unsigned int)v593 >= 4 )
                                                {
                                                  v595 = __ROR4__(v595, 24);
                                                  v596 = v595;
                                                }
                                                else
                                                {
                                                  v594 = __ROR4__(v594, 24);
                                                  v596 = v594;
                                                }
                                                *v590 = v596;
                                                ++v593;
                                                v590 = puResult;
                                              }
                                              while ( v593 < (int)v584 );
                                              v354 = v693;
                                              v567 = (unsigned int *)v663;
                                              v681 = (ULONGLONG)puResult;
                                              v582 = (unsigned __int8)uAugend;
                                            }
                                            if ( (unsigned int)v584 <= 4 )
                                            {
                                              v597 = 0;
                                              if ( (unsigned int)v584 < 4 )
                                              {
                                                v584 = (unsigned int)(8 * v584);
                                                v591 = v591 >> (32 - v584) << (32 - v584);
                                              }
                                            }
                                            else
                                            {
                                              v584 = (unsigned int)(8 * v584);
                                              v597 = v592 >> (64 - v584) << (64 - v584);
                                            }
                                          }
                                          else
                                          {
                                            v597 = 0;
                                            LODWORD(v709) = 0;
                                            v591 = 0;
                                          }
                                          if ( v581 >> 3 )
                                          {
                                            v598 = HIDWORD(v668);
                                            v599 = v581 >> 3;
                                            v600 = WORD1(v668);
                                            v601 = (unsigned __int8 *)v680;
                                            v602 = v709;
                                            v603 = WORD2(v668);
                                            LODWORD(puResult) = 24670;
                                            v604 = (_BYTE *)v681;
                                            v664 = WORD2(v668);
                                            do
                                            {
                                              v605 = *v601;
                                              v606 = v601[1];
                                              v607 = v601[4];
                                              v601 += 8;
                                              v608 = *(v601 - 5) | ((*(v601 - 6) | (((v605 << 8) | v606) << 8)) << 8);
                                              v609 = v591 ^ v608;
                                              v610 = *(v601 - 1) | ((*(v601 - 2) | ((*(v601 - 3) | (v607 << 8)) << 8)) << 8);
                                              v611 = v591 ^ v608 ^ v598 ^ v597 ^ v610 ^ 0xAB69605E;
                                              v612 = v609 ^ (__ROR4__(v611, 22) + v603 * __ROR4__(v611 + 1419157410, 27));
                                              v613 = v611 ^ (v600 * __ROR4__(v612 + v598, 9) - __ROR4__(v612, 30));
                                              v614 = v612 ^ ((_DWORD)puResult * (v613 - v603) - (v613 >> 13));
                                              v615 = v613 ^ (HIWORD(v668) * __ROR4__(v600 ^ v614, 26)
                                                           - __ROR4__(v614, 30));
                                              v616 = v614 ^ (v598 - (v615 ^ 0xAB69605E));
                                              v617 = v615 ^ (v600 * (v616 ^ v603)) ^ __ROR4__(v616, 6);
                                              v618 = v616 ^ (__ROR4__(v617, 30)
                                                           + (_DWORD)puResult * __ROR4__(v617 + v598, 15));
                                              v619 = v617 ^ (HIWORD(v668) * __ROR4__(v618 + 1419157410, 14)
                                                           - __ROR4__(v618, 24));
                                              v620 = v618 ^ __ROR4__(v619, 10) ^ (v664 * __ROR4__(v619 ^ 0xAB69605E, 12));
                                              v621 = v620 ^ (HIWORD(v668)
                                                           * ((_DWORD)puResult
                                                            + __ROR4__(
                                                                ~(v619 ^ (v620 >> 10) ^ (WORD1(v668)
                                                                                       * (HIWORD(v668) ^ v620))),
                                                                5)));
                                              v622 = v619 ^ (v620 >> 10) ^ (WORD1(v668) * (HIWORD(v668) ^ v620)) ^ (v621 - HIWORD(v668)) ^ 0xAB69605E;
                                              v623 = v621 ^ ((v622 >> 2) + v664 * __ROR4__(v622 ^ HIWORD(v668), 30));
                                              v624 = v622 ^ (__ROR4__(v623, 25) + WORD1(v668) * __ROR4__(v623 - v598, 6));
                                              v625 = v623 ^ ((_DWORD)puResult * (v664 ^ v624) + __ROR4__(v624, 9));
                                              v626 = v624 ^ (__ROR4__(v625, 25)
                                                           + HIWORD(v668) * __ROR4__(WORD1(v668) ^ v625, 27));
                                              v603 = v664;
                                              v627 = v598 ^ v625 ^ v626 ^ 0xAB69605E;
                                              v628 = v626 ^ (v664 * (__ROR4__(v627, 3) - WORD1(v668)));
                                              v629 = v627 ^ ((_DWORD)puResult * __ROR4__(v628 - v598, 1)
                                                           - __ROR4__(v628, 6));
                                              v630 = v628 ^ (__ROR4__(v629, 18)
                                                           + HIWORD(v668) * __ROR4__(v629 - 1419157410, 29));
                                              v584 = v629 ^ (unsigned int)(v664 * __ROR4__(v630 - 1419157410, 17)
                                                                         - __ROR4__(v630, 14));
                                              v600 = WORD1(v668);
                                              v631 = v630 ^ ((unsigned int)v584 >> 3) ^ (WORD1(v668)
                                                                                       * (v584 ^ (unsigned int)puResult));
                                              v597 = v683 ^ v631;
                                              v683 = v610;
                                              v591 = v602 ^ v584 ^ __ROR4__(v631, 30) ^ ((_DWORD)puResult
                                                                                       * __ROR4__(v598 ^ v631, 28));
                                              v602 = v608;
                                              v604[3] = v591;
                                              v604[7] = v597;
                                              v604[2] = __ROR4__(v591, 8);
                                              v604[6] = __ROR4__(v597, 8);
                                              v604[1] = __ROR4__(v591, 16);
                                              v604[5] = __ROR4__(v597, 16);
                                              *v604 = __ROR4__(v591, 24);
                                              v604[4] = __ROR4__(v597, 24);
                                              v604 += 8;
                                              --v599;
                                            }
                                            while ( v599 );
                                            v582 = (unsigned __int8)uAugend;
                                            v9 = pcchLength;
                                            v415 = (unsigned int *)v662;
                                            v354 = v693;
                                            v414 = v688;
                                            v403 = (unsigned __int8 *)v670;
                                            v567 = (unsigned int *)v663;
                                            v580 = (DirectUI *)v672;
                                          }
                                          v632 = Size;
                                          for ( i3 = 0LL; i3 < Size; ++i3 )
                                          {
                                            v582 ^= *((_BYTE *)v580 + i3);
                                          }
                                          if ( v582 != *(_QWORD *)((char *)lpMem + Size) )
                                          {
                                            DirectUI::HFree(v580, (void *)v584);
                                            goto LABEL_797;
                                          }
                                          v663 = v567;
                                          LODWORD(uAugend) = 0;
                                          ullAugend = (ULONGLONG)v580;
                                          if ( (unsigned int)Size < 4 )
                                          {
LABEL_800:
                                            v634 = STATUS_DATA_ERROR;
LABEL_837:
                                            v475 = v634 | 0x10000000;
                                            goto LABEL_838;
                                          }
                                          v634 = RtlULongLongAdd((ULONGLONG)v580, 4uLL, &ullAugend);
                                          if ( v634 >= 0 )
                                          {
                                            v634 = RtlUIntAdd(0, v635, (UINT *)&uAugend);
                                            if ( v634 >= 0 )
                                            {
                                              if ( v632 - (unsigned int)uAugend < (unsigned int)v638 )
                                              {
                                                goto LABEL_835;
                                              }
                                              LODWORD(puResult) = *(_DWORD *)ullAugend;
                                              v634 = RtlULongLongAdd(ullAugend, v638, &ullAugend);
                                              if ( v634 < 0 )
                                              {
                                                goto LABEL_836;
                                              }
                                              v634 = RtlUIntAdd((UINT)uAugend, v639, (UINT *)&uAugend);
                                              if ( v634 < 0 )
                                              {
                                                goto LABEL_836;
                                              }
                                              if ( v632 - (unsigned int)uAugend < (unsigned int)puResult )
                                              {
                                                goto LABEL_835;
                                              }
                                              v634 = RtlUIntAdd((UINT)uAugend, (UINT)puResult, (UINT *)&uAugend);
                                              if ( v634 >= 0 )
                                              {
                                                v641 = v632;
                                                v642 = (UINT *)ullAugend;
                                                Size = v640;
                                                if ( (unsigned __int64)v637 + v641 >= v640 + ullAugend
                                                  && (unsigned __int64)v637 + v641 - ullAugend - v640 < 8 )
                                                {
                                                  LODWORD(v709) = *v637;
                                                  v680 = 0LL;
                                                  v681 = 0LL;
                                                  lpMem = 0LL;
                                                  LODWORD(pcchLength) = 0;
                                                  if ( ullAugend )
                                                  {
                                                    v634 = RtlULongLongAdd(ullAugend, v640, &v680);
                                                    LODWORD(uAugend) = v634;
                                                    v672 = v643;
                                                    v663 = v567;
                                                    v661 = v644;
                                                    if ( v634 < 0 )
                                                    {
LABEL_831:
                                                      v652 = v679;
LABEL_832:
                                                      if ( v634 < 0 || (_DWORD)v709 == v652 )
                                                      {
                                                        goto LABEL_837;
                                                      }
                                                      goto LABEL_800;
                                                    }
                                                    v645 = v680;
                                                    v646 = 4LL;
                                                    while ( (unsigned __int64)v642 < v645 )
                                                    {
                                                      v634 = RtlULongLongAdd((ULONGLONG)v642, v646, &v681);
                                                      if ( v634 < 0 )
                                                      {
                                                        goto LABEL_831;
                                                      }
                                                      if ( v681 > v648 )
                                                      {
                                                        goto LABEL_820;
                                                      }
                                                      v649 = *v642;
                                                      LODWORD(uAugend) = 0;
                                                      v634 = RtlUIntAdd(v647, v649, (UINT *)&uAugend);
                                                      if ( v634 < 0 )
                                                      {
                                                        goto LABEL_837;
                                                      }
                                                      v634 = RtlULongLongAdd(
                                                               (ULONGLONG)v642,
                                                               (unsigned int)uAugend,
                                                               (ULONGLONG *)&lpMem);
                                                      LODWORD(uAugend) = v634;
                                                      if ( v634 < 0 )
                                                      {
                                                        goto LABEL_831;
                                                      }
                                                      v642 = (UINT *)lpMem;
                                                      if ( (unsigned __int64)lpMem > v645 )
                                                      {
                                                        goto LABEL_820;
                                                      }
                                                      LODWORD(pcchLength) = pcchLength + 1;
                                                    }
                                                    if ( v642 != (UINT *)v645 )
                                                    {
LABEL_820:
                                                      v634 = STATUS_INVALID_PARAMETER;
                                                      goto LABEL_837;
                                                    }
                                                    v642 = (UINT *)ullAugend;
                                                    v640 = Size;
                                                  }
                                                  else
                                                  {
                                                    v634 = 0;
                                                    v672 = v637;
                                                    LODWORD(uAugend) = 0;
                                                    v663 = v567;
                                                    v661 = v636;
                                                  }
                                                  v650 = 0LL;
                                                  if ( (_DWORD)puResult )
                                                  {
                                                    v651 = GetProcessHeap();
                                                    v650 = HeapAlloc(v651, 8u, Size);
                                                    if ( !v650 )
                                                    {
                                                      v634 = STATUS_NO_MEMORY;
                                                      goto LABEL_837;
                                                    }
                                                    v640 = Size;
                                                    v634 = 0;
                                                    LODWORD(uAugend) = 0;
                                                  }
                                                  if ( v642 )
                                                  {
                                                    memcpy_0(v650, v642, v640);
                                                    v634 = (int)uAugend;
                                                  }
                                                  v652 = pcchLength;
                                                  v679 = pcchLength;
                                                  v660 = v650;
                                                  goto LABEL_832;
                                                }
LABEL_835:
                                                v634 = STATUS_DATA_ERROR;
                                              }
                                            }
                                          }
LABEL_836:
                                          v672 = v637;
                                          v661 = v636;
                                          v663 = v567;
                                          goto LABEL_837;
                                        }
LABEL_761:
                                        v567 = (unsigned int *)v663;
                                        goto LABEL_765;
                                      }
                                      *((_QWORD *)Src + 5) = v574;
                                      memcpy_0(v574, (const void *)v668, (size_t)uAugend);
                                      v566 = Src;
                                    }
                                    else
                                    {
                                      v566[8] = 0;
                                      *((_QWORD *)v566 + 5) = 0LL;
                                    }
                                    v663 = v566;
                                    v548 = 0;
                                    v662 = (ULONGLONG)v415;
                                    goto LABEL_761;
                                  }
                                }
                                else
                                {
                                  v544 = GetLastError();
                                  v545 = v544 < 0;
                                  if ( v544 > 0 )
                                  {
                                    v544 = (unsigned __int16)v544 | 0x80070000;
                                    v545 = v544 < 0;
                                  }
                                  if ( !v545 )
                                  {
                                    LODWORD(uAugend) = -2147467259;
                                    goto LABEL_840;
                                  }
                                }
                                if ( v544 == -805306333 )
                                {
                                  v483 = -2147024774;
                                  goto LABEL_645;
                                }
                                if ( v544 < 0 )
                                {
                                  LODWORD(uAugend) = v544;
                                  goto LABEL_840;
                                }
                                v547 = (unsigned int)uAugend;
                                goto LABEL_719;
                              }
                              v483 = -805306345;
                              v415 = 0LL;
LABEL_645:
                              if ( !v403 )
                              {
LABEL_647:
                                if ( v414 )
                                {
                                  v504 = (void *)*((_QWORD *)v414 + 1);
                                  if ( v504 )
                                  {
                                    v505 = GetProcessHeap();
                                    HeapFree(v505, 0, v504);
                                    *((_QWORD *)v414 + 1) = 0LL;
                                  }
                                  v506 = (void *)*((_QWORD *)v414 + 3);
                                  if ( v506 )
                                  {
                                    v507 = GetProcessHeap();
                                    HeapFree(v507, 0, v506);
                                    *((_QWORD *)v414 + 3) = 0LL;
                                  }
                                  v508 = (void *)*((_QWORD *)v414 + 5);
                                  if ( v508 )
                                  {
                                    v509 = GetProcessHeap();
                                    HeapFree(v509, 0, v508);
                                    *((_QWORD *)v414 + 5) = 0LL;
                                  }
                                  v510 = GetProcessHeap();
                                  HeapFree(v510, 0, v414);
                                }
                                if ( v661 )
                                {
                                  v511 = GetProcessHeap();
                                  HeapFree(v511, 0, v661);
                                }
                                if ( v415 )
                                {
                                  v512 = GetProcessHeap();
                                  HeapFree(v512, 0, v415);
                                }
                                v513 = v663;
                                if ( v663 )
                                {
                                  v514 = (void *)*((_QWORD *)v663 + 1);
                                  if ( v514 )
                                  {
                                    v515 = GetProcessHeap();
                                    HeapFree(v515, 0, v514);
                                    v513[1] = 0LL;
                                  }
                                  v516 = (void *)v513[3];
                                  if ( v516 )
                                  {
                                    v517 = GetProcessHeap();
                                    HeapFree(v517, 0, v516);
                                    v513[3] = 0LL;
                                  }
                                  v518 = (void *)v513[5];
                                  if ( v518 )
                                  {
                                    v519 = GetProcessHeap();
                                    HeapFree(v519, 0, v518);
                                    v513[5] = 0LL;
                                  }
                                  v520 = GetProcessHeap();
                                  HeapFree(v520, 0, v513);
                                }
                                v521 = v672;
                                if ( v672 )
                                {
                                  v522 = GetProcessHeap();
                                  HeapFree(v522, 0, v521);
                                }
                                v351 = v660;
                                if ( v483 >= 0 )
                                {
                                  if ( v679 )
                                  {
                                    if ( v660 )
                                    {
                                      uAugend = (size_t *)v660;
                                      if ( RtlULongLongAdd((ULONGLONG)v660, 4uLL, (ULONGLONG *)&uAugend) >= 0 )
                                      {
                                        v525 = (int *)uAugend;
                                        if ( !*v660 )
                                        {
                                          v525 = 0LL;
                                        }
                                        if ( *v660 == (_DWORD)v523 && *v525 >= 0 && v524 > 1 )
                                        {
                                          v653 = (size_t *)v660;
                                          v654 = 0;
                                          uAugend = (size_t *)v660;
                                          while ( !v654 )
                                          {
                                            if ( RtlULongLongAdd((ULONGLONG)v653, v523, (ULONGLONG *)&uAugend) < 0
                                              || RtlULongLongAdd((ULONGLONG)uAugend, v655, (ULONGLONG *)&uAugend) < 0 )
                                            {
                                              goto LABEL_676;
                                            }
                                            v653 = uAugend;
                                            v654 = v656 + 1;
                                            v523 = 4LL;
                                          }
                                          RtlULongLongAdd((ULONGLONG)v653, v523, (ULONGLONG *)&uAugend);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_676:
                                v350 = (void *)v667;
                                v355 = v354;
                                goto LABEL_509;
                              }
LABEL_646:
                              v503 = GetProcessHeap();
                              HeapFree(v503, 0, v403);
                              goto LABEL_647;
                            }
                          }
                          else
                          {
LABEL_679:
                            v529 = STATUS_INVALID_PARAMETER;
                          }
LABEL_680:
                          v416 = v529;
                          LODWORD(uAugend) = 0;
                          goto LABEL_644;
                        }
                      }
                      LODWORD(puResult) = v498;
                      v499 = GetProcessHeap();
                      HeapFree(v499, 0, (LPVOID)v680);
                    }
                  }
                }
              }
            }
            v498 = (unsigned int)puResult;
            goto LABEL_639;
          }
        }
      }
    }
LABEL_506:
    v350 = v358;
    goto LABEL_507;
  }
  v2 = (int)v688;
  v1 = (int)v688;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v690);
  if ( v9 >= 0 )
  {
    if ( v2 != 4 )
    {
LABEL_862:
      v9 = -1073418210;
      goto LABEL_866;
    }
    v9 = 0;
    v1 = *v697;
  }
  else
  {
    switch ( v9 )
    {
      case -805306316:
        v9 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v9 = -1073418201;
        break;
      case -805306306:
        v9 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_862;
    }
  }
LABEL_866:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v697);
  v657 = 0;
  if ( v9 >= 0 )
  {
    v657 = v1;
  }
  return v657 == 1;
}
