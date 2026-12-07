/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool IsPersonalizationFeatureAvailable(void)
{
  int *v0; // rax
  int *v1; // rcx
  int *v2; // r15
  int v3; // esi
  _QWORD *v4; // r12
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  _OWORD *v7; // r14
  HANDLE v8; // rax
  _QWORD *v9; // rax
  unsigned int v10; // eax
  int v11; // r13d
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  unsigned int v15; // eax
  UINT v16; // ecx
  UINT v17; // esi
  HANDLE v18; // rax
  _DWORD *v19; // rax
  UINT v20; // r11d
  unsigned __int64 v21; // r8
  UINT v22; // ecx
  UINT i; // edx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  UINT v26; // ecx
  UINT j; // r8d
  unsigned int v28; // eax
  size_t v29; // rdx
  UINT v30; // ecx
  UINT k; // r8d
  unsigned int v32; // eax
  ULONGLONG v33; // rax
  UINT v34; // r11d
  int v35; // r9d
  __int64 v36; // r9
  _DWORD *v37; // rdx
  int v38; // r10d
  UINT m; // ecx
  unsigned int v40; // eax
  _DWORD *v41; // rdx
  UINT v42; // r11d
  UINT n; // ecx
  unsigned int v44; // eax
  UINT *v45; // rdx
  UINT v46; // ecx
  UINT i4; // r8d
  unsigned int v48; // eax
  UINT v49; // eax
  UINT v50; // esi
  HANDLE v51; // rax
  unsigned __int8 *v52; // rsi
  unsigned __int8 *v53; // rcx
  unsigned int *v54; // r12
  unsigned __int8 v55; // al
  unsigned __int64 v56; // rdx
  unsigned __int8 *v57; // r10
  int v58; // edx
  int v59; // r11d
  UINT v60; // esi
  unsigned int v61; // r9d
  int v62; // r8d
  unsigned int v63; // r8d
  unsigned int v64; // r9d
  unsigned int v65; // esi
  unsigned int v66; // ecx
  int v67; // r11d
  _BYTE *v68; // rdi
  char v69; // bl
  int v70; // r9d
  unsigned __int64 v71; // r14
  _BYTE *v72; // rdi
  int v73; // r12d
  unsigned int v74; // r15d
  UINT v75; // eax
  int v76; // esi
  int v77; // r11d
  int v78; // edx
  int v79; // r9d
  int v80; // r10d
  int v81; // r9d
  int v82; // r10d
  int v83; // r8d
  int v84; // r9d
  unsigned int v85; // edx
  int v86; // r8d
  int v87; // ecx
  int v88; // edx
  int v89; // r8d
  int v90; // r9d
  int v91; // edx
  unsigned int v92; // r8d
  unsigned int v93; // r9d
  int v94; // edx
  int v95; // r8d
  int v96; // r9d
  int v97; // edx
  int v98; // r8d
  int v99; // r10d
  int v100; // edx
  int v101; // r9d
  unsigned int v102; // r8d
  int v103; // edx
  int v104; // eax
  HANDLE v105; // rax
  SIZE_T *v106; // rax
  SIZE_T *v107; // rsi
  int v108; // esi
  void *v109; // rax
  HANDLE v110; // rax
  SIZE_T *v111; // rax
  HANDLE v112; // rax
  HANDLE v113; // rax
  HANDLE v114; // rax
  HANDLE v115; // rax
  UINT *v116; // r10
  HANDLE v117; // rax
  void *v118; // rax
  HANDLE v119; // rax
  _OWORD *v120; // rax
  HANDLE v121; // rax
  _QWORD *v122; // rax
  ULONGLONG v123; // rax
  HANDLE v124; // rax
  HANDLE v125; // rax
  HANDLE v126; // rax
  HANDLE v127; // rax
  UINT v128; // edx
  NTSTATUS v129; // esi
  UINT v130; // r11d
  __int64 v131; // r10
  UINT v132; // r11d
  __int64 v133; // r10
  unsigned int v134; // esi
  HANDLE v135; // rax
  _DWORD *v136; // rax
  const void **v137; // r10
  __int64 v138; // r10
  ULONGLONG v139; // rcx
  __int64 v140; // r10
  __int64 v141; // r10
  ULONGLONG v142; // rcx
  __int64 v143; // r10
  NTSTATUS v144; // eax
  HANDLE v145; // rax
  UINT *v146; // rcx
  int i1; // r8d
  UINT *v148; // r9
  unsigned int v149; // esi
  HANDLE v150; // rax
  SIZE_T *v151; // rcx
  unsigned int i2; // r10d
  unsigned int v153; // r11d
  int v154; // r10d
  UINT v155; // r11d
  UINT v156; // r11d
  UINT v157; // r11d
  UINT v158; // r10d
  signed int v159; // eax
  FARPROC v160; // rax
  int v161; // eax
  unsigned int v162; // r10d
  UINT v163; // edx
  NTSTATUS v164; // esi
  SIZE_T *v165; // rcx
  int v166; // r10d
  SIZE_T v167; // r11
  UINT v168; // edx
  int v169; // r10d
  UINT v170; // edx
  int v171; // r10d
  int v172; // r10d
  UINT v173; // edx
  int v174; // r10d
  int v175; // edx
  int v176; // r10d
  int v177; // r11d
  HANDLE v178; // rax
  SIZE_T *v179; // rax
  SIZE_T *v180; // rsi
  HANDLE v181; // rax
  void *v182; // rax
  HANDLE v183; // rax
  void *v184; // rax
  SIZE_T v185; // rax
  HANDLE v186; // rax
  void *v187; // rax
  SIZE_T *v188; // rax
  HANDLE v189; // rax
  HANDLE v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  SIZE_T *v193; // rdx
  unsigned __int64 v194; // rsi
  DirectUI *v195; // r9
  unsigned __int8 *v196; // r11
  unsigned __int8 v197; // al
  unsigned __int64 v198; // rdx
  int v199; // r10d
  UINT v200; // ebx
  int v201; // r8d
  int v202; // ecx
  unsigned int v203; // r10d
  unsigned int v204; // r8d
  int v205; // ecx
  unsigned int v206; // r11d
  _BYTE *v207; // rbx
  char v208; // di
  int v209; // r10d
  int v210; // r12d
  _BYTE *v211; // rbx
  unsigned int v212; // r9d
  unsigned int v213; // r15d
  UINT v214; // r13d
  unsigned __int64 v215; // rax
  int v216; // r14d
  int v217; // edx
  int v218; // esi
  int v219; // r8d
  int v220; // r9d
  unsigned int v221; // edx
  int v222; // r8d
  int v223; // r9d
  unsigned int v224; // edx
  int v225; // r8d
  int v226; // r10d
  int v227; // r11d
  unsigned int v228; // r9d
  int v229; // r8d
  unsigned int v230; // r9d
  int v231; // r10d
  int v232; // r11d
  int v233; // edx
  int v234; // r8d
  unsigned int v235; // r9d
  int v236; // edx
  int v237; // r10d
  int v238; // r8d
  unsigned int v239; // r10d
  int v240; // ecx
  int v241; // r8d
  unsigned __int64 i3; // rcx
  NTSTATUS v243; // esi
  UINT v244; // edx
  UINT v245; // r10d
  void *v246; // r11
  ULONGLONG v247; // rdx
  UINT v248; // edx
  ULONGLONG v249; // rdx
  NTSTATUS v250; // eax
  void *v251; // r11
  UINT v252; // r10d
  ULONGLONG v253; // r11
  LPVOID v254; // r10
  UINT *v255; // r10
  SIZE_T v256; // r11
  UINT v257; // edx
  ULONGLONG v258; // r10
  UINT v259; // eax
  size_t v260; // r8
  void *v261; // rcx
  HANDLE v262; // rax
  HANDLE v263; // rax
  LPVOID v264; // rax
  HANDLE v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  HANDLE v270; // rax
  HANDLE v271; // rax
  HANDLE v272; // rax
  HANDLE v273; // rax
  HANDLE v274; // rax
  void *v275; // r12
  HANDLE v276; // rax
  void *v277; // r12
  int *v278; // rsi
  int v279; // r11d
  _DWORD *v280; // rcx
  int ii; // r9d
  _DWORD *v282; // r8
  ULONGLONG *v283; // rax
  _DWORD *v284; // rcx
  unsigned int jj; // r9d
  _DWORD *v286; // r8
  _DWORD *v287; // rax
  unsigned int *v288; // rcx
  unsigned int v289; // r10d
  size_t v290; // r9
  unsigned int *v291; // r8
  const void *v292; // rsi
  _DWORD *v293; // rcx
  unsigned int kk; // r10d
  _DWORD *v295; // r8
  UINT *v296; // rax
  _DWORD *v297; // rcx
  unsigned int v298; // r10d
  _DWORD *v299; // r8
  int *v300; // rax
  HANDLE v301; // rax
  HANDLE v302; // rax
  HANDLE v303; // rax
  HANDLE v304; // rax
  HANDLE v305; // rax
  DirectUI *v306; // r14
  void *v307; // r13
  HANDLE v308; // rax
  _OWORD *v309; // rax
  _OWORD *v310; // r12
  void *v311; // rsi
  HANDLE v312; // rax
  DirectUI *v313; // rax
  DirectUI *v314; // r13
  int v315; // ecx
  NTSTATUS v316; // eax
  int v317; // r10d
  NTSTATUS v318; // eax
  int v319; // r10d
  NTSTATUS v320; // eax
  int v321; // r10d
  unsigned int v322; // esi
  HANDLE v323; // rax
  LPVOID v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  HANDLE v327; // rax
  HANDLE v328; // rax
  HANDLE v329; // rax
  _DWORD *v330; // r10
  _DWORD *v331; // rax
  unsigned int v332; // eax
  UINT *v333; // r11
  UINT v334; // r10d
  UINT v335; // edx
  ULONGLONG v336; // r11
  _DWORD *v337; // r11
  _OWORD *v338; // rax
  unsigned int v339; // eax
  UINT *v340; // r10
  UINT v341; // r11d
  UINT v342; // edx
  ULONGLONG v343; // r10
  _DWORD *v344; // r10
  _QWORD *v345; // rax
  unsigned int v346; // eax
  UINT *v347; // r10
  UINT v348; // r11d
  UINT v349; // edx
  ULONGLONG v350; // r10
  _DWORD *v351; // r10
  _QWORD *v352; // rax
  void *v353; // rcx
  UINT v354; // ecx
  UINT v355; // r10d
  int v356; // r14d
  unsigned __int8 *v357; // rsi
  NTSTATUS v358; // ecx
  UINT v359; // r10d
  UINT v360; // eax
  UINT v361; // esi
  HANDLE v362; // rax
  _DWORD *v363; // rax
  ULONGLONG v364; // rdx
  ULONGLONG v365; // rcx
  __int64 v366; // r10
  HANDLE v367; // rax
  unsigned int *v368; // r13
  unsigned int *v369; // r14
  int v370; // ecx
  unsigned __int8 v371; // al
  unsigned __int64 v372; // rdx
  unsigned __int8 *v373; // r10
  int v374; // edx
  unsigned int v375; // r11d
  unsigned int v376; // r9d
  int v377; // r8d
  UINT v378; // ecx
  unsigned int v379; // r8d
  unsigned int v380; // r9d
  unsigned int v381; // ecx
  int v382; // r11d
  _BYTE *v383; // rdi
  char v384; // bl
  unsigned int v385; // r9d
  __int64 v386; // rdx
  _BYTE *v387; // rdi
  char *v388; // r12
  unsigned int v389; // r14d
  UINT v390; // r13d
  int v391; // r15d
  int v392; // esi
  int v393; // r11d
  int v394; // r8d
  int v395; // r10d
  int v396; // r8d
  int v397; // r10d
  int v398; // r9d
  int v399; // r8d
  int v400; // r10d
  unsigned int v401; // edx
  int v402; // r9d
  int v403; // ecx
  int v404; // edx
  int v405; // r8d
  UINT v406; // r9d
  int v407; // edx
  unsigned int v408; // r8d
  unsigned int v409; // r9d
  int v410; // edx
  int v411; // r8d
  int v412; // r9d
  int v413; // edx
  int v414; // r8d
  int v415; // r9d
  int v416; // edx
  int v417; // r8d
  unsigned int v418; // r9d
  int v419; // edx
  int v420; // ecx
  HANDLE v421; // rax
  unsigned int *v422; // rbx
  void **v423; // rbx
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  HANDLE v427; // rax
  HANDLE v428; // rax
  UINT v429; // edx
  NTSTATUS v430; // ebx
  UINT v431; // r10d
  UINT v432; // r10d
  unsigned int v433; // ebx
  HANDLE v434; // rax
  ULONGLONG v435; // rcx
  int v436; // ebx
  HANDLE v437; // rax
  void *v438; // rax
  HANDLE v439; // rax
  _OWORD *v440; // rax
  HANDLE v441; // rax
  _QWORD *v442; // rax
  void *v443; // rax
  HANDLE v444; // rax
  HANDLE v445; // rax
  HANDLE v446; // rax
  HANDLE v447; // rax
  unsigned int *v448; // rax
  ULONGLONG v449; // rcx
  ULONGLONG v450; // rcx
  UINT v451; // eax
  HANDLE v452; // rax
  NTSTATUS v453; // eax
  unsigned __int64 v454; // rax
  HANDLE v455; // rax
  void *v456; // rdi
  HANDLE v457; // rax
  void *v458; // rdi
  HANDLE v459; // rax
  void *v460; // rdi
  HANDLE v461; // rax
  HANDLE v462; // rax
  void *v463; // rdi
  HANDLE v464; // rax
  HANDLE v465; // rax
  _QWORD *v466; // rdi
  void *v467; // rsi
  HANDLE v468; // rax
  void *v469; // rsi
  HANDLE v470; // rax
  void *v471; // rsi
  HANDLE v472; // rax
  HANDLE v473; // rax
  void *v474; // rdi
  HANDLE v475; // rax
  ULONGLONG v476; // rdx
  unsigned int v477; // r10d
  int *v478; // rcx
  void *v479; // r10
  UINT v480; // r11d
  UINT *v481; // rcx
  NTSTATUS v482; // eax
  unsigned int v483; // ebx
  HANDLE v484; // rax
  int v485; // ebx
  ULONGLONG v486; // r11
  unsigned int v487; // r10d
  UINT v488; // ebx
  SIZE_T *v489; // rcx
  unsigned int mm; // r10d
  unsigned int v491; // r11d
  int v492; // r10d
  UINT v493; // r11d
  UINT v494; // r11d
  UINT v495; // r11d
  UINT v496; // r10d
  int LastError; // eax
  bool v498; // sf
  FARPROC ProcAddress; // rax
  unsigned int v500; // r10d
  NTSTATUS v501; // edx
  ULONGLONG *v502; // rcx
  int v503; // r10d
  ULONGLONG v504; // rbx
  int v505; // r10d
  int v506; // r10d
  void *v507; // r11
  UINT v508; // r11d
  int v509; // r10d
  int v510; // r10d
  UINT v511; // r11d
  int v512; // r10d
  int v513; // r11d
  HANDLE v514; // rax
  ULONGLONG *v515; // rax
  HANDLE v516; // rax
  void *v517; // rcx
  HANDLE v518; // rax
  void *v519; // rcx
  SIZE_T *v520; // rcx
  HANDLE v521; // rax
  void *v522; // rcx
  _QWORD *v523; // rax
  HANDLE v524; // rax
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  unsigned __int64 v528; // rbx
  unsigned __int8 *v529; // r8
  unsigned __int8 v530; // al
  _BYTE *v531; // r11
  unsigned __int64 v532; // rdx
  int v533; // r10d
  int v534; // edi
  int v535; // r9d
  UINT v536; // ecx
  unsigned int v537; // r9d
  unsigned int v538; // r10d
  int v539; // ecx
  int v540; // r12d
  int v541; // edi
  char v542; // al
  int v543; // r10d
  int v544; // r14d
  _BYTE *v545; // r12
  unsigned int v546; // r15d
  unsigned __int64 v547; // r13
  UINT v548; // r11d
  UINT v549; // eax
  int v550; // esi
  int v551; // ebx
  int v552; // r8d
  int v553; // r9d
  unsigned int v554; // edx
  int v555; // r8d
  int v556; // r9d
  unsigned int v557; // edx
  int v558; // r8d
  int v559; // r10d
  int v560; // r11d
  UINT v561; // r9d
  int v562; // edx
  int v563; // r8d
  unsigned int v564; // r9d
  UINT v565; // edx
  int v566; // r8d
  UINT v567; // r9d
  int v568; // edx
  int v569; // r8d
  UINT v570; // r9d
  int v571; // r10d
  UINT v572; // r8d
  int v573; // r10d
  int v574; // r9d
  int v575; // r9d
  UINT *v576; // rdi
  unsigned __int64 nn; // rcx
  NTSTATUS v578; // ebx
  UINT v579; // edx
  void *v580; // r10
  void *v581; // r11
  ULONGLONG v582; // rdx
  UINT v583; // edx
  SIZE_T v584; // rdx
  const void *v585; // rcx
  NTSTATUS v586; // eax
  ULONGLONG v587; // rcx
  void *v588; // r10
  void *v589; // r11
  void *v590; // r11
  ULONGLONG v591; // r10
  UINT *v592; // r10
  ULONGLONG v593; // r11
  UINT v594; // edx
  ULONGLONG v595; // r10
  void *v596; // rdi
  HANDLE v597; // rax
  int v598; // eax
  SIZE_T *v599; // rcx
  int v600; // r10d
  unsigned int v601; // r11d
  int v602; // r10d
  int v603; // ebx
  SIZE_T *v605; // [rsp+30h] [rbp-D0h]
  _DWORD *v606; // [rsp+30h] [rbp-D0h]
  ULONGLONG ullAddend; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v608; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v609; // [rsp+48h] [rbp-B8h]
  LPVOID v610; // [rsp+50h] [rbp-B0h]
  UINT v611; // [rsp+58h] [rbp-A8h]
  LPVOID v612; // [rsp+60h] [rbp-A0h]
  UINT v613; // [rsp+68h] [rbp-98h]
  ULONGLONG pullResult; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T Size; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v616; // [rsp+80h] [rbp-80h]
  UINT uAugend[4]; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v618; // [rsp+98h] [rbp-68h]
  ULONGLONG ullAugend; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v620; // [rsp+A8h] [rbp-58h]
  void *v621; // [rsp+B0h] [rbp-50h]
  UINT v622[4]; // [rsp+B8h] [rbp-48h] BYREF
  int *v623; // [rsp+C8h] [rbp-38h]
  unsigned int v624; // [rsp+D0h] [rbp-30h]
  int v625; // [rsp+D4h] [rbp-2Ch]
  UINT v626[2]; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v627; // [rsp+E0h] [rbp-20h]
  LPVOID lpMem; // [rsp+E8h] [rbp-18h]
  ULONGLONG v629; // [rsp+F0h] [rbp-10h] BYREF
  ULONGLONG v630; // [rsp+F8h] [rbp-8h] BYREF
  void *Src; // [rsp+100h] [rbp+0h] BYREF
  ULONGLONG v632; // [rsp+108h] [rbp+8h] BYREF
  ULONGLONG v633; // [rsp+110h] [rbp+10h] BYREF
  UINT v634; // [rsp+118h] [rbp+18h] BYREF
  int v635; // [rsp+11Ch] [rbp+1Ch]
  SIZE_T dwBytes; // [rsp+120h] [rbp+20h]
  UINT v637; // [rsp+128h] [rbp+28h] BYREF
  int v638; // [rsp+12Ch] [rbp+2Ch]
  size_t v639; // [rsp+130h] [rbp+30h] BYREF
  int v640; // [rsp+138h] [rbp+38h] BYREF
  UINT v641; // [rsp+13Ch] [rbp+3Ch] BYREF
  UINT v642; // [rsp+140h] [rbp+40h] BYREF
  size_t pcchLength; // [rsp+148h] [rbp+48h] BYREF
  HMODULE phModule; // [rsp+150h] [rbp+50h] BYREF
  HMODULE hModule; // [rsp+158h] [rbp+58h] BYREF
  __int128 v646; // [rsp+160h] [rbp+60h] BYREF
  __int128 v647; // [rsp+170h] [rbp+70h]
  __int128 v648; // [rsp+180h] [rbp+80h] BYREF
  __int128 v649; // [rsp+190h] [rbp+90h]
  SIZE_T *v650; // [rsp+218h] [rbp+118h] BYREF
  UINT puResult; // [rsp+220h] [rbp+120h]
  ULONGLONG uAddend; // [rsp+228h] [rbp+128h] BYREF

  v638 = 0;
  v640 = 0;
  v0 = (int *)LocalAlloc(0x40u, 4uLL);
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    v621 = v0;
    *(_OWORD *)uAugend = 0LL;
    v4 = 0LL;
    v618 = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v629 = (ULONGLONG)v6;
    v635 = -1;
    v7 = v6;
    if ( !v6 )
    {
      goto LABEL_4;
    }
    *v6 = xmmword_180724110;
    v6[1] = xmmword_180724120;
    v6[2] = xmmword_180724130;
    v6[3] = xmmword_180724140;
    v6[4] = xmmword_180724150;
    v6[5] = xmmword_180724160;
    v6[6] = xmmword_180724170;
    v6[7] = xmmword_180724180;
    v6[8] = xmmword_180724190;
    v6[9] = xmmword_1807241A0;
    v8 = GetProcessHeap();
    v9 = HeapAlloc(v8, 8u, 8uLL);
    if ( !v9 )
    {
LABEL_4:
      v3 = -1073741801;
      puResult = 0;
LABEL_443:
      v11 = 0;
      goto LABEL_444;
    }
    v4 = v9;
    *v9 = qword_180724108;
    v608 = (ULONGLONG)v9;
    v632 = __rdtsc();
    pcchLength = 0LL;
    if ( StringLengthWorkerW(L"Personalization-Enabled", (unsigned __int64)HIDWORD(v632) << 32, &pcchLength) < 0 )
    {
      pcchLength = 0LL;
      v3 = -1073741762;
LABEL_442:
      puResult = 0;
      goto LABEL_443;
    }
    if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
    {
      v3 = -1073741675;
      goto LABEL_442;
    }
    LODWORD(v650) = 0;
    v10 = 2 * pcchLength + 200;
    puResult = 0;
    v11 = 0;
    v12 = -1;
    if ( v10 >= 0xC4 )
    {
      v12 = 2 * pcchLength + 200;
    }
    v3 = v10 < 0xC4 ? -805306219 : 0x10000000;
    if ( v10 < 0xC4
      || ((v13 = v12 + 8, v12 + 8 < v12) ? (v14 = -1, v15 = 7) : (v14 = v12 + 8, v15 = v12 + 16),
          v3 = v13 < v12 ? -805306219 : 0x10000000,
          v13 < v12) )
    {
      puResult = 0;
      goto LABEL_438;
    }
    v16 = -1;
    if ( v15 >= v14 )
    {
      v16 = v15;
    }
    v3 = v15 < v14 ? -805306219 : 0x10000000;
    if ( v15 < v14 )
    {
LABEL_438:
      if ( v3 < 0 )
      {
        goto LABEL_444;
      }
      goto LABEL_439;
    }
    uAugend[1] = v16;
    v17 = v16;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, v17);
    if ( !v19 )
    {
      v3 = -1073741801;
      puResult = 0;
      goto LABEL_444;
    }
    *(_QWORD *)&uAugend[2] = v19;
    uAugend[0] = 0;
    v20 = 4;
    puResult = 0;
    if ( v19 + 1 >= v19 )
    {
      if ( (unsigned __int64)(v19 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
      {
        goto LABEL_103;
      }
      *v19 = 4;
      v19[1] = 0;
      v21 = *(_QWORD *)&uAugend[2];
      v22 = ++uAugend[0];
      if ( *(_QWORD *)&uAugend[2] )
      {
        for ( i = 0; i < v22; ++i )
        {
          v24 = *(_DWORD *)v21 + 4;
          if ( v24 < 4 || v21 + v24 < v21 )
          {
            goto LABEL_436;
          }
          v21 += v24;
        }
        if ( v21 + 4 < v21 )
        {
          goto LABEL_436;
        }
        if ( v21 + 164 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_103;
        }
        *(_DWORD *)v21 = 160;
        *(_OWORD *)(v21 + 4) = *v7;
        *(_OWORD *)(v21 + 20) = v7[1];
        *(_OWORD *)(v21 + 36) = v7[2];
        *(_OWORD *)(v21 + 52) = v7[3];
        *(_OWORD *)(v21 + 68) = v7[4];
        *(_OWORD *)(v21 + 84) = v7[5];
        *(_OWORD *)(v21 + 100) = v7[6];
        *(_OWORD *)(v21 + 116) = v7[7];
        *(_OWORD *)(v21 + 132) = v7[8];
        *(_OWORD *)(v21 + 148) = v7[9];
      }
      else
      {
        LODWORD(uAddend) = 0;
        v3 = RtlUIntAdd(4u, 0xA0u, (UINT *)&uAddend);
        if ( v3 < 0 )
        {
          goto LABEL_438;
        }
        v3 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
        if ( v3 < 0 )
        {
          goto LABEL_438;
        }
      }
      v25 = *(_QWORD *)&uAugend[2];
      v26 = ++uAugend[0];
      if ( *(_QWORD *)&uAugend[2] )
      {
        for ( j = 0; j < v26; ++j )
        {
          v28 = *(_DWORD *)v25 + 4;
          if ( v28 < v20 || v25 + v28 < v25 )
          {
            goto LABEL_436;
          }
          v25 += v28;
        }
        if ( v25 + 4 < v25 )
        {
          goto LABEL_436;
        }
        if ( v25 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_103;
        }
        *(_DWORD *)v25 = 8;
        *(_QWORD *)(v25 + 4) = *v4;
      }
      else
      {
        LODWORD(uAddend) = 0;
        v3 = RtlUIntAdd(v20, 8u, (UINT *)&uAddend);
        if ( v3 < 0 )
        {
          goto LABEL_438;
        }
        v3 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
        if ( v3 < 0 )
        {
          goto LABEL_438;
        }
      }
      v29 = *(_QWORD *)&uAugend[2];
      v30 = ++uAugend[0];
      if ( !*(_QWORD *)&uAugend[2] )
      {
        LODWORD(uAddend) = 0;
        v3 = RtlUIntAdd(v20, 8u, (UINT *)&uAddend);
        if ( v3 < 0 )
        {
          goto LABEL_438;
        }
        v3 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
        if ( v3 < 0 )
        {
          goto LABEL_438;
        }
        goto LABEL_59;
      }
      for ( k = 0; k < v30; ++k )
      {
        v32 = *(_DWORD *)v29 + 4;
        if ( v32 < v20 || v29 + v32 < v29 )
        {
          goto LABEL_436;
        }
        v29 += v32;
      }
      if ( v29 + 4 >= v29 )
      {
        if ( v29 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
        {
          goto LABEL_103;
        }
        v33 = v632;
        *(_DWORD *)v29 = 8;
        *(_QWORD *)(v29 + 4) = v33;
LABEL_59:
        ++uAugend[0];
        v639 = 0LL;
        if ( StringLengthWorkerW(L"Personalization-Enabled", v29, &v639) < 0 )
        {
          v639 = 0LL;
          v3 = -1073741762;
          goto LABEL_444;
        }
        v35 = v639 + 1;
        if ( v639 + 1 < v639 )
        {
          v639 = -1LL;
          v3 = -1073741675;
          goto LABEL_444;
        }
        ++v639;
        v36 = (unsigned int)(2 * v35);
        if ( (_DWORD)v36 )
        {
          v37 = *(_DWORD **)&uAugend[2];
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( m = 0; m < uAugend[0]; ++m )
            {
              v40 = *v37 + 4;
              if ( v40 < v34 || (_DWORD *)((char *)v37 + v40) < v37 )
              {
                goto LABEL_76;
              }
              v37 = (_DWORD *)((char *)v37 + v40);
            }
            if ( v37 + 1 < v37 )
            {
LABEL_76:
              v38 = -1073741675;
              v3 = -1073741675;
              goto LABEL_79;
            }
            if ( (unsigned __int64)v37 + v36 + 4 <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              *v37 = v36;
              v3 = 0;
              memcpy_0(v37 + 1, L"Personalization-Enabled", (unsigned int)v36);
              ++uAugend[0];
            }
            else
            {
              v3 = -1073741789;
            }
          }
          else
          {
            LODWORD(uAddend) = 0;
            v3 = RtlUIntAdd(v34, v36, (UINT *)&uAddend);
            if ( v3 >= 0 )
            {
              v3 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
              v38 = -1073741675;
              if ( v3 >= 0 )
              {
                ++uAugend[0];
                v3 = 0;
              }
LABEL_79:
              if ( v3 < 0 )
              {
                goto LABEL_444;
              }
              v41 = *(_DWORD **)&uAugend[2];
              v42 = 4;
              if ( *(_QWORD *)&uAugend[2] )
              {
                for ( n = 0; n < uAugend[0]; ++n )
                {
                  v44 = *v41 + 4;
                  if ( v44 < 4 || (_DWORD *)((char *)v41 + v44) < v41 )
                  {
                    goto LABEL_434;
                  }
                  v41 = (_DWORD *)((char *)v41 + v44);
                }
                if ( v41 + 1 < v41 )
                {
                  goto LABEL_434;
                }
                if ( (unsigned __int64)(v41 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  goto LABEL_103;
                }
                *v41 = 4;
                v41[1] = 0;
              }
              else
              {
                LODWORD(uAddend) = 0;
                v3 = RtlUIntAdd(4u, 4u, (UINT *)&uAddend);
                if ( v3 < 0 )
                {
                  goto LABEL_438;
                }
                v3 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
                if ( v3 < 0 )
                {
                  goto LABEL_438;
                }
              }
              v45 = *(UINT **)&uAugend[2];
              v46 = ++uAugend[0];
              if ( !*(_QWORD *)&uAugend[2] )
              {
                LODWORD(uAddend) = 0;
                v3 = RtlUIntAdd(v42, v42, (UINT *)&uAddend);
                if ( v3 < 0 )
                {
                  goto LABEL_438;
                }
                v3 = RtlUIntAdd(uAugend[1], uAddend, &uAugend[1]);
                if ( v3 < 0 )
                {
                  goto LABEL_438;
                }
LABEL_105:
                ++uAugend[0];
                Size = __rdtsc();
                if ( uAugend[1] < 0xFFFFFFF8 )
                {
                  v49 = (uAugend[1] + 15) & 0xFFFFFFF8;
                  LODWORD(v650) = v49;
                  if ( v49 >= uAugend[1] + 8 )
                  {
                    v50 = (uAugend[1] + 15) & 0xFFFFFFF8;
                    uAddend = v49;
                    v51 = GetProcessHeap();
                    v609 = HeapAlloc(v51, 8u, v50);
                    v52 = (unsigned __int8 *)v609;
                    if ( !v609 )
                    {
                      v3 = -805306345;
                      goto LABEL_444;
                    }
                    v53 = (unsigned __int8 *)v609 + 4;
                    *(_DWORD *)v609 = uAugend[0];
                    if ( v52 + 4 >= v52 )
                    {
                      *(_DWORD *)v53 = uAugend[1];
                      if ( v52 + 8 >= v53 )
                      {
                        v54 = 0LL;
                        v611 = 0;
                        v616 = 0LL;
                        *(_QWORD *)&v52[uAddend - 8] = Size;
                        v610 = 0LL;
                        pullResult = 0LL;
                        v605 = 0LL;
                        v620 = 0LL;
                        memcpy_0(v52 + 8, *(const void **)&uAugend[2], uAugend[1]);
                        v627 = (unsigned int)v650;
                        dwBytes = (unsigned int)v650 + 8LL;
                        lpMem = DirectUI::HAlloc((DirectUI *)dwBytes);
                        if ( !lpMem )
                        {
                          v3 = -805306367;
LABEL_341:
                          v263 = GetProcessHeap();
                          HeapFree(v263, 0, v609);
LABEL_342:
                          v264 = v616;
                          if ( v616 )
                          {
                            v650 = (SIZE_T *)*((_QWORD *)v616 + 1);
                            if ( v650 )
                            {
                              v265 = GetProcessHeap();
                              HeapFree(v265, 0, v650);
                              v264 = v616;
                              *((_QWORD *)v616 + 1) = 0LL;
                            }
                            v650 = (SIZE_T *)*((_QWORD *)v264 + 3);
                            if ( v650 )
                            {
                              v266 = GetProcessHeap();
                              HeapFree(v266, 0, v650);
                              v264 = v616;
                              *((_QWORD *)v616 + 3) = 0LL;
                            }
                            v650 = (SIZE_T *)*((_QWORD *)v264 + 5);
                            if ( v650 )
                            {
                              v267 = GetProcessHeap();
                              HeapFree(v267, 0, v650);
                              *((_QWORD *)v616 + 5) = 0LL;
                            }
                            v268 = GetProcessHeap();
                            HeapFree(v268, 0, v616);
                          }
                          if ( v610 )
                          {
                            v269 = GetProcessHeap();
                            HeapFree(v269, 0, v610);
                          }
                          if ( v54 )
                          {
                            v270 = GetProcessHeap();
                            HeapFree(v270, 0, v54);
                          }
                          if ( v605 )
                          {
                            v650 = (SIZE_T *)v605[1];
                            if ( v650 )
                            {
                              v271 = GetProcessHeap();
                              HeapFree(v271, 0, v650);
                              v605[1] = 0LL;
                            }
                            v650 = (SIZE_T *)v605[3];
                            if ( v650 )
                            {
                              v272 = GetProcessHeap();
                              HeapFree(v272, 0, v650);
                              v605[3] = 0LL;
                            }
                            v650 = (SIZE_T *)v605[5];
                            if ( v650 )
                            {
                              v273 = GetProcessHeap();
                              HeapFree(v273, 0, v650);
                              v605[5] = 0LL;
                            }
                            v274 = GetProcessHeap();
                            HeapFree(v274, 0, v605);
                          }
                          v275 = v620;
                          if ( v620 )
                          {
                            v276 = GetProcessHeap();
                            HeapFree(v276, 0, v275);
                          }
                          if ( v3 < 0 )
                          {
                            goto LABEL_367;
                          }
                          if ( !v611 )
                          {
LABEL_366:
                            v3 = -1073425151;
LABEL_367:
                            v4 = (_QWORD *)v608;
                            goto LABEL_444;
                          }
                          v277 = v618;
                          if ( !v618 )
                          {
                            v3 = -1073741811;
                            goto LABEL_367;
                          }
                          if ( (char *)v618 + 4 < v618 )
                          {
                            v3 = -1073741675;
                            goto LABEL_367;
                          }
                          v278 = 0LL;
                          if ( *(_DWORD *)v618 )
                          {
                            v278 = (int *)((char *)v618 + 4);
                          }
                          if ( *(_DWORD *)v618 != 4 )
                          {
LABEL_374:
                            v3 = -1073741789;
                            goto LABEL_367;
                          }
                          v3 = *v278;
                          if ( v3 == -805306333 )
                          {
                            v279 = -2147024774;
                            LODWORD(v650) = -2147024774;
                          }
                          else
                          {
                            LODWORD(v650) = v3;
                            v279 = v3;
                            if ( v3 != -2147024774 && v3 < 0 )
                            {
                              goto LABEL_367;
                            }
                          }
                          if ( v611 != 6 )
                          {
                            goto LABEL_366;
                          }
                          v280 = v618;
                          for ( ii = 0; ; ii = 1 )
                          {
                            v282 = v280 + 1;
                            if ( ii )
                            {
                              break;
                            }
                            if ( v282 < v280 )
                            {
                              goto LABEL_430;
                            }
                            v280 = (_DWORD *)((char *)v280 + (unsigned int)*v280 + 4);
                            if ( v280 < v282 )
                            {
                              goto LABEL_430;
                            }
                          }
                          if ( v282 >= v280 )
                          {
                            v283 = 0LL;
                            if ( *v280 )
                            {
                              v283 = (ULONGLONG *)(v280 + 1);
                            }
                            if ( *v280 != 8 )
                            {
                              goto LABEL_374;
                            }
                            v284 = v618;
                            v629 = *v283;
                            for ( jj = 0; ; ++jj )
                            {
                              v286 = v284 + 1;
                              if ( jj >= 2 )
                              {
                                break;
                              }
                              if ( v286 < v284 )
                              {
                                goto LABEL_430;
                              }
                              v284 = (_DWORD *)((char *)v284 + (unsigned int)*v284 + 4);
                              if ( v284 < v286 )
                              {
                                goto LABEL_430;
                              }
                            }
                            if ( v286 >= v284 )
                            {
                              v287 = 0LL;
                              if ( *v284 )
                              {
                                v287 = v284 + 1;
                              }
                              if ( *v284 != 4 )
                              {
                                goto LABEL_374;
                              }
                              v288 = (unsigned int *)v618;
                              LODWORD(uAddend) = *v287;
                              v289 = 0;
                              LODWORD(v650) = v279;
                              while ( 1 )
                              {
                                v290 = *v288;
                                v291 = v288 + 1;
                                if ( v289 >= 3 )
                                {
                                  break;
                                }
                                if ( v291 < v288 )
                                {
                                  goto LABEL_429;
                                }
                                v288 = (unsigned int *)((char *)v288 + v290 + 4);
                                if ( v288 < v291 )
                                {
                                  goto LABEL_429;
                                }
                                ++v289;
                              }
                              if ( v291 < v288 )
                              {
LABEL_429:
                                v3 = -1073741675;
                                v4 = (_QWORD *)v608;
                                goto LABEL_438;
                              }
                              v292 = 0LL;
                              if ( (_DWORD)v290 )
                              {
                                v292 = v288 + 1;
                              }
                              v293 = v618;
                              for ( kk = 0; ; ++kk )
                              {
                                v295 = v293 + 1;
                                if ( kk >= 4 )
                                {
                                  break;
                                }
                                if ( v295 < v293 )
                                {
                                  goto LABEL_430;
                                }
                                v293 = (_DWORD *)((char *)v293 + (unsigned int)*v293 + 4);
                                if ( v293 < v295 )
                                {
                                  goto LABEL_430;
                                }
                              }
                              if ( v295 >= v293 )
                              {
                                v296 = 0LL;
                                if ( *v293 )
                                {
                                  v296 = v293 + 1;
                                }
                                if ( *v293 != 4 )
                                {
                                  goto LABEL_374;
                                }
                                v297 = v618;
                                v626[0] = *v296;
                                v298 = 0;
                                LODWORD(v650) = v279;
                                while ( 1 )
                                {
                                  v299 = v297 + 1;
                                  if ( v298 >= 5 )
                                  {
                                    break;
                                  }
                                  if ( v299 < v297 )
                                  {
                                    goto LABEL_430;
                                  }
                                  v297 = (_DWORD *)((char *)v297 + (unsigned int)*v297 + 4);
                                  if ( v297 < v299 )
                                  {
                                    goto LABEL_430;
                                  }
                                  ++v298;
                                }
                                if ( v299 >= v297 )
                                {
                                  v300 = 0LL;
                                  if ( *v297 )
                                  {
                                    v300 = v297 + 1;
                                  }
                                  if ( *v297 == 4 )
                                  {
                                    if ( v632 != v629 )
                                    {
                                      goto LABEL_366;
                                    }
                                    v11 = *v300;
                                    puResult = uAddend;
                                    if ( v626[0] > 4 || (unsigned int)v290 > 4 )
                                    {
                                      v3 = -2147024774;
                                      goto LABEL_367;
                                    }
                                    memcpy_0(v621, v292, v290);
                                    v618 = v277;
                                    v3 = 0;
                                    v4 = (_QWORD *)v608;
LABEL_439:
                                    if ( (_DWORD)v650 )
                                    {
                                      v3 = (int)v650;
                                    }
LABEL_444:
                                    *(_QWORD *)uAugend = 0LL;
                                    v650 = *(SIZE_T **)&uAugend[2];
                                    if ( *(_QWORD *)&uAugend[2] )
                                    {
                                      v302 = GetProcessHeap();
                                      HeapFree(v302, 0, v650);
                                      *(_QWORD *)&uAugend[2] = 0LL;
                                    }
                                    if ( v618 )
                                    {
                                      v303 = GetProcessHeap();
                                      HeapFree(v303, 0, v618);
                                    }
                                    if ( v7 )
                                    {
                                      v304 = GetProcessHeap();
                                      HeapFree(v304, 0, v7);
                                    }
                                    if ( v4 )
                                    {
                                      v305 = GetProcessHeap();
                                      HeapFree(v305, 0, v4);
                                    }
                                    if ( v3 < 0 )
                                    {
                                      v1 = 0LL;
                                      if ( v2 )
                                      {
                                        LocalFree(v2);
                                        v1 = 0LL;
                                      }
                                      switch ( v3 )
                                      {
                                        case -805306316:
                                          v3 = -1073418222;
                                          goto LABEL_826;
                                        case -805306139:
                                        case -1073425151:
                                          v3 = -1073418201;
                                          goto LABEL_826;
                                        case -805306306:
                                          v3 = -1073418200;
                                          goto LABEL_826;
                                      }
                                      v1 = 0LL;
                                      if ( v3 != -2147024774 )
                                      {
                                        goto LABEL_826;
                                      }
                                      goto LABEL_479;
                                    }
                                    if ( !v11 )
                                    {
LABEL_478:
                                      v1 = v2;
                                      if ( puResult == 4 )
                                      {
                                        v603 = *v2;
                                        v3 = 0;
                                        goto LABEL_827;
                                      }
LABEL_479:
                                      v3 = -1073418210;
                                      goto LABEL_826;
                                    }
                                    v306 = 0LL;
                                    v307 = 0LL;
                                    v606 = 0LL;
                                    *(_OWORD *)v622 = 0LL;
                                    v308 = GetProcessHeap();
                                    v309 = HeapAlloc(v308, 8u, 0xA0uLL);
                                    Size = (SIZE_T)v309;
                                    v310 = v309;
                                    if ( !v309 )
                                    {
                                      v311 = 0LL;
LABEL_470:
                                      v325 = *(void **)&v622[2];
                                      *(_QWORD *)v622 = 0LL;
                                      if ( *(_QWORD *)&v622[2] )
                                      {
                                        v326 = GetProcessHeap();
                                        HeapFree(v326, 0, v325);
                                        *(_QWORD *)&v622[2] = 0LL;
                                      }
                                      if ( v307 )
                                      {
                                        v327 = GetProcessHeap();
                                        HeapFree(v327, 0, v307);
                                      }
                                      if ( v311 )
                                      {
                                        v328 = GetProcessHeap();
                                        HeapFree(v328, 0, v311);
                                      }
                                      if ( v306 )
                                      {
                                        v329 = GetProcessHeap();
                                        HeapFree(v329, 0, v306);
                                      }
                                      goto LABEL_478;
                                    }
                                    *v309 = xmmword_180724110;
                                    v309[1] = xmmword_180724120;
                                    v309[2] = xmmword_180724130;
                                    v309[3] = xmmword_180724140;
                                    v309[4] = xmmword_180724150;
                                    v309[5] = xmmword_180724160;
                                    v309[6] = xmmword_180724170;
                                    v309[7] = xmmword_180724180;
                                    v309[8] = xmmword_180724190;
                                    v309[9] = xmmword_1807241A0;
                                    v312 = GetProcessHeap();
                                    v313 = (DirectUI *)HeapAlloc(v312, 8u, 8uLL);
                                    v627 = (unsigned __int64)v313;
                                    v314 = v313;
                                    if ( !v313 )
                                    {
LABEL_468:
                                      v311 = v310;
LABEL_469:
                                      v307 = 0LL;
                                      goto LABEL_470;
                                    }
                                    *(_QWORD *)v313 = qword_180724108;
                                    v621 = (void *)__rdtsc();
                                    LODWORD(uAddend) = 0;
                                    LODWORD(v650) = 0;
                                    if ( RtlUIntAdd(4u, 4u, (UINT *)&uAddend) >= 0
                                      && RtlUIntAdd(0, uAddend, (UINT *)&v650) >= 0 )
                                    {
                                      LODWORD(uAddend) = v315;
                                      if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&uAddend) >= 0 )
                                      {
                                        v316 = RtlUIntAdd((UINT)v650, uAddend, (UINT *)&v650);
                                        if ( (v317 | v316) >= 0 )
                                        {
                                          LODWORD(uAddend) = 0;
                                          if ( RtlUIntAdd(4u, 8u, (UINT *)&uAddend) >= 0 )
                                          {
                                            v318 = RtlUIntAdd((UINT)v650, uAddend, (UINT *)&v650);
                                            if ( (v319 | v318) >= 0 )
                                            {
                                              LODWORD(uAddend) = 0;
                                              if ( RtlUIntAdd(4u, 8u, (UINT *)&uAddend) >= 0 )
                                              {
                                                v320 = RtlUIntAdd((UINT)v650, uAddend, (UINT *)&v650);
                                                if ( (v321 | v320) >= 0 )
                                                {
                                                  v622[1] = (unsigned int)v650;
                                                  v322 = (unsigned int)v650;
                                                  v323 = GetProcessHeap();
                                                  v324 = HeapAlloc(v323, 8u, v322);
                                                  if ( v324 )
                                                  {
                                                    *(_QWORD *)&v622[2] = v324;
                                                    LODWORD(v633) = 0;
                                                    v632 = 0LL;
                                                    v622[0] = 0;
                                                    uAddend = (ULONGLONG)v324;
                                                    if ( RtlULongLongAdd((ULONGLONG)v324, 4uLL, &v633) >= 0
                                                      && (unsigned __int64)(v330 + 2) <= *(_QWORD *)&v622[2]
                                                                                       + (unsigned __int64)v622[1] )
                                                    {
                                                      v331 = (_DWORD *)v633;
                                                      *v330 = 4;
                                                      *v331 = 4;
                                                      v332 = 0;
                                                      v333 = *(UINT **)&v622[2];
                                                      v334 = v622[0] + 1;
                                                      LODWORD(v630) = 0;
                                                      ++v622[0];
                                                      v629 = 0LL;
                                                      if ( *(_QWORD *)&v622[2] )
                                                      {
                                                        v632 = *(_QWORD *)&v622[2];
                                                        while ( 1 )
                                                        {
                                                          LODWORD(uAddend) = v332;
                                                          if ( v332 >= v334 )
                                                          {
                                                            break;
                                                          }
                                                          v335 = *v333;
                                                          LODWORD(v650) = 0;
                                                          v306 = v314;
                                                          v311 = v310;
                                                          if ( RtlUIntAdd(4u, v335, (UINT *)&v650) < 0
                                                            || RtlULongLongAdd(v336, (unsigned int)v650, &v632) < 0 )
                                                          {
                                                            goto LABEL_469;
                                                          }
                                                          v333 = (UINT *)v632;
                                                          v332 = uAddend + 1;
                                                        }
                                                        if ( RtlULongLongAdd((ULONGLONG)v333, 4uLL, &v630) < 0
                                                          || (unsigned __int64)(v337 + 41) > *(_QWORD *)&v622[2]
                                                                                           + (unsigned __int64)v622[1] )
                                                        {
                                                          goto LABEL_467;
                                                        }
                                                        v338 = (_OWORD *)v630;
                                                        *v337 = 160;
                                                        *v338 = *v310;
                                                        v338[1] = v310[1];
                                                        v338[2] = v310[2];
                                                        v338[3] = v310[3];
                                                        v338[4] = v310[4];
                                                        v338[5] = v310[5];
                                                        v338[6] = v310[6];
                                                        v338[7] = v310[7];
                                                        v338[8] = v310[8];
                                                        v338[9] = v310[9];
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v650) = 0;
                                                        if ( RtlUIntAdd(4u, 0xA0u, (UINT *)&v650) < 0
                                                          || RtlUIntAdd(v622[1], (UINT)v650, &v622[1]) < 0 )
                                                        {
                                                          goto LABEL_467;
                                                        }
                                                      }
                                                      v339 = 0;
                                                      v340 = *(UINT **)&v622[2];
                                                      v341 = v622[0] + 1;
                                                      LODWORD(v630) = 0;
                                                      ++v622[0];
                                                      v629 = 0LL;
                                                      if ( *(_QWORD *)&v622[2] )
                                                      {
                                                        v632 = *(_QWORD *)&v622[2];
                                                        while ( 1 )
                                                        {
                                                          LODWORD(uAddend) = v339;
                                                          if ( v339 >= v341 )
                                                          {
                                                            break;
                                                          }
                                                          v342 = *v340;
                                                          LODWORD(v650) = 0;
                                                          v306 = v314;
                                                          v311 = v310;
                                                          if ( RtlUIntAdd(4u, v342, (UINT *)&v650) < 0
                                                            || RtlULongLongAdd(v343, (unsigned int)v650, &v632) < 0 )
                                                          {
                                                            goto LABEL_469;
                                                          }
                                                          v340 = (UINT *)v632;
                                                          v339 = uAddend + 1;
                                                        }
                                                        if ( RtlULongLongAdd((ULONGLONG)v340, 4uLL, &v630) < 0
                                                          || (unsigned __int64)(v344 + 3) > *(_QWORD *)&v622[2]
                                                                                          + (unsigned __int64)v622[1] )
                                                        {
                                                          goto LABEL_467;
                                                        }
                                                        v345 = (_QWORD *)v630;
                                                        *v344 = 8;
                                                        *v345 = *(_QWORD *)v314;
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v650) = 0;
                                                        if ( RtlUIntAdd(4u, 8u, (UINT *)&v650) < 0
                                                          || RtlUIntAdd(v622[1], (UINT)v650, &v622[1]) < 0 )
                                                        {
                                                          goto LABEL_467;
                                                        }
                                                      }
                                                      v346 = 0;
                                                      v347 = *(UINT **)&v622[2];
                                                      v348 = v622[0] + 1;
                                                      LODWORD(v630) = 0;
                                                      ++v622[0];
                                                      v629 = 0LL;
                                                      if ( *(_QWORD *)&v622[2] )
                                                      {
                                                        v632 = *(_QWORD *)&v622[2];
                                                        while ( 1 )
                                                        {
                                                          LODWORD(uAddend) = v346;
                                                          if ( v346 >= v348 )
                                                          {
                                                            break;
                                                          }
                                                          v349 = *v347;
                                                          LODWORD(v650) = 0;
                                                          v306 = v314;
                                                          v311 = v310;
                                                          if ( RtlUIntAdd(4u, v349, (UINT *)&v650) < 0
                                                            || RtlULongLongAdd(v350, (unsigned int)v650, &v632) < 0 )
                                                          {
                                                            goto LABEL_469;
                                                          }
                                                          v347 = (UINT *)v632;
                                                          v346 = uAddend + 1;
                                                        }
                                                        if ( RtlULongLongAdd((ULONGLONG)v347, 4uLL, &v630) < 0
                                                          || (unsigned __int64)(v351 + 3) > *(_QWORD *)&v622[2]
                                                                                          + (unsigned __int64)v622[1] )
                                                        {
                                                          goto LABEL_467;
                                                        }
                                                        v352 = (_QWORD *)v630;
                                                        v353 = v621;
                                                        *v351 = 8;
                                                        *v352 = v353;
                                                      }
                                                      else
                                                      {
                                                        LODWORD(v650) = 0;
                                                        if ( RtlUIntAdd(4u, 8u, (UINT *)&v650) < 0
                                                          || RtlUIntAdd(v622[1], (UINT)v650, &v622[1]) < 0 )
                                                        {
                                                          goto LABEL_467;
                                                        }
                                                      }
                                                      ++v622[0];
                                                      LODWORD(v650) = 0;
                                                      if ( RtlUIntAdd(4u, 4u, (UINT *)&v650) >= 0 )
                                                      {
                                                        LODWORD(uAddend) = (_DWORD)v650;
                                                        LODWORD(v650) = 0;
                                                        if ( RtlUIntAdd(v354, 8u, (UINT *)&v650) >= 0
                                                          && RtlUIntAdd(v355, (UINT)v650, (UINT *)&uAddend) >= 0 )
                                                        {
                                                          v356 = uAddend;
                                                          v357 = 0LL;
                                                          v620 = 0LL;
                                                          v621 = (void *)__rdtsc();
                                                          v634 = 8;
                                                          v611 = 0;
                                                          v358 = RtlUIntAdd(8u, v622[1], &v634);
                                                          if ( v358 < 0 )
                                                          {
                                                            LODWORD(uAddend) = v356;
                                                            goto LABEL_529;
                                                          }
                                                          v360 = (v634 + 7) & 0xFFFFFFF8;
                                                          if ( v360 >= v634 )
                                                          {
                                                            v634 = (v634 + 7) & 0xFFFFFFF8;
                                                            v361 = v360;
                                                            v362 = GetProcessHeap();
                                                            v363 = HeapAlloc(v362, 8u, v361);
                                                            v632 = (ULONGLONG)v363;
                                                            if ( v363 )
                                                            {
                                                              ullAugend = (ULONGLONG)v363;
                                                              *v363 = v622[0];
                                                              LODWORD(v650) = RtlULongLongAdd(
                                                                                (ULONGLONG)v363,
                                                                                4uLL,
                                                                                &ullAugend);
                                                              if ( (int)v650 < 0
                                                                || (v365 = ullAugend,
                                                                    *(_DWORD *)ullAugend = v622[1],
                                                                    LODWORD(v650) = RtlULongLongAdd(
                                                                                      v365,
                                                                                      v364,
                                                                                      &ullAugend),
                                                                    (int)v650 < 0) )
                                                              {
                                                                LODWORD(uAddend) = v356;
                                                                v623 = v2;
                                                                v367 = GetProcessHeap();
                                                                HeapFree(v367, 0, (LPVOID)v632);
                                                                v357 = (unsigned __int8 *)v620;
                                                                v358 = (int)v650;
                                                                v359 = (unsigned int)v620;
                                                                goto LABEL_530;
                                                              }
                                                              *(_QWORD *)(v634 + v366 - 8) = v621;
                                                              memcpy_0(
                                                                (void *)ullAugend,
                                                                *(const void **)&v622[2],
                                                                v622[1]);
                                                              v357 = (unsigned __int8 *)v632;
                                                              v359 = v634;
                                                              v358 = (int)v650;
                                                              v620 = (LPVOID)v632;
                                                              v611 = v634;
LABEL_529:
                                                              v623 = v2;
LABEL_530:
                                                              LODWORD(ullAddend) = 0;
                                                              v368 = 0LL;
                                                              v610 = 0LL;
                                                              v369 = 0LL;
                                                              v609 = 0LL;
                                                              v370 = v358 | 0x10000000;
                                                              v618 = 0LL;
                                                              pullResult = 0LL;
                                                              if ( v370 < 0 )
                                                              {
LABEL_607:
                                                                v436 = v370;
                                                                goto LABEL_608;
                                                              }
                                                              if ( !v357 )
                                                              {
                                                                v306 = (DirectUI *)v627;
                                                                goto LABEL_468;
                                                              }
                                                              if ( !v359
                                                                || (*(_QWORD *)v626 = v359,
                                                                    dwBytes = v359 + 8LL,
                                                                    (Src = DirectUI::HAlloc((DirectUI *)dwBytes)) == 0LL) )
                                                              {
                                                                v436 = -805306367;
                                                                goto LABEL_609;
                                                              }
                                                              v371 = 0;
                                                              v372 = 0LL;
                                                              v612 = 0LL;
                                                              LOBYTE(v650) = 0;
                                                              if ( v611 )
                                                              {
                                                                do
                                                                {
                                                                  v371 ^= v357[v372++];
                                                                }
                                                                while ( v372 < *(_QWORD *)v626 );
                                                                LOBYTE(v650) = v371;
                                                              }
                                                              v608 = 0xC81ECB17B1B54A58uLL;
                                                              lpMem = Src;
                                                              v373 = v357;
                                                              v374 = v626[0] & 7;
                                                              if ( (v626[0] & 7) != 0 )
                                                              {
                                                                v375 = 0;
                                                                v376 = 0;
                                                                v624 = 0;
                                                                v611 = 0;
                                                                do
                                                                {
                                                                  v377 = *v373++;
                                                                  v613 = 8 * v376;
                                                                  if ( v376 >= 4 )
                                                                  {
                                                                    v378 = v611;
                                                                    v375 |= v377 << (56 - v613);
                                                                  }
                                                                  else
                                                                  {
                                                                    v378 = (v377 << (24 - v613)) | v611;
                                                                    v611 = v378;
                                                                  }
                                                                  ++v376;
                                                                }
                                                                while ( (int)v376 < v374 );
                                                                v624 = v375;
                                                                v613 = 0;
                                                                v379 = v378 ^ 0xB17A307A;
                                                                v380 = v375 ^ 0x42F6B18D;
                                                                v381 = v378 ^ 0xB17A307A;
                                                                v382 = v375 ^ 0x42F6B18D;
                                                                if ( (v626[0] & 7) != 0 )
                                                                {
                                                                  v383 = lpMem;
                                                                  do
                                                                  {
                                                                    v621 = v383 + 1;
                                                                    if ( v613 >= 4 )
                                                                    {
                                                                      v382 = __ROR4__(v382, 24);
                                                                      v384 = v382;
                                                                    }
                                                                    else
                                                                    {
                                                                      v381 = __ROR4__(v381, 24);
                                                                      v384 = v381;
                                                                    }
                                                                    ++v613;
                                                                    *v383 = v384;
                                                                    v383 = v621;
                                                                  }
                                                                  while ( (int)v613 < v374 );
                                                                  lpMem = v621;
                                                                }
                                                                if ( (unsigned int)v374 <= 4 )
                                                                {
                                                                  v385 = 0;
                                                                  if ( (unsigned int)v374 < 4 )
                                                                  {
                                                                    v379 = v379 >> (32 - 8 * v374) << (32 - 8 * v374);
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v385 = v380 >> (64 - 8 * v374) << (64 - 8 * v374);
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v379 = 0;
                                                                v385 = -1;
                                                                v611 = 0;
                                                                v624 = 0;
                                                              }
                                                              v386 = *(_QWORD *)v626;
                                                              v621 = (void *)(*(_QWORD *)v626 >> 3);
                                                              if ( *(_QWORD *)v626 >> 3 )
                                                              {
                                                                v387 = lpMem;
                                                                v388 = (char *)v621;
                                                                v389 = v624;
                                                                v390 = v611;
                                                                v391 = WORD2(v608);
                                                                v625 = WORD1(v608);
                                                                v613 = HIWORD(v608);
                                                                do
                                                                {
                                                                  v392 = v373[3] | ((v373[2] | (((*v373 << 8) | v373[1]) << 8)) << 8);
                                                                  v393 = v373[7] | ((v373[6] | ((v373[5] | (v373[4] << 8)) << 8)) << 8);
                                                                  v621 = v373 + 8;
                                                                  v394 = v379 ^ v392 ^ ((v385 ^ v393) - 19032);
                                                                  v395 = __ROR4__(v394, 15);
                                                                  v396 = HIDWORD(v608) ^ v394;
                                                                  v397 = v385 ^ v393 ^ (__ROR4__(v396, 7)
                                                                                      + WORD1(v608) * v395);
                                                                  v398 = v396 ^ (v391 * __ROR4__(v397 - 1313519016, 9)
                                                                               - __ROR4__(v397, 10));
                                                                  v399 = v397 ^ (__ROR4__(v398, 27)
                                                                               + HIWORD(v608)
                                                                               * __ROR4__(v391 ^ v398, 28));
                                                                  v400 = HIDWORD(v608);
                                                                  v401 = v398 ^ (HIDWORD(v608) - (v399 ^ 0xB1B54A58));
                                                                  v402 = v399 ^ (WORD1(v608) * (v401 - 19032)
                                                                               - (v401 >> 6));
                                                                  v403 = v401 ^ (19032 * (v391 ^ __ROR4__(v402, 15)));
                                                                  v404 = v402 ^ (v391
                                                                               * (HIWORD(v608) + __ROR4__(~v403, 3)));
                                                                  v405 = v403 ^ (v404 - 19032 - HIDWORD(v608));
                                                                  v406 = v404 ^ (v625 * (v613 ^ v405)) ^ __ROR4__(v405, 10);
                                                                  v407 = v405 ^ __ROR4__(v406, 3) ^ (v391 * __ROR4__(v406 ^ 0x4A58, 26));
                                                                  v408 = v406 ^ (19032
                                                                               * (__ROR4__(v407, 15) - HIWORD(v608)));
                                                                  v409 = v407 ^ ((v408 ^ (v408 >> 14)) >> 1) ^ (19032 * (v613 ^ v408)) ^ (19032 * __ROR4__(v408 - v391, 29));
                                                                  v410 = v408 ^ (WORD1(v608) * (v409 - v391)
                                                                               - (v409 >> 13));
                                                                  v411 = v409 ^ __ROR4__(v410, 11) ^ (v391 * __ROR4__(-1313519016 - v410, 9));
                                                                  v412 = v410 ^ (v411 + 1313519016 - HIWORD(v608));
                                                                  v413 = v411 ^ (19032 * (v625 ^ v412)
                                                                               - __ROR4__(v412, 7));
                                                                  v414 = v412 ^ (WORD1(v608)
                                                                               * __ROR4__(HIWORD(v608) ^ v413, 28)
                                                                               - __ROR4__(v413, 16));
                                                                  v415 = v413 ^ (__ROR4__(v414, 4)
                                                                               + v391 * __ROR4__(-1313519016 - v414, 10));
                                                                  v416 = v414 ^ __ROR4__(v415, 9) ^ (HIWORD(v608) * __ROR4__(v415 + 1313519016, 4));
                                                                  v417 = v415 ^ (19032
                                                                               * __ROR4__(HIDWORD(v608) ^ v416, 24)
                                                                               - __ROR4__(v416, 30));
                                                                  v418 = v416 ^ (WORD1(v608)
                                                                               * __ROR4__(HIDWORD(v608) - v417, 11)
                                                                               - __ROR4__(v417, 12));
                                                                  v419 = v417 ^ (v418 >> 8) ^ (v391
                                                                                             * (WORD1(v608) ^ v418));
                                                                  v379 = v390 ^ v419;
                                                                  v387[3] = v390 ^ v419;
                                                                  v385 = v400 ^ v389 ^ v419 ^ v418 ^ 0xB1B54A58;
                                                                  v420 = v390 ^ v419;
                                                                  v373 = (unsigned __int8 *)v621;
                                                                  v390 = v392;
                                                                  v389 = v393;
                                                                  v387[7] = v385;
                                                                  v387[2] = __ROR4__(v420, 8);
                                                                  v387[6] = __ROR4__(v385, 8);
                                                                  v387[1] = __ROR4__(v379, 16);
                                                                  v387[5] = __ROR4__(v385, 16);
                                                                  *v387 = __ROR4__(v379, 24);
                                                                  v387[4] = __ROR4__(v385, 24);
                                                                  v387 += 8;
                                                                  --v388;
                                                                }
                                                                while ( v388 );
                                                                v369 = (unsigned int *)v618;
                                                                v371 = (unsigned __int8)v650;
                                                                v368 = (unsigned int *)v618;
                                                                v2 = v623;
                                                                v310 = (_OWORD *)Size;
                                                                v357 = (unsigned __int8 *)v620;
                                                                v386 = *(_QWORD *)v626;
                                                              }
                                                              *(_QWORD *)((char *)Src + v386) = v371;
                                                              v421 = GetProcessHeap();
                                                              v422 = (unsigned int *)HeapAlloc(v421, 8u, 0x30uLL);
                                                              if ( !v422 )
                                                              {
                                                                LODWORD(v650) = -1073741801;
LABEL_562:
                                                                v423 = (void **)v612;
                                                                goto LABEL_563;
                                                              }
                                                              *v422 = dwBytes;
                                                              v437 = GetProcessHeap();
                                                              v438 = HeapAlloc(v437, 8u, (unsigned int)dwBytes);
                                                              if ( !v438 )
                                                              {
                                                                goto LABEL_582;
                                                              }
                                                              *((_QWORD *)v422 + 1) = v438;
                                                              memcpy_0(v438, Src, (unsigned int)dwBytes);
                                                              v422[4] = 160;
                                                              v439 = GetProcessHeap();
                                                              v440 = HeapAlloc(v439, 8u, 0xA0uLL);
                                                              if ( !v440 )
                                                              {
                                                                goto LABEL_582;
                                                              }
                                                              *((_QWORD *)v422 + 3) = v440;
                                                              *v440 = xmmword_1807241B0;
                                                              v440[1] = xmmword_1807241C0;
                                                              v440[2] = xmmword_1807241D0;
                                                              v440[3] = xmmword_1807241E0;
                                                              v440[4] = xmmword_1807241F0;
                                                              v440[5] = xmmword_180724200;
                                                              v440[6] = xmmword_180724210;
                                                              v440[7] = xmmword_180724220;
                                                              v440[8] = xmmword_180724230;
                                                              v440[9] = xmmword_180724240;
                                                              v422[8] = 8;
                                                              v441 = GetProcessHeap();
                                                              v442 = HeapAlloc(v441, 8u, 8uLL);
                                                              if ( v442 )
                                                              {
                                                                *((_QWORD *)v422 + 5) = v442;
                                                                *v442 = qword_180724250;
                                                                LODWORD(v650) = 0;
                                                                v448 = v422;
                                                              }
                                                              else
                                                              {
LABEL_582:
                                                                v443 = (void *)*((_QWORD *)v422 + 1);
                                                                LODWORD(v650) = -1073741801;
                                                                v621 = v443;
                                                                if ( v443 )
                                                                {
                                                                  v444 = GetProcessHeap();
                                                                  HeapFree(v444, 0, v621);
                                                                  *((_QWORD *)v422 + 1) = 0LL;
                                                                }
                                                                v621 = (void *)*((_QWORD *)v422 + 3);
                                                                if ( v621 )
                                                                {
                                                                  v445 = GetProcessHeap();
                                                                  HeapFree(v445, 0, v621);
                                                                  *((_QWORD *)v422 + 3) = 0LL;
                                                                }
                                                                v621 = (void *)*((_QWORD *)v422 + 5);
                                                                if ( v621 )
                                                                {
                                                                  v446 = GetProcessHeap();
                                                                  HeapFree(v446, 0, v621);
                                                                  *((_QWORD *)v422 + 5) = 0LL;
                                                                }
                                                                v447 = GetProcessHeap();
                                                                HeapFree(v447, 0, v422);
                                                                if ( (int)v650 < 0 )
                                                                {
                                                                  goto LABEL_562;
                                                                }
                                                                v448 = (unsigned int *)v612;
                                                              }
                                                              v368 = v448;
                                                              v423 = 0LL;
LABEL_563:
                                                              v424 = GetProcessHeap();
                                                              HeapFree(v424, 0, Src);
                                                              if ( v423 )
                                                              {
                                                                v621 = v423[1];
                                                                if ( v621 )
                                                                {
                                                                  v425 = GetProcessHeap();
                                                                  HeapFree(v425, 0, v621);
                                                                  v423[1] = 0LL;
                                                                }
                                                                v621 = v423[3];
                                                                if ( v621 )
                                                                {
                                                                  v426 = GetProcessHeap();
                                                                  HeapFree(v426, 0, v621);
                                                                  v423[3] = 0LL;
                                                                }
                                                                v621 = v423[5];
                                                                if ( v621 )
                                                                {
                                                                  v427 = GetProcessHeap();
                                                                  HeapFree(v427, 0, v621);
                                                                  v423[5] = 0LL;
                                                                }
                                                                v428 = GetProcessHeap();
                                                                HeapFree(v428, 0, v423);
                                                              }
                                                              if ( (int)v650 < 0 )
                                                              {
                                                                v436 = (unsigned int)v650 | 0x10000000;
                                                                goto LABEL_608;
                                                              }
                                                              v429 = *v368;
                                                              v611 = 0;
                                                              LODWORD(v650) = 4;
                                                              v430 = RtlUIntAdd(4u, v429, (UINT *)&v650);
                                                              if ( v430 >= 0 )
                                                              {
                                                                v430 = RtlUIntAdd((UINT)v650, v431, (UINT *)&v650);
                                                                if ( v430 >= 0 )
                                                                {
                                                                  v430 = RtlUIntAdd((UINT)v650, v368[4], (UINT *)&v650);
                                                                  if ( v430 >= 0 )
                                                                  {
                                                                    v430 = RtlUIntAdd((UINT)v650, v432, (UINT *)&v650);
                                                                    if ( v430 >= 0 )
                                                                    {
                                                                      v430 = RtlUIntAdd(
                                                                               (UINT)v650,
                                                                               v368[8],
                                                                               (UINT *)&v650);
                                                                      if ( v430 >= 0 )
                                                                      {
                                                                        v433 = (unsigned int)v650;
                                                                        v434 = GetProcessHeap();
                                                                        v632 = (ULONGLONG)HeapAlloc(v434, 8u, v433);
                                                                        v435 = v632;
                                                                        if ( !v632 )
                                                                        {
LABEL_578:
                                                                          v436 = -805306345;
                                                                          goto LABEL_608;
                                                                        }
                                                                        *(_DWORD *)v632 = *v368;
                                                                        v608 = v435;
                                                                        v430 = RtlULongLongAdd(v435, 4uLL, &v608);
                                                                        if ( v430 < 0 )
                                                                        {
                                                                          goto LABEL_599;
                                                                        }
                                                                        memcpy_0(
                                                                          (void *)v608,
                                                                          *((const void **)v368 + 1),
                                                                          *v368);
                                                                        v430 = RtlULongLongAdd(v608, *v368, &v608);
                                                                        if ( v430 < 0 )
                                                                        {
                                                                          goto LABEL_599;
                                                                        }
                                                                        v449 = v608;
                                                                        *(_DWORD *)v608 = v368[4];
                                                                        v430 = RtlULongLongAdd(v449, 4uLL, &v608);
                                                                        if ( v430 < 0
                                                                          || (memcpy_0(
                                                                                (void *)v608,
                                                                                *((const void **)v368 + 3),
                                                                                v368[4]),
                                                                              v430 = RtlULongLongAdd(
                                                                                       v608,
                                                                                       v368[4],
                                                                                       &v608),
                                                                              v430 < 0)
                                                                          || (v450 = v608,
                                                                              *(_DWORD *)v608 = v368[8],
                                                                              v430 = RtlULongLongAdd(v450, 4uLL, &v608),
                                                                              v430 < 0) )
                                                                        {
LABEL_599:
                                                                          v451 = uAddend;
                                                                        }
                                                                        else
                                                                        {
                                                                          memcpy_0(
                                                                            (void *)v608,
                                                                            *((const void **)v368 + 5),
                                                                            v368[8]);
                                                                          v430 = RtlULongLongAdd(v608, v368[8], &v608);
                                                                          v451 = uAddend;
                                                                          if ( v430 >= 0 )
                                                                          {
                                                                            v609 = (LPVOID)v632;
                                                                            v611 = (unsigned int)v650;
LABEL_602:
                                                                            v436 = v430 | 0x10000000;
                                                                            if ( v436 < 0 )
                                                                            {
                                                                              goto LABEL_608;
                                                                            }
                                                                            v637 = 8;
                                                                            v453 = RtlUIntAdd(8u, v451, &v637) | 0x10000000;
                                                                            if ( v453 < 0 )
                                                                            {
                                                                              goto LABEL_606;
                                                                            }
                                                                            v454 = ((unsigned __int64)v637 + 7) >> 3;
                                                                            if ( 8 * (int)v454 < v637 )
                                                                            {
                                                                              v453 = STATUS_INTEGER_OVERFLOW;
LABEL_606:
                                                                              v370 = v453;
                                                                              goto LABEL_607;
                                                                            }
                                                                            v641 = 8 * v454;
                                                                            v453 = RtlUIntAdd(8 * v454, 8u, &v641);
                                                                            if ( v453 < 0 )
                                                                            {
                                                                              goto LABEL_606;
                                                                            }
                                                                            v481 = *(UINT **)&v622[2];
                                                                            v609 = v479;
                                                                            v623 = v2;
                                                                            v620 = v357;
                                                                            ullAugend = (ULONGLONG)v368;
                                                                            if ( !*(_QWORD *)&v622[2] )
                                                                            {
                                                                              goto LABEL_642;
                                                                            }
                                                                            ullAugend = (ULONGLONG)v368;
                                                                            v620 = v357;
                                                                            v623 = v2;
                                                                            v609 = v479;
                                                                            v611 = v480;
                                                                            if ( v622[0] <= 1 )
                                                                            {
                                                                              goto LABEL_642;
                                                                            }
                                                                            v485 = 0;
                                                                            v650 = *(SIZE_T **)&v622[2];
                                                                            v486 = 4LL;
                                                                            while ( !v485 )
                                                                            {
                                                                              v482 = RtlULongLongAdd(
                                                                                       (ULONGLONG)v481,
                                                                                       v486,
                                                                                       (ULONGLONG *)&v650);
                                                                              if ( v482 < 0 )
                                                                              {
                                                                                goto LABEL_643;
                                                                              }
                                                                              v482 = RtlULongLongAdd(
                                                                                       (ULONGLONG)v650,
                                                                                       v487,
                                                                                       (ULONGLONG *)&v650);
                                                                              if ( v482 < 0 )
                                                                              {
                                                                                goto LABEL_643;
                                                                              }
                                                                              v481 = (UINT *)v650;
                                                                              v485 = 1;
                                                                            }
                                                                            v488 = *v481;
                                                                            v482 = RtlULongLongAdd(
                                                                                     (ULONGLONG)v481,
                                                                                     v486,
                                                                                     (ULONGLONG *)&v650);
                                                                            if ( v482 < 0 )
                                                                            {
                                                                              goto LABEL_643;
                                                                            }
                                                                            v489 = *(SIZE_T **)&v622[2];
                                                                            if ( *(_QWORD *)&v622[2] && v622[0] > 2 )
                                                                            {
                                                                              v650 = *(SIZE_T **)&v622[2];
                                                                              for ( mm = 0; mm < 2; mm = v492 + 1 )
                                                                              {
                                                                                v482 = RtlULongLongAdd(
                                                                                         (ULONGLONG)v489,
                                                                                         4uLL,
                                                                                         (ULONGLONG *)&v650);
                                                                                if ( v482 < 0 )
                                                                                {
                                                                                  goto LABEL_643;
                                                                                }
                                                                                v482 = RtlULongLongAdd(
                                                                                         (ULONGLONG)v650,
                                                                                         v491,
                                                                                         (ULONGLONG *)&v650);
                                                                                if ( v482 < 0 )
                                                                                {
                                                                                  goto LABEL_643;
                                                                                }
                                                                                v489 = v650;
                                                                              }
                                                                              v482 = RtlULongLongAdd(
                                                                                       (ULONGLONG)v489,
                                                                                       4uLL,
                                                                                       (ULONGLONG *)&v650);
                                                                              if ( v482 >= 0 )
                                                                              {
                                                                                LODWORD(v650) = v493;
                                                                                v370 = RtlUIntAdd(
                                                                                         v493,
                                                                                         v641,
                                                                                         (UINT *)&v650);
                                                                                if ( v370 < 0
                                                                                  || (v370 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v494,
                                                                                               (UINT *)&v650),
                                                                                      v370 < 0)
                                                                                  || (v370 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v488,
                                                                                               (UINT *)&v650),
                                                                                      v370 < 0)
                                                                                  || (v370 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v495,
                                                                                               (UINT *)&v650),
                                                                                      v370 < 0)
                                                                                  || (v370 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v496,
                                                                                               (UINT *)&v650),
                                                                                      v370 < 0) )
                                                                                {
                                                                                  LODWORD(v650) = 0;
                                                                                  goto LABEL_607;
                                                                                }
                                                                                if ( (unsigned int)v650 > 0x400000 )
                                                                                {
                                                                                  v370 = -2147418113;
                                                                                  goto LABEL_607;
                                                                                }
                                                                                v483 = (unsigned int)v650;
                                                                                v484 = GetProcessHeap();
                                                                                v369 = (unsigned int *)HeapAlloc(v484, 8u, v483);
                                                                                if ( v369 )
                                                                                {
                                                                                  hModule = 0LL;
                                                                                  v646 = 0LL;
                                                                                  v647 = 0LL;
                                                                                  if ( !v609 )
                                                                                  {
                                                                                    LODWORD(v650) = -2147024809;
LABEL_802:
                                                                                    v436 = (int)v650;
                                                                                    goto LABEL_608;
                                                                                  }
                                                                                  LODWORD(v647) = v611;
                                                                                  *(_QWORD *)((char *)&v647 + 4) = (unsigned int)v650;
                                                                                  *(_QWORD *)&v646 = v609;
                                                                                  *((_QWORD *)&v646 + 1) = v369;
                                                                                  if ( GetModuleHandleExW(
                                                                                         1u,
                                                                                         L"ntdll.dll",
                                                                                         &hModule)
                                                                                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                                                                  {
                                                                                    LastError = ProcAddress(
                                                                                                  134LL,
                                                                                                  &v646) | 0x10000000;
                                                                                    if ( LastError >= 0 )
                                                                                    {
                                                                                      v500 = DWORD1(v647);
LABEL_682:
                                                                                      LODWORD(v650) = 0;
                                                                                      v608 = (ULONGLONG)v369;
                                                                                      if ( v500 < 4 )
                                                                                      {
LABEL_683:
                                                                                        v436 = -805306306;
                                                                                        goto LABEL_608;
                                                                                      }
                                                                                      v501 = RtlULongLongAdd(
                                                                                               (ULONGLONG)v369,
                                                                                               4uLL,
                                                                                               &v608);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      v501 = RtlUIntAdd(
                                                                                               0,
                                                                                               4u,
                                                                                               (UINT *)&v650);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        v515 = v502;
                                                                                        goto LABEL_727;
                                                                                      }
                                                                                      v504 = *v369;
                                                                                      v626[0] = v504;
                                                                                      if ( v503 - (int)v650 < (unsigned int)v504 )
                                                                                      {
                                                                                        goto LABEL_683;
                                                                                      }
                                                                                      v629 = v608;
                                                                                      v632 = v504;
                                                                                      v501 = RtlULongLongAdd(
                                                                                               v608,
                                                                                               (unsigned int)v504,
                                                                                               &v608);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      v501 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v504,
                                                                                               (UINT *)&v650);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      if ( (unsigned int)(v505 - (_DWORD)v650) < 4 )
                                                                                      {
                                                                                        goto LABEL_683;
                                                                                      }
                                                                                      LODWORD(uAddend) = *(_DWORD *)v608;
                                                                                      v501 = RtlULongLongAdd(
                                                                                               v608,
                                                                                               4uLL,
                                                                                               &v608);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      v501 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               4u,
                                                                                               (UINT *)&v650);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      if ( v506 - (int)v650 < (unsigned int)v507 )
                                                                                      {
                                                                                        goto LABEL_683;
                                                                                      }
                                                                                      lpMem = (LPVOID)v608;
                                                                                      Src = v507;
                                                                                      v501 = RtlULongLongAdd(
                                                                                               v608,
                                                                                               (unsigned int)v507,
                                                                                               &v608);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      v501 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v508,
                                                                                               (UINT *)&v650);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      if ( (unsigned int)(v509 - (_DWORD)v650) < 4 )
                                                                                      {
                                                                                        goto LABEL_683;
                                                                                      }
                                                                                      v611 = *(_DWORD *)v608;
                                                                                      v501 = RtlULongLongAdd(
                                                                                               v608,
                                                                                               4uLL,
                                                                                               &v608);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      v501 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               4u,
                                                                                               (UINT *)&v650);
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_726;
                                                                                      }
                                                                                      if ( v510 - (int)v650 < v511 )
                                                                                      {
                                                                                        goto LABEL_683;
                                                                                      }
                                                                                      v501 = RtlUIntAdd(
                                                                                               (UINT)v650,
                                                                                               v511,
                                                                                               (UINT *)&v650);
                                                                                      if ( v501 < 0 )
                                                                                      {
LABEL_726:
                                                                                        v515 = (ULONGLONG *)v610;
                                                                                        goto LABEL_727;
                                                                                      }
                                                                                      if ( v512 != (_DWORD)v650
                                                                                        || (unsigned int)(v513 + v504 + uAddend)
                                                                                         + 12LL != v512 )
                                                                                      {
                                                                                        goto LABEL_683;
                                                                                      }
                                                                                      v514 = GetProcessHeap();
                                                                                      v515 = (ULONGLONG *)HeapAlloc(v514, 8u, 0x30uLL);
                                                                                      v612 = v515;
                                                                                      if ( !v515 )
                                                                                      {
                                                                                        goto LABEL_578;
                                                                                      }
                                                                                      v610 = 0LL;
                                                                                      if ( v629 )
                                                                                      {
                                                                                        *(_DWORD *)v515 = v626[0];
                                                                                        v516 = GetProcessHeap();
                                                                                        v517 = HeapAlloc(v516, 8u, v632);
                                                                                        if ( !v517 )
                                                                                        {
                                                                                          goto LABEL_713;
                                                                                        }
                                                                                        *((_QWORD *)v612 + 1) = v517;
                                                                                        memcpy_0(
                                                                                          v517,
                                                                                          (const void *)v629,
                                                                                          v632);
                                                                                        v515 = (ULONGLONG *)v612;
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        *(_DWORD *)v515 = 0;
                                                                                        v515[1] = 0LL;
                                                                                      }
                                                                                      if ( !lpMem )
                                                                                      {
                                                                                        *((_DWORD *)v515 + 4) = 0;
                                                                                        v515[3] = 0LL;
LABEL_711:
                                                                                        if ( v608 )
                                                                                        {
                                                                                          v520 = (SIZE_T *)v611;
                                                                                          *((_DWORD *)v515 + 8) = v611;
                                                                                          v650 = v520;
                                                                                          v521 = GetProcessHeap();
                                                                                          v522 = HeapAlloc(
                                                                                                   v521,
                                                                                                   8u,
                                                                                                   (SIZE_T)v650);
                                                                                          if ( !v522 )
                                                                                          {
                                                                                            goto LABEL_713;
                                                                                          }
                                                                                          *((_QWORD *)v612 + 5) = v522;
                                                                                          memcpy_0(
                                                                                            v522,
                                                                                            (const void *)v608,
                                                                                            (size_t)v650);
                                                                                          v515 = (ULONGLONG *)v612;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          *((_DWORD *)v515 + 8) = 0;
                                                                                          v515[5] = 0LL;
                                                                                        }
                                                                                        v610 = v515;
                                                                                        v501 = 0;
                                                                                        goto LABEL_727;
                                                                                      }
                                                                                      *((_DWORD *)v515 + 4) = uAddend;
                                                                                      v518 = GetProcessHeap();
                                                                                      v519 = HeapAlloc(
                                                                                               v518,
                                                                                               8u,
                                                                                               (SIZE_T)Src);
                                                                                      if ( v519 )
                                                                                      {
                                                                                        *((_QWORD *)v612 + 3) = v519;
                                                                                        memcpy_0(
                                                                                          v519,
                                                                                          lpMem,
                                                                                          (size_t)Src);
                                                                                        v515 = (ULONGLONG *)v612;
                                                                                        goto LABEL_711;
                                                                                      }
LABEL_713:
                                                                                      v523 = v612;
                                                                                      LODWORD(v650) = -1073741801;
                                                                                      v618 = v369;
                                                                                      uAddend = *((_QWORD *)v612 + 1);
                                                                                      if ( uAddend )
                                                                                      {
                                                                                        v524 = GetProcessHeap();
                                                                                        HeapFree(
                                                                                          v524,
                                                                                          0,
                                                                                          (LPVOID)uAddend);
                                                                                        v523 = v612;
                                                                                        *((_QWORD *)v612 + 1) = 0LL;
                                                                                      }
                                                                                      uAddend = v523[3];
                                                                                      if ( uAddend )
                                                                                      {
                                                                                        v525 = GetProcessHeap();
                                                                                        HeapFree(
                                                                                          v525,
                                                                                          0,
                                                                                          (LPVOID)uAddend);
                                                                                        v523 = v612;
                                                                                        *((_QWORD *)v612 + 3) = 0LL;
                                                                                      }
                                                                                      uAddend = v523[5];
                                                                                      if ( uAddend )
                                                                                      {
                                                                                        v526 = GetProcessHeap();
                                                                                        HeapFree(
                                                                                          v526,
                                                                                          0,
                                                                                          (LPVOID)uAddend);
                                                                                        *((_QWORD *)v612 + 5) = 0LL;
                                                                                      }
                                                                                      v527 = GetProcessHeap();
                                                                                      HeapFree(v527, 0, v612);
                                                                                      v501 = (int)v650;
                                                                                      if ( (int)v650 >= 0 )
                                                                                      {
                                                                                        v515 = 0LL;
                                                                                        goto LABEL_728;
                                                                                      }
                                                                                      v515 = 0LL;
                                                                                      v610 = 0LL;
                                                                                      ullAugend = (ULONGLONG)v368;
                                                                                      v620 = v357;
                                                                                      v623 = v2;
LABEL_727:
                                                                                      v618 = v369;
LABEL_728:
                                                                                      v436 = v501 | 0x10000000;
                                                                                      if ( v501 < 0 )
                                                                                      {
                                                                                        goto LABEL_608;
                                                                                      }
                                                                                      if ( !v515
                                                                                        || (v629 = v515[1]) == 0
                                                                                        || !*(_DWORD *)v515 )
                                                                                      {
                                                                                        v436 = -805306355;
LABEL_761:
                                                                                        pullResult = 0LL;
                                                                                        goto LABEL_608;
                                                                                      }
                                                                                      v612 = (LPVOID)(*(unsigned int *)v515 - 8LL);
                                                                                      v528 = (unsigned __int64)v612;
                                                                                      pullResult = (ULONGLONG)DirectUI::HAlloc((DirectUI *)v612);
                                                                                      if ( !pullResult )
                                                                                      {
LABEL_760:
                                                                                        v436 = -805306367;
                                                                                        goto LABEL_761;
                                                                                      }
                                                                                      v529 = (unsigned __int8 *)v629;
                                                                                      v530 = 0;
                                                                                      LOBYTE(v650) = 0;
                                                                                      v608 = 0x7F1137FAB69605ELL;
                                                                                      v531 = (_BYTE *)pullResult;
                                                                                      v632 = pullResult;
                                                                                      v532 = v528 & 7;
                                                                                      if ( (v528 & 7) != 0 )
                                                                                      {
                                                                                        v635 = 0;
                                                                                        v533 = 0;
                                                                                        v611 = 0;
                                                                                        v534 = 0;
                                                                                        do
                                                                                        {
                                                                                          v535 = *v529++;
                                                                                          LODWORD(uAddend) = 8 * v533;
                                                                                          if ( (unsigned int)v533 >= 4 )
                                                                                          {
                                                                                            v536 = v611;
                                                                                            v534 |= v535 << (56 - uAddend);
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v536 = (v535 << (24 - uAddend)) | v611;
                                                                                            v611 = v536;
                                                                                          }
                                                                                          ++v533;
                                                                                        }
                                                                                        while ( v533 < (int)v532 );
                                                                                        v635 = v534;
                                                                                        v537 = v536 ^ 0x92F65A5;
                                                                                        LODWORD(uAddend) = 0;
                                                                                        v538 = v534 ^ 0x699A899C;
                                                                                        v539 = v536 ^ 0x92F65A5;
                                                                                        if ( (v528 & 7) != 0 )
                                                                                        {
                                                                                          v540 = uAddend;
                                                                                          v541 = v635 ^ 0x699A899C;
                                                                                          do
                                                                                          {
                                                                                            uAddend = (ULONGLONG)(v531 + 1);
                                                                                            if ( (unsigned int)v540 >= 4 )
                                                                                            {
                                                                                              v541 = __ROR4__(v541, 24);
                                                                                              v542 = v541;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v539 = __ROR4__(v539, 24);
                                                                                              v542 = v539;
                                                                                            }
                                                                                            *v531 = v542;
                                                                                            ++v540;
                                                                                            v531 = (_BYTE *)uAddend;
                                                                                          }
                                                                                          while ( v540 < (int)v532 );
                                                                                          v310 = (_OWORD *)Size;
                                                                                          v632 = uAddend;
                                                                                          v530 = (unsigned __int8)v650;
                                                                                        }
                                                                                        if ( (unsigned int)v532 <= 4 )
                                                                                        {
                                                                                          v543 = 0;
                                                                                          if ( (unsigned int)v532 < 4 )
                                                                                          {
                                                                                            v532 = (unsigned int)(32 - 8 * v532);
                                                                                            v537 = v537 >> v532 << v532;
                                                                                          }
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v532 = (unsigned int)(64 - 8 * v532);
                                                                                          v543 = v538 >> v532 << v532;
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v543 = 0;
                                                                                        v611 = 0;
                                                                                        v537 = 0;
                                                                                      }
                                                                                      if ( v528 >> 3 )
                                                                                      {
                                                                                        v544 = HIDWORD(v608);
                                                                                        v545 = (_BYTE *)v632;
                                                                                        v546 = HIDWORD(v608) ^ 0xAB69605E;
                                                                                        v547 = v528 >> 3;
                                                                                        v548 = WORD2(v608);
                                                                                        LODWORD(uAddend) = 24670;
                                                                                        v549 = v611;
                                                                                        v613 = WORD2(v608);
                                                                                        do
                                                                                        {
                                                                                          v550 = v529[3] | ((v529[2] | ((v529[1] | (*v529 << 8)) << 8)) << 8);
                                                                                          v551 = v529[7] | ((v529[6] | ((v529[5] | (v529[4] << 8)) << 8)) << 8);
                                                                                          v621 = v529 + 8;
                                                                                          v552 = v543 ^ v551 ^ v537 ^ v550 ^ v546;
                                                                                          v553 = v537 ^ v550 ^ (__ROR4__(v552, 22) + v548 * __ROR4__(v552 + 1419157410, 27));
                                                                                          v554 = v552 ^ (WORD1(v608) * __ROR4__(v553 + v544, 9) - __ROR4__(v553, 30));
                                                                                          v555 = v553 ^ (uAddend * (v554 - v548) - (v554 >> 13));
                                                                                          v556 = v554 ^ (HIWORD(v608) * __ROR4__(WORD1(v608) ^ v555, 26) - __ROR4__(v555, 30));
                                                                                          v557 = v555 ^ (v544 - (v556 ^ 0xAB69605E));
                                                                                          v558 = v556 ^ (WORD1(v608) * (v557 ^ v548)) ^ __ROR4__(v557, 6);
                                                                                          v559 = v557 ^ (__ROR4__(v558, 30) + uAddend * __ROR4__(v558 + v544, 15));
                                                                                          v560 = v558 ^ (HIWORD(v608) * __ROR4__(v559 + 1419157410, 14) - __ROR4__(v559, 24));
                                                                                          v561 = v559 ^ __ROR4__(v560, 10) ^ (v613 * __ROR4__(v560 ^ 0xAB69605E, 12));
                                                                                          v562 = v560 ^ (v561 >> 10) ^ (WORD1(v608) * (v561 ^ HIWORD(v608)));
                                                                                          v548 = v613;
                                                                                          v563 = v561 ^ (HIWORD(v608) * (uAddend + __ROR4__(~v562, 5)));
                                                                                          v564 = v562 ^ (v563 - HIWORD(v608)) ^ 0xAB69605E;
                                                                                          v565 = v563 ^ ((v564 >> 2) + v613 * __ROR4__(v564 ^ HIWORD(v608), 30));
                                                                                          v566 = v564 ^ (__ROR4__(v565, 25) + WORD1(v608) * __ROR4__(v565 - v544, 6));
                                                                                          v567 = v565 ^ (uAddend * (v566 ^ v613) + __ROR4__(v566, 9));
                                                                                          v568 = v566 ^ (__ROR4__(v567, 25) + HIWORD(v608) * __ROR4__(v567 ^ WORD1(v608), 27));
                                                                                          v569 = v567 ^ v568 ^ v546;
                                                                                          v570 = v568 ^ (v613 * (__ROR4__(v569, 3) - WORD1(v608)));
                                                                                          v571 = v569 ^ (uAddend * __ROR4__(v570 - v544, 1) - __ROR4__(v570, 6));
                                                                                          v532 = v570 ^ (__ROR4__(v571, 18) + HIWORD(v608) * __ROR4__(v571 - 1419157410, 29));
                                                                                          v572 = v571 ^ (v613 * __ROR4__(v532 - 1419157410, 17) - __ROR4__(v532, 14));
                                                                                          v573 = v532 ^ (v572 >> 3) ^ (WORD1(v608) * (v572 ^ uAddend));
                                                                                          v574 = v573 ^ v544;
                                                                                          v543 = v635 ^ v573;
                                                                                          v635 = v551;
                                                                                          v575 = v572 ^ __ROR4__(v532 ^ (v572 >> 3) ^ (WORD1(v608) * (v572 ^ uAddend)), 30) ^ (uAddend * __ROR4__(v574, 28));
                                                                                          v529 = (unsigned __int8 *)v621;
                                                                                          v537 = v549 ^ v575;
                                                                                          v549 = v550;
                                                                                          v545[3] = v537;
                                                                                          v545[7] = v543;
                                                                                          v545[2] = __ROR4__(v537, 8);
                                                                                          v545[6] = __ROR4__(v543, 8);
                                                                                          v545[1] = __ROR4__(v537, 16);
                                                                                          v545[5] = __ROR4__(v543, 16);
                                                                                          *v545 = __ROR4__(v537, 24);
                                                                                          v545[4] = __ROR4__(v543, 24);
                                                                                          v545 += 8;
                                                                                          --v547;
                                                                                        }
                                                                                        while ( v547 );
                                                                                        v530 = (unsigned __int8)v650;
                                                                                        v2 = v623;
                                                                                        v369 = (unsigned int *)v618;
                                                                                        v310 = (_OWORD *)Size;
                                                                                        v368 = (unsigned int *)ullAugend;
                                                                                        v357 = (unsigned __int8 *)v620;
                                                                                        v528 = (unsigned __int64)v612;
                                                                                      }
                                                                                      v576 = (UINT *)pullResult;
                                                                                      for ( nn = 0LL; nn < v528; ++nn )
                                                                                      {
                                                                                        v530 ^= *(_BYTE *)(nn + pullResult);
                                                                                      }
                                                                                      if ( v530 != *(_QWORD *)(v528 + v629) )
                                                                                      {
                                                                                        DirectUI::HFree(
                                                                                          (DirectUI *)pullResult,
                                                                                          (void *)v532);
                                                                                        goto LABEL_760;
                                                                                      }
                                                                                      LODWORD(v650) = 0;
                                                                                      ullAugend = pullResult;
                                                                                      if ( (unsigned int)v528 < 4 )
                                                                                      {
LABEL_763:
                                                                                        v578 = STATUS_DATA_ERROR;
LABEL_800:
                                                                                        v436 = v578 | 0x10000000;
                                                                                        goto LABEL_608;
                                                                                      }
                                                                                      v578 = RtlULongLongAdd(
                                                                                               pullResult,
                                                                                               4uLL,
                                                                                               &ullAugend);
                                                                                      if ( v578 >= 0 )
                                                                                      {
                                                                                        v578 = RtlUIntAdd(
                                                                                                 0,
                                                                                                 v579,
                                                                                                 (UINT *)&v650);
                                                                                        if ( v578 >= 0 )
                                                                                        {
                                                                                          if ( (int)v612 - (int)v650 < (unsigned int)v582 )
                                                                                          {
                                                                                            goto LABEL_798;
                                                                                          }
                                                                                          v611 = *(_DWORD *)ullAugend;
                                                                                          v578 = RtlULongLongAdd(
                                                                                                   ullAugend,
                                                                                                   v582,
                                                                                                   &ullAugend);
                                                                                          if ( v578 < 0 )
                                                                                          {
                                                                                            goto LABEL_799;
                                                                                          }
                                                                                          v578 = RtlUIntAdd(
                                                                                                   (UINT)v650,
                                                                                                   v583,
                                                                                                   (UINT *)&v650);
                                                                                          if ( v578 < 0 )
                                                                                          {
                                                                                            goto LABEL_799;
                                                                                          }
                                                                                          if ( (int)v612 - (int)v650 < v611 )
                                                                                          {
                                                                                            goto LABEL_798;
                                                                                          }
                                                                                          v578 = RtlUIntAdd(
                                                                                                   (UINT)v650,
                                                                                                   v611,
                                                                                                   (UINT *)&v650);
                                                                                          if ( v578 >= 0 )
                                                                                          {
                                                                                            Size = v584;
                                                                                            if ( (unsigned __int64)v576
                                                                                               + (unsigned int)v612 >= v584 + ullAugend )
                                                                                            {
                                                                                              v585 = (const void *)ullAugend;
                                                                                              if ( (unsigned __int64)v576
                                                                                                 + (unsigned int)v612
                                                                                                 - v584
                                                                                                 - ullAugend < 8 )
                                                                                              {
                                                                                                v626[0] = *v576;
                                                                                                uAddend = 0LL;
                                                                                                v632 = 0LL;
                                                                                                v629 = 0LL;
                                                                                                LODWORD(v650) = 0;
                                                                                                if ( ullAugend )
                                                                                                {
                                                                                                  v586 = RtlULongLongAdd(ullAugend, v584, &uAddend);
                                                                                                  pullResult = (ULONGLONG)v576;
                                                                                                  v578 = v586;
                                                                                                  v610 = v588;
                                                                                                  v609 = v589;
                                                                                                  if ( v586 < 0 )
                                                                                                  {
LABEL_794:
                                                                                                    v598 = ullAddend;
LABEL_795:
                                                                                                    if ( v578 < 0 || v626[0] == v598 )
                                                                                                    {
                                                                                                      goto LABEL_800;
                                                                                                    }
                                                                                                    goto LABEL_763;
                                                                                                  }
                                                                                                  v590 = (void *)uAddend;
                                                                                                  v591 = v587;
                                                                                                  while ( v591 < (unsigned __int64)v590 )
                                                                                                  {
                                                                                                    v578 = RtlULongLongAdd(v591, 4uLL, &v632);
                                                                                                    if ( v578 < 0 )
                                                                                                    {
                                                                                                      goto LABEL_794;
                                                                                                    }
                                                                                                    if ( v632 > v593 )
                                                                                                    {
                                                                                                      goto LABEL_783;
                                                                                                    }
                                                                                                    v594 = *v592;
                                                                                                    LODWORD(uAddend) = 0;
                                                                                                    v578 = RtlUIntAdd(4u, v594, (UINT *)&uAddend);
                                                                                                    if ( v578 < 0 )
                                                                                                    {
                                                                                                      goto LABEL_800;
                                                                                                    }
                                                                                                    v578 = RtlULongLongAdd(v595, (unsigned int)uAddend, &v629);
                                                                                                    if ( v578 < 0 )
                                                                                                    {
                                                                                                      goto LABEL_794;
                                                                                                    }
                                                                                                    v591 = v629;
                                                                                                    if ( v629 > (unsigned __int64)v590 )
                                                                                                    {
                                                                                                      goto LABEL_783;
                                                                                                    }
                                                                                                    LODWORD(v650) = (_DWORD)v650 + 1;
                                                                                                  }
                                                                                                  if ( (void *)v591 != v590 )
                                                                                                  {
LABEL_783:
                                                                                                    v578 = STATUS_INVALID_PARAMETER;
                                                                                                    goto LABEL_800;
                                                                                                  }
                                                                                                  v585 = (const void *)ullAugend;
                                                                                                  v584 = Size;
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                  v578 = 0;
                                                                                                  pullResult = (ULONGLONG)v576;
                                                                                                  v610 = v580;
                                                                                                  v609 = v581;
                                                                                                }
                                                                                                v596 = 0LL;
                                                                                                if ( v611 )
                                                                                                {
                                                                                                  v597 = GetProcessHeap();
                                                                                                  v596 = HeapAlloc(v597, 8u, Size);
                                                                                                  if ( !v596 )
                                                                                                  {
                                                                                                    v578 = STATUS_NO_MEMORY;
                                                                                                    goto LABEL_800;
                                                                                                  }
                                                                                                  v585 = (const void *)ullAugend;
                                                                                                  v578 = 0;
                                                                                                  v584 = Size;
                                                                                                }
                                                                                                if ( v585 )
                                                                                                {
                                                                                                  memcpy_0(
                                                                                                    v596,
                                                                                                    v585,
                                                                                                    v584);
                                                                                                }
                                                                                                v598 = (int)v650;
                                                                                                LODWORD(ullAddend) = (_DWORD)v650;
                                                                                                v606 = v596;
                                                                                                goto LABEL_795;
                                                                                              }
                                                                                            }
LABEL_798:
                                                                                            v578 = STATUS_DATA_ERROR;
                                                                                          }
                                                                                        }
                                                                                      }
LABEL_799:
                                                                                      pullResult = (ULONGLONG)v576;
                                                                                      v609 = v581;
                                                                                      v610 = v580;
                                                                                      goto LABEL_800;
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    LastError = GetLastError();
                                                                                    v498 = LastError < 0;
                                                                                    if ( LastError > 0 )
                                                                                    {
                                                                                      LastError = (unsigned __int16)LastError | 0x80070000;
                                                                                      v498 = LastError < 0;
                                                                                    }
                                                                                    if ( !v498 )
                                                                                    {
                                                                                      LODWORD(v650) = -2147467259;
                                                                                      goto LABEL_802;
                                                                                    }
                                                                                  }
                                                                                  if ( LastError == -805306333 )
                                                                                  {
                                                                                    v436 = -2147024774;
                                                                                    goto LABEL_608;
                                                                                  }
                                                                                  if ( LastError < 0 )
                                                                                  {
                                                                                    LODWORD(v650) = LastError;
                                                                                    goto LABEL_802;
                                                                                  }
                                                                                  v500 = (unsigned int)v650;
                                                                                  goto LABEL_682;
                                                                                }
                                                                                v436 = -805306345;
                                                                                v369 = 0LL;
LABEL_608:
                                                                                if ( !v357 )
                                                                                {
LABEL_610:
                                                                                  if ( v368 )
                                                                                  {
                                                                                    v456 = (void *)*((_QWORD *)v368 + 1);
                                                                                    if ( v456 )
                                                                                    {
                                                                                      v457 = GetProcessHeap();
                                                                                      HeapFree(v457, 0, v456);
                                                                                      *((_QWORD *)v368 + 1) = 0LL;
                                                                                    }
                                                                                    v458 = (void *)*((_QWORD *)v368 + 3);
                                                                                    if ( v458 )
                                                                                    {
                                                                                      v459 = GetProcessHeap();
                                                                                      HeapFree(v459, 0, v458);
                                                                                      *((_QWORD *)v368 + 3) = 0LL;
                                                                                    }
                                                                                    v460 = (void *)*((_QWORD *)v368 + 5);
                                                                                    if ( v460 )
                                                                                    {
                                                                                      v461 = GetProcessHeap();
                                                                                      HeapFree(v461, 0, v460);
                                                                                      *((_QWORD *)v368 + 5) = 0LL;
                                                                                    }
                                                                                    v462 = GetProcessHeap();
                                                                                    HeapFree(v462, 0, v368);
                                                                                  }
                                                                                  v463 = v609;
                                                                                  if ( v609 )
                                                                                  {
                                                                                    v464 = GetProcessHeap();
                                                                                    HeapFree(v464, 0, v463);
                                                                                  }
                                                                                  if ( v369 )
                                                                                  {
                                                                                    v465 = GetProcessHeap();
                                                                                    HeapFree(v465, 0, v369);
                                                                                  }
                                                                                  v466 = v610;
                                                                                  if ( v610 )
                                                                                  {
                                                                                    v467 = (void *)*((_QWORD *)v610 + 1);
                                                                                    if ( v467 )
                                                                                    {
                                                                                      v468 = GetProcessHeap();
                                                                                      HeapFree(v468, 0, v467);
                                                                                      v466[1] = 0LL;
                                                                                    }
                                                                                    v469 = (void *)v466[3];
                                                                                    if ( v469 )
                                                                                    {
                                                                                      v470 = GetProcessHeap();
                                                                                      HeapFree(v470, 0, v469);
                                                                                      v466[3] = 0LL;
                                                                                    }
                                                                                    v471 = (void *)v466[5];
                                                                                    if ( v471 )
                                                                                    {
                                                                                      v472 = GetProcessHeap();
                                                                                      HeapFree(v472, 0, v471);
                                                                                      v466[5] = 0LL;
                                                                                    }
                                                                                    v473 = GetProcessHeap();
                                                                                    HeapFree(v473, 0, v466);
                                                                                  }
                                                                                  v474 = (void *)pullResult;
                                                                                  if ( pullResult )
                                                                                  {
                                                                                    v475 = GetProcessHeap();
                                                                                    HeapFree(v475, 0, v474);
                                                                                  }
                                                                                  v307 = v606;
                                                                                  if ( v436 >= 0 )
                                                                                  {
                                                                                    if ( (_DWORD)ullAddend )
                                                                                    {
                                                                                      if ( v606 )
                                                                                      {
                                                                                        v650 = (SIZE_T *)v606;
                                                                                        if ( RtlULongLongAdd(
                                                                                               (ULONGLONG)v606,
                                                                                               4uLL,
                                                                                               (ULONGLONG *)&v650) >= 0 )
                                                                                        {
                                                                                          v478 = (int *)v650;
                                                                                          if ( !*v606 )
                                                                                          {
                                                                                            v478 = 0LL;
                                                                                          }
                                                                                          if ( *v606 == (_DWORD)v476
                                                                                            && *v478 >= 0
                                                                                            && v477 > 1 )
                                                                                          {
                                                                                            v599 = (SIZE_T *)v606;
                                                                                            v600 = 0;
                                                                                            v650 = (SIZE_T *)v606;
                                                                                            while ( !v600 )
                                                                                            {
                                                                                              if ( RtlULongLongAdd(
                                                                                                     (ULONGLONG)v599,
                                                                                                     v476,
                                                                                                     (ULONGLONG *)&v650) < 0
                                                                                                || RtlULongLongAdd(
                                                                                                     (ULONGLONG)v650,
                                                                                                     v601,
                                                                                                     (ULONGLONG *)&v650) < 0 )
                                                                                              {
                                                                                                goto LABEL_639;
                                                                                              }
                                                                                              v599 = v650;
                                                                                              v600 = v602 + 1;
                                                                                              v476 = 4LL;
                                                                                            }
                                                                                            RtlULongLongAdd(
                                                                                              (ULONGLONG)v599,
                                                                                              v476,
                                                                                              (ULONGLONG *)&v650);
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
LABEL_639:
                                                                                  v306 = (DirectUI *)v627;
                                                                                  v311 = v310;
                                                                                  goto LABEL_470;
                                                                                }
LABEL_609:
                                                                                v455 = GetProcessHeap();
                                                                                HeapFree(v455, 0, v357);
                                                                                goto LABEL_610;
                                                                              }
                                                                            }
                                                                            else
                                                                            {
LABEL_642:
                                                                              v482 = STATUS_INVALID_PARAMETER;
                                                                            }
LABEL_643:
                                                                            v370 = v482;
                                                                            LODWORD(v650) = 0;
                                                                            goto LABEL_607;
                                                                          }
                                                                        }
                                                                        LODWORD(uAddend) = v451;
                                                                        v452 = GetProcessHeap();
                                                                        HeapFree(v452, 0, (LPVOID)v632);
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                              v451 = uAddend;
                                                              goto LABEL_602;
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
LABEL_467:
                                    v306 = v314;
                                    goto LABEL_468;
                                  }
                                  goto LABEL_374;
                                }
                              }
                            }
                          }
LABEL_430:
                          v3 = -1073741675;
                          goto LABEL_367;
                        }
                        v55 = 0;
                        v56 = 0LL;
                        v57 = v52;
                        do
                        {
                          v55 ^= v52[v56++];
                          v609 = v52;
                        }
                        while ( v56 < v627 );
                        LOBYTE(v650) = v55;
                        v612 = (LPVOID)0xC81ECB17B1B54A58LL;
                        ullAugend = (ULONGLONG)lpMem;
                        v623 = v2;
                        LODWORD(uAddend) = 0;
                        v58 = v627 & 7;
                        if ( (v627 & 7) != 0 )
                        {
                          v59 = 0;
                          v60 = 0;
                          LODWORD(ullAddend) = 0;
                          v61 = 0;
                          v613 = 0;
                          do
                          {
                            v62 = *v57++;
                            LODWORD(ullAddend) = 8 * v61;
                            if ( v61 >= 4 )
                            {
                              v59 |= v62 << (56 - ullAddend);
                            }
                            else
                            {
                              v60 |= v62 << (24 - ullAddend);
                            }
                            ++v61;
                          }
                          while ( (int)v61 < v58 );
                          v613 = v60;
                          LODWORD(ullAddend) = v59;
                          v63 = v60 ^ 0xB17A307A;
                          v64 = v59 ^ 0x42F6B18D;
                          v65 = 0;
                          v66 = v63;
                          v67 = v59 ^ 0x42F6B18D;
                          if ( (v627 & 7) != 0 )
                          {
                            v68 = (_BYTE *)ullAugend;
                            do
                            {
                              Size = (SIZE_T)(v68 + 1);
                              if ( v65 >= 4 )
                              {
                                v67 = __ROR4__(v67, 24);
                                v69 = v67;
                              }
                              else
                              {
                                v66 = __ROR4__(v66, 24);
                                v69 = v66;
                              }
                              *v68 = v69;
                              ++v65;
                              v68 = (_BYTE *)Size;
                            }
                            while ( (int)v65 < v58 );
                            ullAugend = Size;
                          }
                          if ( (unsigned int)v58 <= 4 )
                          {
                            v70 = 0;
                            if ( (unsigned int)v58 < 4 )
                            {
                              v63 = v63 >> (32 - 8 * v58) << (32 - 8 * v58);
                            }
                          }
                          else
                          {
                            v70 = v64 >> (64 - 8 * v58) << (64 - 8 * v58);
                          }
                        }
                        else
                        {
                          v63 = 0;
                          v609 = v52;
                          v70 = -1;
                          v613 = 0;
                          LODWORD(ullAddend) = 0;
                        }
                        if ( v627 >> 3 )
                        {
                          v71 = v627 >> 3;
                          v72 = (_BYTE *)ullAugend;
                          v73 = ullAddend;
                          v625 = WORD1(v612);
                          v626[0] = HIWORD(v612);
                          v624 = HIDWORD(v612) ^ 0xB1B54A58;
                          v74 = HIDWORD(v612) ^ 0xB1B54A58;
                          v75 = v613;
                          do
                          {
                            v76 = v57[3] | ((v57[2] | ((v57[1] | (*v57 << 8)) << 8)) << 8);
                            v77 = v57[7] | ((v57[6] | ((v57[5] | (v57[4] << 8)) << 8)) << 8);
                            Size = (SIZE_T)(v57 + 8);
                            v78 = v70 ^ v77;
                            v79 = (v70 ^ v77) - 19032;
                            v80 = __ROR4__(v63 ^ v76 ^ v79, 15);
                            v81 = v63 ^ v76 ^ HIDWORD(v612) ^ v79;
                            v82 = v78 ^ (__ROR4__(v81, 7) + WORD1(v612) * v80);
                            v83 = v81 ^ (WORD2(v612) * __ROR4__(v82 - 1313519016, 9) - __ROR4__(v82, 10));
                            v84 = v82 ^ (__ROR4__(v83, 27) + HIWORD(v612) * __ROR4__(v83 ^ WORD2(v612), 28));
                            v85 = v83 ^ (HIDWORD(v612) - (v84 ^ 0xB1B54A58));
                            v86 = v84 ^ (WORD1(v612) * (v85 - 19032) - (v85 >> 6));
                            v87 = v85 ^ (19032 * (WORD2(v612) ^ __ROR4__(v86, 15)));
                            v88 = v86 ^ (WORD2(v612) * (HIWORD(v612) + __ROR4__(~v87, 3)));
                            v89 = v87 ^ (v88 - 19032 - HIDWORD(v612));
                            v90 = v88 ^ (v625 * (v89 ^ HIWORD(v612))) ^ __ROR4__(v89, 10);
                            v91 = v89 ^ __ROR4__(v90, 3) ^ (WORD2(v612) * __ROR4__(v90 ^ 0x4A58, 26));
                            v92 = v90 ^ (19032 * (__ROR4__(v91, 15) - HIWORD(v612)));
                            v93 = v91 ^ ((v92 ^ (v92 >> 14)) >> 1) ^ (19032 * (v626[0] ^ v92)) ^ (19032
                                                                                                * __ROR4__(
                                                                                                    v92 - WORD2(v612),
                                                                                                    29));
                            v94 = v92 ^ (WORD1(v612) * (v93 - WORD2(v612)) - (v93 >> 13));
                            v95 = v93 ^ __ROR4__(v94, 11) ^ (WORD2(v612) * __ROR4__(-1313519016 - v94, 9));
                            v96 = v94 ^ (v95 + 1313519016 - HIWORD(v612));
                            v97 = v95 ^ (19032 * (v96 ^ WORD1(v612)) - __ROR4__(v96, 7));
                            v98 = v96 ^ (WORD1(v612) * __ROR4__(v97 ^ HIWORD(v612), 28) - __ROR4__(v97, 16));
                            v99 = v97 ^ (__ROR4__(v98, 4) + WORD2(v612) * __ROR4__(-1313519016 - v98, 10));
                            v100 = v98 ^ __ROR4__(v99, 9) ^ (HIWORD(v612) * __ROR4__(v99 + 1313519016, 4));
                            v101 = v99 ^ (19032 * __ROR4__(v100 ^ HIDWORD(v612), 24) - __ROR4__(v100, 30));
                            v102 = v100 ^ (WORD1(v612) * __ROR4__(HIDWORD(v612) - v101, 11) - __ROR4__(v101, 12));
                            v57 = (unsigned __int8 *)Size;
                            v103 = v101 ^ (v102 >> 8) ^ (WORD2(v612) * (v102 ^ WORD1(v612)));
                            v104 = v103 ^ v75;
                            LODWORD(ullAddend) = v104;
                            v70 = v103 ^ v102 ^ v73 ^ v74;
                            v63 = v104;
                            v72[3] = v104;
                            v73 = v77;
                            v72[7] = v70;
                            v72[2] = __ROR4__(v104, 8);
                            v72[6] = __ROR4__(v70, 8);
                            v72[1] = __ROR4__(v104, 16);
                            v72[5] = __ROR4__(v70, 16);
                            LOBYTE(v87) = __ROR4__(v104, 24);
                            v75 = v76;
                            *v72 = v87;
                            v72[4] = __ROR4__(v70, 24);
                            v72 += 8;
                            --v71;
                          }
                          while ( v71 );
                          v55 = (unsigned __int8)v650;
                          v2 = v623;
                          v54 = (unsigned int *)pullResult;
                          v11 = uAddend;
                          v7 = (_OWORD *)v629;
                        }
                        *(_QWORD *)((char *)lpMem + v627) = v55;
                        v105 = GetProcessHeap();
                        v106 = (SIZE_T *)HeapAlloc(v105, 8u, 0x30uLL);
                        v650 = v106;
                        v107 = v106;
                        if ( v106 )
                        {
                          uAddend = (ULONGLONG)v106;
                          *(_DWORD *)v106 = dwBytes;
                          v117 = GetProcessHeap();
                          v118 = HeapAlloc(v117, 8u, (unsigned int)dwBytes);
                          if ( v118 )
                          {
                            v107[1] = (SIZE_T)v118;
                            memcpy_0(v118, lpMem, (unsigned int)dwBytes);
                            *((_DWORD *)v107 + 4) = 160;
                            v119 = GetProcessHeap();
                            v120 = HeapAlloc(v119, 8u, 0xA0uLL);
                            if ( v120 )
                            {
                              v107[3] = (SIZE_T)v120;
                              *v120 = xmmword_1807241B0;
                              v120[1] = xmmword_1807241C0;
                              v120[2] = xmmword_1807241D0;
                              v120[3] = xmmword_1807241E0;
                              v120[4] = xmmword_1807241F0;
                              v120[5] = xmmword_180724200;
                              v120[6] = xmmword_180724210;
                              v120[7] = xmmword_180724220;
                              v120[8] = xmmword_180724230;
                              v120[9] = xmmword_180724240;
                              *((_DWORD *)v107 + 8) = 8;
                              v121 = GetProcessHeap();
                              v122 = HeapAlloc(v121, 8u, 8uLL);
                              if ( v122 )
                              {
                                v107[5] = (SIZE_T)v122;
                                v108 = 0;
                                *v122 = qword_180724250;
                                v109 = v650;
                                v650 = 0LL;
LABEL_140:
                                v616 = v109;
                                v110 = GetProcessHeap();
                                HeapFree(v110, 0, lpMem);
                                v111 = v650;
                                if ( v650 )
                                {
                                  uAddend = v650[1];
                                  if ( uAddend )
                                  {
                                    v112 = GetProcessHeap();
                                    HeapFree(v112, 0, (LPVOID)uAddend);
                                    v111 = v650;
                                    v650[1] = 0LL;
                                  }
                                  uAddend = v111[3];
                                  if ( uAddend )
                                  {
                                    v113 = GetProcessHeap();
                                    HeapFree(v113, 0, (LPVOID)uAddend);
                                    v111 = v650;
                                    v650[3] = 0LL;
                                  }
                                  uAddend = v111[5];
                                  if ( uAddend )
                                  {
                                    v114 = GetProcessHeap();
                                    HeapFree(v114, 0, (LPVOID)uAddend);
                                    v650[5] = 0LL;
                                  }
                                  v115 = GetProcessHeap();
                                  HeapFree(v115, 0, v650);
                                  v116 = (UINT *)v616;
                                }
                                else
                                {
                                  v116 = (UINT *)v616;
                                }
                                v3 = v108 | 0x10000000;
                                if ( v3 < 0 )
                                {
                                  goto LABEL_340;
                                }
                                v128 = *v116;
                                LODWORD(ullAddend) = 0;
                                LODWORD(v650) = 4;
                                v129 = RtlUIntAdd(4u, v128, (UINT *)&v650);
                                if ( v129 < 0
                                  || (v129 = RtlUIntAdd((UINT)v650, v130, (UINT *)&v650), v129 < 0)
                                  || (v129 = RtlUIntAdd((UINT)v650, *(_DWORD *)(v131 + 16), (UINT *)&v650), v129 < 0)
                                  || (v129 = RtlUIntAdd((UINT)v650, v132, (UINT *)&v650), v129 < 0)
                                  || (v129 = RtlUIntAdd((UINT)v650, *(_DWORD *)(v133 + 32), (UINT *)&v650), v129 < 0) )
                                {
                                  v623 = v2;
                                  LODWORD(uAddend) = v11;
                                }
                                else
                                {
                                  v134 = (unsigned int)v650;
                                  v135 = GetProcessHeap();
                                  v136 = HeapAlloc(v135, 8u, v134);
                                  Size = (SIZE_T)v136;
                                  if ( !v136 )
                                  {
LABEL_167:
                                    v3 = -805306345;
                                    goto LABEL_340;
                                  }
                                  uAddend = (ULONGLONG)v136;
                                  *v136 = *(_DWORD *)v616;
                                  v129 = RtlULongLongAdd((ULONGLONG)v136, 4uLL, &uAddend);
                                  if ( v129 < 0 )
                                  {
                                    goto LABEL_175;
                                  }
                                  memcpy_0((void *)uAddend, v137[1], *(unsigned int *)v137);
                                  v129 = RtlULongLongAdd(uAddend, *(unsigned int *)v616, &uAddend);
                                  if ( v129 < 0 )
                                  {
                                    goto LABEL_175;
                                  }
                                  v139 = uAddend;
                                  *(_DWORD *)uAddend = *(_DWORD *)(v138 + 16);
                                  v129 = RtlULongLongAdd(v139, 4uLL, &uAddend);
                                  if ( v129 < 0
                                    || (memcpy_0(
                                          (void *)uAddend,
                                          *(const void **)(v140 + 24),
                                          *(unsigned int *)(v140 + 16)),
                                        v129 = RtlULongLongAdd(uAddend, *((unsigned int *)v616 + 4), &uAddend),
                                        v129 < 0)
                                    || (v142 = uAddend,
                                        *(_DWORD *)uAddend = *(_DWORD *)(v141 + 32),
                                        v129 = RtlULongLongAdd(v142, 4uLL, &uAddend),
                                        v129 < 0) )
                                  {
LABEL_175:
                                    v623 = v2;
                                    LODWORD(uAddend) = v11;
                                  }
                                  else
                                  {
                                    memcpy_0((void *)uAddend, *(const void **)(v143 + 40), *(unsigned int *)(v143 + 32));
                                    v144 = RtlULongLongAdd(uAddend, *((unsigned int *)v616 + 8), &uAddend);
                                    v623 = v2;
                                    v129 = v144;
                                    LODWORD(uAddend) = v11;
                                    if ( v144 >= 0 )
                                    {
                                      v610 = (LPVOID)Size;
                                      LODWORD(ullAddend) = (_DWORD)v650;
                                      goto LABEL_178;
                                    }
                                  }
                                  v145 = GetProcessHeap();
                                  HeapFree(v145, 0, (LPVOID)Size);
                                }
LABEL_178:
                                v3 = v129 | 0x10000000;
                                if ( v3 < 0 )
                                {
                                  goto LABEL_340;
                                }
                                v642 = 64;
                                v3 = RtlUIntAdd(0x40u, 8u, &v642);
                                if ( v3 < 0 )
                                {
                                  goto LABEL_340;
                                }
                                v146 = *(UINT **)&uAugend[2];
                                if ( !*(_QWORD *)&uAugend[2] || uAugend[0] <= 1 )
                                {
                                  goto LABEL_194;
                                }
                                for ( i1 = 0; !i1; i1 = 1 )
                                {
                                  v148 = v146 + 1;
                                  if ( v146 + 1 >= v146 )
                                  {
                                    v146 = (UINT *)((char *)v146 + *v146 + 4);
                                    if ( v146 >= v148 )
                                    {
                                      continue;
                                    }
                                  }
                                  v3 = -1073741675;
                                  goto LABEL_188;
                                }
                                v626[0] = *v146;
                                v3 = RtlULongLongAdd((ULONGLONG)v146, 4uLL, (ULONGLONG *)&v650);
                                if ( v3 < 0 )
                                {
                                  goto LABEL_188;
                                }
                                v151 = *(SIZE_T **)&uAugend[2];
                                if ( *(_QWORD *)&uAugend[2] && uAugend[0] > 2 )
                                {
                                  v650 = *(SIZE_T **)&uAugend[2];
                                  for ( i2 = 0; i2 < 2; i2 = v154 + 1 )
                                  {
                                    v3 = RtlULongLongAdd((ULONGLONG)v151, 4uLL, (ULONGLONG *)&v650);
                                    if ( v3 < 0 )
                                    {
                                      goto LABEL_188;
                                    }
                                    v3 = RtlULongLongAdd((ULONGLONG)v650, v153, (ULONGLONG *)&v650);
                                    if ( v3 < 0 )
                                    {
                                      goto LABEL_188;
                                    }
                                    v151 = v650;
                                  }
                                  v3 = RtlULongLongAdd((ULONGLONG)v151, 4uLL, (ULONGLONG *)&v650);
                                  if ( v3 >= 0 )
                                  {
                                    LODWORD(v650) = v155;
                                    v3 = RtlUIntAdd(v155, v642, (UINT *)&v650);
                                    if ( v3 < 0
                                      || (v3 = RtlUIntAdd((UINT)v650, v156, (UINT *)&v650), v3 < 0)
                                      || (v3 = RtlUIntAdd((UINT)v650, v626[0], (UINT *)&v650), v3 < 0)
                                      || (v3 = RtlUIntAdd((UINT)v650, v157, (UINT *)&v650), v3 < 0)
                                      || (v3 = RtlUIntAdd((UINT)v650, v158, (UINT *)&v650), v3 < 0) )
                                    {
                                      LODWORD(v650) = 0;
                                      goto LABEL_340;
                                    }
                                    if ( (unsigned int)v650 > 0x400000 )
                                    {
                                      v3 = -2147418113;
                                      goto LABEL_340;
                                    }
                                    v149 = (unsigned int)v650;
                                    v150 = GetProcessHeap();
                                    v54 = (unsigned int *)HeapAlloc(v150, 8u, v149);
                                    if ( v54 )
                                    {
                                      phModule = 0LL;
                                      v648 = 0LL;
                                      v649 = 0LL;
                                      if ( !v610 )
                                      {
                                        v3 = -2147024809;
                                        goto LABEL_340;
                                      }
                                      *(_QWORD *)&v648 = v610;
                                      LODWORD(v649) = ullAddend;
                                      *(_QWORD *)((char *)&v649 + 4) = (unsigned int)v650;
                                      *((_QWORD *)&v648 + 1) = v54;
                                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                        && (v160 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                      {
                                        v161 = v160(134LL, &v648);
                                        v3 = v161 | 0x10000000;
                                        if ( v161 >= 0 )
                                        {
                                          v162 = DWORD1(v649);
LABEL_222:
                                          LODWORD(v650) = 0;
                                          pullResult = (ULONGLONG)v54;
                                          if ( v162 < 4 )
                                          {
LABEL_223:
                                            v3 = -805306306;
                                            goto LABEL_340;
                                          }
                                          v164 = RtlULongLongAdd((ULONGLONG)v54, 4uLL, &pullResult);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          v164 = RtlUIntAdd(0, v163, (UINT *)&v650);
                                          if ( v164 < 0 )
                                          {
                                            v193 = v165;
                                            goto LABEL_264;
                                          }
                                          v167 = *v54;
                                          v626[0] = v167;
                                          if ( v166 - (int)v650 < (unsigned int)v167 )
                                          {
                                            goto LABEL_223;
                                          }
                                          Src = (void *)pullResult;
                                          Size = v167;
                                          v164 = RtlULongLongAdd(pullResult, (unsigned int)v167, &pullResult);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          v164 = RtlUIntAdd((UINT)v650, v168, (UINT *)&v650);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          if ( (unsigned int)(v169 - (_DWORD)v650) < 4 )
                                          {
                                            goto LABEL_223;
                                          }
                                          LODWORD(ullAddend) = *(_DWORD *)pullResult;
                                          v164 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          v164 = RtlUIntAdd((UINT)v650, v170, (UINT *)&v650);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          if ( v171 - (int)v650 < (unsigned int)ullAddend )
                                          {
                                            goto LABEL_223;
                                          }
                                          lpMem = (LPVOID)(unsigned int)ullAddend;
                                          dwBytes = pullResult;
                                          v164 = RtlULongLongAdd(pullResult, (unsigned int)ullAddend, &pullResult);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          v164 = RtlUIntAdd((UINT)v650, ullAddend, (UINT *)&v650);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          if ( (unsigned int)(v172 - (_DWORD)v650) < 4 )
                                          {
                                            goto LABEL_223;
                                          }
                                          v613 = *(_DWORD *)pullResult;
                                          v164 = RtlULongLongAdd(pullResult, 4uLL, &pullResult);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          v164 = RtlUIntAdd((UINT)v650, v173, (UINT *)&v650);
                                          if ( v164 < 0 )
                                          {
                                            goto LABEL_265;
                                          }
                                          if ( v174 - (int)v650 < v613 )
                                          {
                                            goto LABEL_223;
                                          }
                                          v164 = RtlUIntAdd((UINT)v650, v613, (UINT *)&v650);
                                          if ( v164 < 0 )
                                          {
LABEL_265:
                                            pullResult = (ULONGLONG)v54;
                                            v193 = 0LL;
                                            goto LABEL_266;
                                          }
                                          if ( v176 != (_DWORD)v650
                                            || (unsigned int)(v177 + v175 + ullAddend) + 12LL != v176 )
                                          {
                                            goto LABEL_223;
                                          }
                                          v178 = GetProcessHeap();
                                          v179 = (SIZE_T *)HeapAlloc(v178, 8u, 0x30uLL);
                                          v650 = v179;
                                          v180 = v179;
                                          if ( !v179 )
                                          {
                                            goto LABEL_167;
                                          }
                                          if ( Src )
                                          {
                                            *(_DWORD *)v179 = v626[0];
                                            v181 = GetProcessHeap();
                                            v182 = HeapAlloc(v181, 8u, Size);
                                            if ( !v182 )
                                            {
                                              goto LABEL_253;
                                            }
                                            v180[1] = (SIZE_T)v182;
                                            memcpy_0(v182, Src, Size);
                                          }
                                          else
                                          {
                                            *(_DWORD *)v179 = 0;
                                            v179[1] = 0LL;
                                          }
                                          if ( !dwBytes )
                                          {
                                            *((_DWORD *)v180 + 4) = 0;
                                            v180[3] = 0LL;
                                            goto LABEL_251;
                                          }
                                          *((_DWORD *)v180 + 4) = ullAddend;
                                          v183 = GetProcessHeap();
                                          v184 = HeapAlloc(v183, 8u, (SIZE_T)lpMem);
                                          if ( v184 )
                                          {
                                            v180[3] = (SIZE_T)v184;
                                            memcpy_0(v184, (const void *)dwBytes, (size_t)lpMem);
LABEL_251:
                                            if ( pullResult )
                                            {
                                              v185 = v613;
                                              *((_DWORD *)v180 + 8) = v613;
                                              Size = v185;
                                              v186 = GetProcessHeap();
                                              v187 = HeapAlloc(v186, 8u, Size);
                                              if ( !v187 )
                                              {
                                                goto LABEL_253;
                                              }
                                              v180[5] = (SIZE_T)v187;
                                              memcpy_0(v187, (const void *)pullResult, Size);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v180 + 8) = 0;
                                              v180[5] = 0LL;
                                            }
                                            v193 = v180;
                                            v164 = 0;
                                            v605 = v193;
LABEL_264:
                                            pullResult = (ULONGLONG)v54;
                                            goto LABEL_266;
                                          }
LABEL_253:
                                          v164 = STATUS_NO_MEMORY;
                                          v188 = v650;
                                          pullResult = (ULONGLONG)v54;
                                          LODWORD(uAddend) = v11;
                                          Size = v650[1];
                                          if ( Size )
                                          {
                                            v189 = GetProcessHeap();
                                            HeapFree(v189, 0, (LPVOID)Size);
                                            v188 = v650;
                                            v650[1] = 0LL;
                                          }
                                          Size = v188[3];
                                          if ( Size )
                                          {
                                            v190 = GetProcessHeap();
                                            HeapFree(v190, 0, (LPVOID)Size);
                                            v188 = v650;
                                            v650[3] = 0LL;
                                          }
                                          Size = v188[5];
                                          if ( Size )
                                          {
                                            v191 = GetProcessHeap();
                                            HeapFree(v191, 0, (LPVOID)Size);
                                            v650[5] = 0LL;
                                          }
                                          v192 = GetProcessHeap();
                                          HeapFree(v192, 0, v650);
                                          v193 = 0LL;
                                          v605 = 0LL;
                                          pullResult = (ULONGLONG)v54;
                                          v623 = v2;
                                          LODWORD(uAddend) = v11;
LABEL_266:
                                          v3 = v164 | 0x10000000;
                                          if ( v3 < 0 )
                                          {
                                            goto LABEL_340;
                                          }
                                          if ( !v193 || (Src = (void *)v193[1]) == 0LL || !*(_DWORD *)v193 )
                                          {
                                            v3 = -805306355;
LABEL_296:
                                            v620 = 0LL;
                                            goto LABEL_340;
                                          }
                                          v627 = *(unsigned int *)v193 - 8LL;
                                          v194 = v627;
                                          v620 = DirectUI::HAlloc((DirectUI *)v627);
                                          v195 = (DirectUI *)v620;
                                          if ( !v620 )
                                          {
LABEL_295:
                                            v3 = -805306367;
                                            goto LABEL_296;
                                          }
                                          v196 = (unsigned __int8 *)Src;
                                          v197 = 0;
                                          LOBYTE(v650) = 0;
                                          v612 = (LPVOID)0x7F1137FAB69605ELL;
                                          ullAugend = (ULONGLONG)Src;
                                          Size = (SIZE_T)v620;
                                          v198 = v194 & 7;
                                          if ( (v194 & 7) != 0 )
                                          {
                                            v199 = 0;
                                            v624 = 0;
                                            v613 = 0;
                                            v200 = 0;
                                            do
                                            {
                                              v201 = *v196++;
                                              LODWORD(ullAddend) = 8 * v199;
                                              if ( (unsigned int)v199 >= 4 )
                                              {
                                                v202 = (v201 << (56 - ullAddend)) | v624;
                                                v624 = v202;
                                              }
                                              else
                                              {
                                                v202 = v624;
                                                v200 |= v201 << (24 - ullAddend);
                                              }
                                              ++v199;
                                            }
                                            while ( v199 < (int)v198 );
                                            v613 = v200;
                                            ullAugend = (ULONGLONG)v196;
                                            LODWORD(ullAddend) = 0;
                                            v203 = v202 ^ 0x699A899C;
                                            v204 = v200 ^ 0x92F65A5;
                                            v205 = v200 ^ 0x92F65A5;
                                            v206 = v203;
                                            if ( (v194 & 7) != 0 )
                                            {
                                              v207 = v620;
                                              do
                                              {
                                                Size = (SIZE_T)(v207 + 1);
                                                if ( (unsigned int)ullAddend >= 4 )
                                                {
                                                  v206 = __ROR4__(v206, 24);
                                                  v208 = v206;
                                                }
                                                else
                                                {
                                                  v205 = __ROR4__(v205, 24);
                                                  v208 = v205;
                                                }
                                                *v207 = v208;
                                                LODWORD(ullAddend) = ullAddend + 1;
                                                v207 = (_BYTE *)Size;
                                              }
                                              while ( (int)ullAddend < (int)v198 );
                                            }
                                            if ( (unsigned int)v198 <= 4 )
                                            {
                                              v209 = 0;
                                              if ( (unsigned int)v198 < 4 )
                                              {
                                                v198 = (unsigned int)(32 - 8 * v198);
                                                v204 = v204 >> v198 << v198;
                                              }
                                            }
                                            else
                                            {
                                              v198 = (unsigned int)(64 - 8 * v198);
                                              v209 = v203 >> v198 << v198;
                                            }
                                            v196 = (unsigned __int8 *)ullAugend;
                                          }
                                          else
                                          {
                                            v209 = 0;
                                            v613 = 0;
                                            v204 = 0;
                                            v624 = -1;
                                          }
                                          if ( v194 >> 3 )
                                          {
                                            v210 = HIDWORD(v612);
                                            v211 = (_BYTE *)Size;
                                            v212 = HIDWORD(v612) ^ 0xAB69605E;
                                            v213 = v624;
                                            v214 = v613;
                                            LODWORD(ullAddend) = WORD2(v612);
                                            v625 = 24670;
                                            v215 = v194 >> 3;
                                            v626[0] = HIDWORD(v612) ^ 0xAB69605E;
                                            do
                                            {
                                              v216 = v196[3] | ((v196[2] | ((v196[1] | (*v196 << 8)) << 8)) << 8);
                                              v217 = v204 ^ v216;
                                              v218 = v196[7] | ((v196[6] | ((v196[5] | (v196[4] << 8)) << 8)) << 8);
                                              ullAugend = (ULONGLONG)(v196 + 8);
                                              v219 = v209 ^ v218 ^ v204 ^ v216 ^ v212;
                                              v220 = v217 ^ (__ROR4__(v219, 22)
                                                           + ullAddend * __ROR4__(v219 + 1419157410, 27));
                                              v221 = v219 ^ (WORD1(v612) * __ROR4__(v210 + v220, 9) - __ROR4__(v220, 30));
                                              v222 = v220 ^ (v625 * (v221 - ullAddend) - (v221 >> 13));
                                              v223 = v221 ^ (HIWORD(v612) * __ROR4__(WORD1(v612) ^ v222, 26)
                                                           - __ROR4__(v222, 30));
                                              v224 = v222 ^ (v210 - (v223 ^ 0xAB69605E));
                                              v225 = v223 ^ (WORD1(v612) * (v224 ^ ullAddend)) ^ __ROR4__(v224, 6);
                                              v226 = v224 ^ (__ROR4__(v225, 30) + v625 * __ROR4__(v210 + v225, 15));
                                              v227 = v225 ^ (HIWORD(v612) * __ROR4__(v226 + 1419157410, 14)
                                                           - __ROR4__(v226, 24));
                                              v228 = v226 ^ __ROR4__(v227, 10) ^ (ullAddend
                                                                                * __ROR4__(v227 ^ 0xAB69605E, 12));
                                              v229 = v228 ^ (HIWORD(v612)
                                                           * (v625
                                                            + __ROR4__(
                                                                ~(v227 ^ (v228 >> 10) ^ (WORD1(v612)
                                                                                       * (v228 ^ HIWORD(v612)))),
                                                                5)));
                                              v230 = v227 ^ (v228 >> 10) ^ (WORD1(v612) * (v228 ^ HIWORD(v612))) ^ (v229 - HIWORD(v612)) ^ 0xAB69605E;
                                              v231 = v229 ^ ((v230 >> 2) + ullAddend * __ROR4__(v230 ^ HIWORD(v612), 30));
                                              v232 = v230 ^ (__ROR4__(v231, 25) + WORD1(v612) * __ROR4__(v231 - v210, 6));
                                              v233 = v231 ^ (v625 * (v232 ^ ullAddend) + __ROR4__(v232, 9));
                                              v234 = v232 ^ (__ROR4__(v233, 25)
                                                           + HIWORD(v612) * __ROR4__(v233 ^ WORD1(v612), 27));
                                              v235 = v210 ^ v233 ^ v234 ^ 0xAB69605E;
                                              v236 = v234 ^ (ullAddend * (__ROR4__(v235, 3) - WORD1(v612)));
                                              v237 = v235 ^ (v625 * __ROR4__(v236 - v210, 1) - __ROR4__(v236, 6));
                                              v238 = v236 ^ (__ROR4__(v237, 18)
                                                           + HIWORD(v612) * __ROR4__(v237 - 1419157410, 29));
                                              v196 = (unsigned __int8 *)ullAugend;
                                              v198 = v237 ^ (unsigned int)(ullAddend * __ROR4__(v238 - 1419157410, 17)
                                                                         - __ROR4__(v238, 14));
                                              v239 = v238 ^ ((unsigned int)v198 >> 3) ^ (WORD1(v612) * (v198 ^ v625));
                                              v240 = __ROR4__(v239, 30);
                                              v241 = v210 ^ v239;
                                              v209 = v213 ^ v239;
                                              v213 = v218;
                                              v212 = v626[0];
                                              v204 = v214 ^ v198 ^ v240 ^ (v625 * __ROR4__(v241, 28));
                                              v214 = v216;
                                              v211[3] = v204;
                                              v211[7] = v209;
                                              v211[2] = __ROR4__(v204, 8);
                                              v211[6] = __ROR4__(v209, 8);
                                              v211[1] = __ROR4__(v204, 16);
                                              v211[5] = __ROR4__(v209, 16);
                                              *v211 = __ROR4__(v204, 24);
                                              v211[4] = __ROR4__(v209, 24);
                                              v211 += 8;
                                              --v215;
                                            }
                                            while ( v215 );
                                            v197 = (unsigned __int8)v650;
                                            v2 = v623;
                                            v54 = (unsigned int *)pullResult;
                                            v11 = uAddend;
                                            v7 = (_OWORD *)v629;
                                            v195 = (DirectUI *)v620;
                                            v194 = v627;
                                          }
                                          for ( i3 = 0LL; i3 < v194; ++i3 )
                                          {
                                            v197 ^= *((_BYTE *)v195 + i3);
                                          }
                                          if ( v197 != *(_QWORD *)((char *)Src + v194) )
                                          {
                                            DirectUI::HFree(v195, (void *)v198);
                                            goto LABEL_295;
                                          }
                                          LODWORD(v650) = 0;
                                          ullAugend = (ULONGLONG)v195;
                                          if ( (unsigned int)v194 < 4 )
                                          {
                                            goto LABEL_301;
                                          }
                                          v243 = RtlULongLongAdd((ULONGLONG)v195, 4uLL, &ullAugend);
                                          if ( v243 >= 0 )
                                          {
                                            v243 = RtlUIntAdd(0, v244, (UINT *)&v650);
                                            if ( v243 >= 0 )
                                            {
                                              if ( (int)v627 - (int)v650 >= (unsigned int)v247 )
                                              {
                                                LODWORD(uAddend) = *(_DWORD *)ullAugend;
                                                v243 = RtlULongLongAdd(ullAugend, v247, &ullAugend);
                                                if ( v243 < 0 )
                                                {
                                                  goto LABEL_337;
                                                }
                                                v243 = RtlUIntAdd((UINT)v650, v248, (UINT *)&v650);
                                                if ( v243 < 0 )
                                                {
                                                  goto LABEL_337;
                                                }
                                                if ( (int)v627 - (int)v650 >= (unsigned int)uAddend )
                                                {
                                                  v243 = RtlUIntAdd((UINT)v650, uAddend, (UINT *)&v650);
                                                  if ( v243 < 0 )
                                                  {
                                                    goto LABEL_337;
                                                  }
                                                  if ( (unsigned __int64)v620 + (unsigned int)v627 >= ullAugend + v249
                                                    && (unsigned __int64)v620 + (unsigned int)v627 - v249 - ullAugend < 8 )
                                                  {
                                                    v626[0] = *(_DWORD *)v620;
                                                    v629 = 0LL;
                                                    Size = 0LL;
                                                    Src = 0LL;
                                                    LODWORD(v650) = 0;
                                                    if ( ullAugend )
                                                    {
                                                      lpMem = (LPVOID)ullAugend;
                                                      v250 = RtlULongLongAdd(ullAugend, v249, &v629);
                                                      v609 = v251;
                                                      v243 = v250;
                                                      puResult = v252;
                                                      if ( v250 >= 0 )
                                                      {
                                                        v253 = v629;
                                                        v254 = lpMem;
                                                        while ( (unsigned __int64)v254 < v253 )
                                                        {
                                                          v243 = RtlULongLongAdd((ULONGLONG)v254, 4uLL, &Size);
                                                          if ( v243 < 0 )
                                                          {
                                                            goto LABEL_324;
                                                          }
                                                          if ( Size > v256 )
                                                          {
                                                            goto LABEL_323;
                                                          }
                                                          v257 = *v255;
                                                          LODWORD(ullAddend) = 0;
                                                          v243 = RtlUIntAdd(4u, v257, (UINT *)&ullAddend);
                                                          if ( v243 < 0 )
                                                          {
                                                            goto LABEL_338;
                                                          }
                                                          v243 = RtlULongLongAdd(
                                                                   v258,
                                                                   (unsigned int)ullAddend,
                                                                   (ULONGLONG *)&Src);
                                                          if ( v243 < 0 )
                                                          {
                                                            goto LABEL_324;
                                                          }
                                                          v254 = Src;
                                                          if ( (unsigned __int64)Src > v253 )
                                                          {
                                                            goto LABEL_323;
                                                          }
                                                          LODWORD(v650) = (_DWORD)v650 + 1;
                                                        }
                                                        if ( v254 == (LPVOID)v253 )
                                                        {
                                                          goto LABEL_329;
                                                        }
LABEL_323:
                                                        v243 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_338;
                                                      }
LABEL_324:
                                                      v259 = v611;
                                                    }
                                                    else
                                                    {
                                                      v243 = 0;
                                                      v609 = v246;
                                                      puResult = v245;
LABEL_329:
                                                      v260 = (unsigned int)uAddend;
                                                      v261 = 0LL;
                                                      v629 = 0LL;
                                                      if ( (_DWORD)uAddend )
                                                      {
                                                        v262 = GetProcessHeap();
                                                        v629 = (ULONGLONG)HeapAlloc(v262, 8u, (unsigned int)uAddend);
                                                        v261 = (void *)v629;
                                                        if ( !v629 )
                                                        {
                                                          v243 = STATUS_NO_MEMORY;
                                                          goto LABEL_338;
                                                        }
                                                        v260 = (unsigned int)uAddend;
                                                        v243 = 0;
                                                      }
                                                      if ( ullAugend )
                                                      {
                                                        memcpy_0(v261, (const void *)ullAugend, v260);
                                                      }
                                                      v618 = (LPVOID)v629;
                                                      v259 = (unsigned int)v650;
                                                      v611 = (unsigned int)v650;
                                                    }
                                                    if ( v243 < 0 || v626[0] == v259 )
                                                    {
                                                      goto LABEL_338;
                                                    }
LABEL_301:
                                                    v243 = STATUS_DATA_ERROR;
LABEL_338:
                                                    v3 = v243 | 0x10000000;
                                                    goto LABEL_340;
                                                  }
                                                }
                                              }
                                              v243 = STATUS_DATA_ERROR;
                                            }
                                          }
LABEL_337:
                                          puResult = v245;
                                          v609 = v246;
                                          goto LABEL_338;
                                        }
                                      }
                                      else
                                      {
                                        v159 = GetLastError();
                                        v3 = v159;
                                        if ( v159 > 0 )
                                        {
                                          v3 = (unsigned __int16)v159 | 0x80070000;
                                        }
                                        if ( v3 >= 0 )
                                        {
                                          v3 = -2147467259;
                                          goto LABEL_340;
                                        }
                                      }
                                      if ( v3 == -805306333 )
                                      {
                                        v3 = -2147024774;
                                        goto LABEL_340;
                                      }
                                      if ( v3 >= 0 )
                                      {
                                        v162 = (unsigned int)v650;
                                        goto LABEL_222;
                                      }
                                    }
                                    else
                                    {
                                      v3 = -805306345;
                                      v54 = 0LL;
                                    }
LABEL_340:
                                    if ( !v609 )
                                    {
                                      goto LABEL_342;
                                    }
                                    goto LABEL_341;
                                  }
                                }
                                else
                                {
LABEL_194:
                                  v3 = -1073741811;
                                }
LABEL_188:
                                LODWORD(v650) = 0;
                                goto LABEL_340;
                              }
                            }
                          }
                          v108 = -1073741801;
                          v123 = uAddend;
                          v650 = 0LL;
                          Size = *(_QWORD *)(uAddend + 8);
                          if ( Size )
                          {
                            v124 = GetProcessHeap();
                            HeapFree(v124, 0, (LPVOID)Size);
                            v123 = uAddend;
                            *(_QWORD *)(uAddend + 8) = 0LL;
                          }
                          Size = *(_QWORD *)(v123 + 24);
                          if ( Size )
                          {
                            v125 = GetProcessHeap();
                            HeapFree(v125, 0, (LPVOID)Size);
                            v123 = uAddend;
                            *(_QWORD *)(uAddend + 24) = 0LL;
                          }
                          Size = *(_QWORD *)(v123 + 40);
                          if ( Size )
                          {
                            v126 = GetProcessHeap();
                            HeapFree(v126, 0, (LPVOID)Size);
                            *(_QWORD *)(uAddend + 40) = 0LL;
                          }
                          v127 = GetProcessHeap();
                          HeapFree(v127, 0, (LPVOID)uAddend);
                        }
                        else
                        {
                          v108 = -1073741801;
                          v650 = 0LL;
                        }
                        v109 = v616;
                        goto LABEL_140;
                      }
                    }
                    v301 = GetProcessHeap();
                    HeapFree(v301, 0, v52);
                  }
                }
                v3 = -805306219;
                goto LABEL_444;
              }
              for ( i4 = 0; i4 < v46; ++i4 )
              {
                v48 = *v45 + 4;
                if ( v48 < v42 || (UINT *)((char *)v45 + v48) < v45 )
                {
                  goto LABEL_434;
                }
                v45 = (UINT *)((char *)v45 + v48);
              }
              if ( v45 + 1 >= v45 )
              {
                if ( (unsigned __int64)(v45 + 2) <= *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                {
                  *v45 = v42;
                  v45[1] = v42;
                  goto LABEL_105;
                }
LABEL_103:
                v3 = -1073741789;
                goto LABEL_438;
              }
LABEL_434:
              v3 = v38;
              goto LABEL_438;
            }
          }
        }
        else
        {
          v3 = -1073741811;
        }
        v38 = -1073741675;
        goto LABEL_79;
      }
    }
LABEL_436:
    v3 = -1073741675;
    goto LABEL_438;
  }
  v3 = -2147024882;
LABEL_826:
  v603 = v638;
LABEL_827:
  if ( v1 )
  {
    LocalFree(v1);
  }
  return v3 >= 0
      && v603
      && (!(unsigned int)IsOS_OS_ANYSERVER()
       || (int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 L"AllowPersonalization",
                 0,
                 &v640) >= 0
       && v640);
}
