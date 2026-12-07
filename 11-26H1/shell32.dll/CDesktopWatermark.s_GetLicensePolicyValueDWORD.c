/*
 * XREFs of ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 */

__int64 __fastcall CDesktopWatermark::s_GetLicensePolicyValueDWORD(unsigned int *a1, const unsigned __int16 *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v6; // rax
  ULONGLONG v7; // r11
  HANDLE v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r11
  _OWORD *v11; // r10
  const unsigned __int16 *v12; // r9
  __int64 v13; // rsi
  int v14; // r13d
  int v15; // r12d
  int v16; // esi
  void *v17; // r14
  void *v18; // rcx
  int v19; // ebx
  unsigned int v20; // edi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // edx
  unsigned int v25; // r8d
  unsigned int v26; // eax
  int v27; // ecx
  unsigned int v28; // esi
  HANDLE v29; // rax
  _DWORD *v30; // rax
  char *v31; // r8
  unsigned int v32; // ecx
  unsigned int i; // edx
  unsigned int v34; // eax
  char *v35; // rdx
  unsigned int v36; // ecx
  unsigned int j; // r8d
  unsigned int v38; // eax
  char *v39; // rdx
  unsigned int v40; // ecx
  unsigned int k; // r8d
  unsigned int v42; // eax
  SIZE_T v43; // rax
  unsigned int v44; // edx
  _WORD *v45; // rcx
  __int64 v46; // r8
  HANDLE v47; // rax
  HANDLE v48; // rax
  HANDLE v49; // rax
  HANDLE v50; // rax
  void *v51; // rax
  int *v52; // rax
  __int64 v53; // r9
  _DWORD *v54; // r8
  unsigned int v55; // ecx
  unsigned int v56; // eax
  _DWORD *v57; // r8
  unsigned int m; // ecx
  unsigned int v59; // eax
  _DWORD *v60; // rdx
  unsigned int v61; // ecx
  unsigned int n; // r8d
  unsigned int v63; // eax
  unsigned int v64; // ecx
  unsigned __int64 v65; // rsi
  HANDLE v66; // rax
  _DWORD *v67; // rax
  void *v68; // r14
  _DWORD *v69; // rdx
  HANDLE v70; // rax
  ULONGLONG v71; // rax
  SIZE_T v72; // rsi
  HANDLE v73; // rax
  char *v74; // rax
  unsigned int v75; // r9d
  char *v76; // rsi
  unsigned __int8 v77; // al
  ULONGLONG v78; // rcx
  unsigned __int8 *v79; // r10
  _BYTE *v80; // r8
  int v81; // edx
  unsigned int v82; // r8d
  unsigned int v83; // r9d
  _BYTE *v84; // rdi
  ULONGLONG v85; // r13
  int v86; // r14d
  int v87; // r15d
  int v88; // eax
  int v89; // esi
  int v90; // r11d
  int v91; // edx
  int v92; // r9d
  int v93; // r10d
  int v94; // r9d
  int v95; // r10d
  int v96; // r8d
  int v97; // r9d
  int v98; // r10d
  unsigned int v99; // edx
  int v100; // r8d
  int v101; // ecx
  int v102; // edx
  int v103; // r8d
  UINT v104; // r9d
  int v105; // edx
  unsigned int v106; // r8d
  unsigned int v107; // r9d
  int v108; // edx
  int v109; // r8d
  int v110; // r9d
  UINT v111; // edx
  int v112; // r8d
  int v113; // r9d
  int v114; // edx
  int v115; // r8d
  unsigned int v116; // r9d
  int v117; // edx
  int v118; // ecx
  HANDLE v119; // rax
  _DWORD *v120; // rsi
  HANDLE v121; // rax
  void *v122; // rax
  HANDLE v123; // rax
  _OWORD *v124; // rax
  HANDLE v125; // rax
  _QWORD *v126; // rax
  int v127; // esi
  const void *v128; // rdx
  _QWORD *v129; // rsi
  HANDLE v130; // rax
  _OWORD *v131; // rax
  _OWORD *v132; // r14
  HANDLE v133; // rax
  _QWORD *v134; // rax
  HANDLE v135; // rax
  _DWORD *v136; // rax
  UINT v137; // r10d
  unsigned __int64 v138; // r8
  UINT v139; // ecx
  UINT ii; // edx
  unsigned int v141; // eax
  _DWORD *v142; // rbx
  void *v143; // r12
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  unsigned __int64 v147; // rdx
  UINT v148; // ecx
  UINT jj; // r8d
  unsigned int v150; // eax
  unsigned __int64 v151; // rdx
  UINT v152; // ecx
  UINT kk; // r8d
  unsigned int v154; // eax
  LPVOID v155; // rax
  UINT v156; // eax
  UINT v157; // r12d
  HANDLE v158; // rax
  _DWORD *v159; // rax
  _DWORD *v160; // rdx
  HANDLE v161; // rax
  LPVOID v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  HANDLE v166; // rax
  void *v167; // rcx
  HANDLE v168; // rax
  ULONGLONG v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  HANDLE v173; // rax
  int *v174; // rax
  int v175; // ecx
  _DWORD *v176; // rdx
  int i4; // r9d
  __int64 v178; // rax
  _DWORD *v179; // r8
  void *v180; // rax
  HANDLE v181; // rax
  LPVOID *v182; // r14
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  HANDLE v187; // rax
  HANDLE v188; // rax
  LPVOID *v189; // r14
  HANDLE v190; // rax
  HANDLE v191; // rax
  HANDLE v192; // rax
  HANDLE v193; // rax
  HANDLE v194; // rax
  int *v195; // rsi
  int v196; // r10d
  _DWORD *v197; // rcx
  int i1; // r8d
  _DWORD *v199; // rdx
  LPVOID *v200; // rax
  _DWORD *v201; // rcx
  unsigned int i2; // r8d
  _DWORD *v203; // rdx
  _DWORD *v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // r9d
  size_t v207; // r8
  unsigned int *v208; // rdx
  _DWORD *v209; // rcx
  unsigned int i3; // r9d
  _DWORD *v211; // rdx
  unsigned int *v212; // rax
  unsigned int v213; // r9d
  unsigned int v214; // esi
  _DWORD *v215; // rcx
  _DWORD *v216; // rdx
  _DWORD *v217; // rdx
  unsigned int v218; // edx
  unsigned int v219; // esi
  HANDLE v220; // rax
  __int128 v221; // rax
  FARPROC v222; // rax
  int v223; // eax
  unsigned int v224; // r8d
  int v225; // edx
  UINT v226; // eax
  UINT v227; // esi
  HANDLE v228; // rax
  _DWORD *v229; // rax
  const void **v230; // rsi
  HANDLE v231; // rax
  SIZE_T v232; // r8
  _DWORD *v233; // rdx
  unsigned int *v234; // rcx
  char *v235; // rax
  char *v236; // r8
  char *v237; // rcx
  void *v238; // rcx
  SIZE_T v239; // rcx
  SIZE_T v240; // r9
  SIZE_T v241; // r11
  unsigned int v242; // r10d
  SIZE_T v243; // r10
  unsigned int v244; // esi
  unsigned int v245; // r11d
  unsigned int v246; // r9d
  unsigned int v247; // esi
  HANDLE v248; // rax
  _QWORD *v249; // rax
  _QWORD *v250; // rsi
  const void *v251; // r14
  HANDLE v252; // rax
  size_t v253; // r15
  void *v254; // rax
  void *v255; // r15
  HANDLE v256; // rax
  size_t v257; // r14
  void *v258; // rax
  const void *v259; // r14
  unsigned int v260; // eax
  unsigned int v261; // r15d
  HANDLE v262; // rax
  void *v263; // rax
  int v264; // esi
  LPVOID v265; // rax
  HANDLE v266; // rax
  HANDLE v267; // rax
  HANDLE v268; // rax
  HANDLE v269; // rax
  void *v270; // r14
  unsigned __int64 v271; // rsi
  unsigned int *v272; // rax
  unsigned int *v273; // r10
  unsigned __int8 v274; // al
  unsigned __int8 *v275; // r11
  unsigned __int64 v276; // rdx
  int v277; // r9d
  unsigned int v278; // r8d
  int v279; // r15d
  unsigned __int64 v280; // r13
  _BYTE *v281; // rbx
  int v282; // r12d
  int v283; // r10d
  UINT v284; // eax
  int v285; // r14d
  int v286; // edx
  int v287; // esi
  unsigned int v288; // r8d
  int v289; // r9d
  unsigned int v290; // edx
  int v291; // r8d
  int v292; // r9d
  unsigned int v293; // edx
  int v294; // r8d
  int v295; // r10d
  int v296; // r11d
  unsigned int v297; // r9d
  int v298; // r8d
  unsigned int v299; // r9d
  int v300; // r10d
  int v301; // r11d
  int v302; // edx
  int v303; // r8d
  unsigned int v304; // r9d
  int v305; // edx
  int v306; // r10d
  int v307; // r8d
  unsigned int v308; // r9d
  int v309; // ecx
  int v310; // r8d
  unsigned __int64 i5; // rcx
  signed int v312; // eax
  UINT v313; // r14d
  int v314; // r9d
  int v315; // r8d
  unsigned int v316; // ecx
  unsigned int v317; // r9d
  int v318; // r14d
  int v319; // ecx
  unsigned int v320; // r11d
  _BYTE *v321; // rbx
  char v322; // di
  void *v323; // rax
  UINT v324; // r9d
  unsigned int v325; // edx
  unsigned int v326; // r8d
  int v327; // r9d
  _BYTE *v328; // rdi
  char *v329; // r13
  UINT v330; // r14d
  int v331; // r12d
  int v332; // r15d
  int v333; // esi
  int v334; // r11d
  int v335; // edx
  int v336; // r9d
  int v337; // r10d
  int v338; // r9d
  int v339; // r10d
  int v340; // r8d
  int v341; // r9d
  int v342; // r10d
  unsigned int v343; // edx
  int v344; // r8d
  int v345; // ecx
  int v346; // edx
  int v347; // r8d
  int v348; // r9d
  int v349; // edx
  unsigned int v350; // r8d
  unsigned int v351; // r9d
  int v352; // edx
  int v353; // r8d
  int v354; // r9d
  int v355; // edx
  int v356; // r8d
  int v357; // r9d
  int v358; // edx
  int v359; // r8d
  unsigned int v360; // r9d
  int v361; // edx
  unsigned int v362; // r9d
  unsigned __int8 *v363; // r10
  unsigned int *v364; // r12
  unsigned __int8 v365; // al
  const void **v366; // rsi
  HANDLE v367; // rax
  unsigned int *v368; // rax
  unsigned int *v369; // rbx
  HANDLE v370; // rax
  void *v371; // rax
  HANDLE v372; // rax
  _OWORD *v373; // rax
  HANDLE v374; // rax
  _QWORD *v375; // rax
  ULONGLONG v376; // rax
  HANDLE v377; // rax
  HANDLE v378; // rax
  HANDLE v379; // rax
  HANDLE v380; // rax
  HANDLE v381; // rax
  LPVOID v382; // rax
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  HANDLE v393; // rax
  _QWORD *v394; // rbx
  void *v395; // rdi
  HANDLE v396; // rax
  void *v397; // rdi
  HANDLE v398; // rax
  void *v399; // rdi
  HANDLE v400; // rax
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  int v404; // ecx
  unsigned int v405; // r10d
  int v406; // edx
  unsigned int v407; // eax
  unsigned int v408; // r11d
  _DWORD *v409; // r10
  UINT v410; // eax
  _DWORD *v411; // rbx
  UINT v412; // eax
  UINT v413; // ebx
  HANDLE v414; // rax
  unsigned int *v415; // rax
  void *v416; // rbx
  FARPROC ProcAddress; // rax
  int LastError; // eax
  UINT v419; // edx
  UINT *v420; // r10
  UINT mm; // eax
  UINT *v422; // rbx
  unsigned int v423; // eax
  int v424; // edx
  int v425; // edx
  unsigned int v426; // ecx
  unsigned int v427; // ebx
  HANDLE v428; // rax
  char *v429; // rax
  char *v430; // rbx
  HANDLE v431; // rax
  char *v432; // r8
  char *v433; // rdx
  unsigned int *v434; // rcx
  char *v435; // rax
  char *v436; // r8
  char *v437; // rcx
  void *v438; // r8
  SIZE_T v439; // rcx
  char *v440; // r8
  unsigned __int64 v441; // r10
  unsigned int v442; // r9d
  SIZE_T v443; // r9
  unsigned int v444; // r11d
  unsigned int v445; // r10d
  UINT v446; // r8d
  unsigned int v447; // r11d
  HANDLE v448; // rax
  _QWORD *v449; // rax
  HANDLE v450; // rax
  void *v451; // rcx
  HANDLE v452; // rax
  void *v453; // rcx
  SIZE_T v454; // rcx
  HANDLE v455; // rax
  void *v456; // rcx
  int v457; // ecx
  ULONGLONG v458; // rax
  HANDLE v459; // rax
  HANDLE v460; // rax
  HANDLE v461; // rax
  HANDLE v462; // rax
  int v463; // ecx
  void *v464; // rax
  _DWORD *v465; // r9
  unsigned __int64 v466; // r8
  unsigned __int8 v467; // al
  unsigned __int8 *v468; // r10
  unsigned __int64 v469; // rdx
  unsigned int v470; // r10d
  int v471; // r15d
  unsigned __int8 *v472; // r14
  int v473; // r12d
  char *v474; // r13
  _BYTE *v475; // rax
  int v476; // ecx
  int v477; // esi
  int v478; // ebx
  int v479; // esi
  int v480; // ebx
  int v481; // r8d
  UINT v482; // r9d
  unsigned int v483; // edx
  UINT v484; // r8d
  int v485; // r9d
  unsigned int v486; // edx
  UINT v487; // r8d
  int v488; // r10d
  int v489; // r11d
  UINT v490; // r9d
  int v491; // edx
  int v492; // r8d
  unsigned int v493; // r9d
  UINT v494; // edx
  int v495; // r8d
  UINT v496; // r9d
  int v497; // edx
  int v498; // r8d
  UINT v499; // r9d
  int v500; // r10d
  UINT v501; // r8d
  unsigned int v502; // r11d
  int v503; // r10d
  unsigned __int64 v504; // rcx
  char *v505; // rdx
  char *v506; // r10
  void *v507; // rax
  HANDLE v508; // rax
  void *v509; // rcx
  void *v510; // r8
  unsigned int v511; // r10d
  int v512; // eax
  unsigned int v513; // r11d
  UINT v514; // r10d
  bool v515; // sf
  UINT v516; // ecx
  int v517; // edi
  int v518; // r14d
  int v519; // r11d
  char v520; // r13
  _BYTE *v521; // rcx
  unsigned int v522; // r11d
  int v523; // ebx
  int v524; // edi
  int v525; // r14d
  char v526; // al
  __int64 v527; // rax
  int v528; // esi
  _DWORD *v529; // r11
  void *v530; // rax
  void *v531; // r11
  HANDLE v532; // rax
  SIZE_T v533; // rcx
  void *v534; // rdx
  void *v535; // r8
  void *v536; // r9
  void *v537; // rax
  ULONGLONG v538; // r8
  SIZE_T v539; // rdx
  _BYTE *v540; // r11
  void *v541; // rdi
  unsigned int *v542; // r11
  SIZE_T v543; // r11
  unsigned __int64 v544; // r11
  ULONGLONG v545; // rdx
  unsigned int v546; // r10d
  _DWORD *v547; // rcx
  ULONGLONG v548; // rcx
  int nn; // r10d
  unsigned int v550; // r11d
  NTSTATUS v551; // eax
  int v552; // r10d
  NTSTATUS v553; // eax
  int v554; // r11d
  int v555; // r8d
  unsigned int v556; // ecx
  unsigned int v557; // r9d
  unsigned int v558; // ecx
  int v559; // r11d
  _BYTE *v560; // rdi
  char v561; // bl
  unsigned int v562; // r9d
  UINT v563; // r11d
  int v564; // ebx
  int v565; // r8d
  char v566; // di
  unsigned int v567; // r9d
  unsigned int v568; // edi
  unsigned int v569; // ecx
  int v570; // r11d
  _BYTE *v571; // rbx
  char v572; // r13
  HANDLE v573; // rax
  int v574; // [rsp+30h] [rbp-D0h]
  int v575; // [rsp+34h] [rbp-CCh]
  UINT v576; // [rsp+34h] [rbp-CCh]
  UINT puResult; // [rsp+38h] [rbp-C8h] BYREF
  int v578; // [rsp+3Ch] [rbp-C4h]
  LPVOID v579; // [rsp+40h] [rbp-C0h]
  ULONGLONG v580; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T v581; // [rsp+50h] [rbp-B0h]
  LPVOID v582; // [rsp+58h] [rbp-A8h]
  ULONGLONG ullAugend; // [rsp+60h] [rbp-A0h]
  LPVOID v584; // [rsp+68h] [rbp-98h]
  unsigned __int8 v585; // [rsp+70h] [rbp-90h]
  LPVOID v586; // [rsp+78h] [rbp-88h]
  SIZE_T v587; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+88h] [rbp-78h]
  LPVOID v589; // [rsp+90h] [rbp-70h]
  LPVOID v590; // [rsp+98h] [rbp-68h]
  _DWORD *v591; // [rsp+A0h] [rbp-60h]
  LPVOID v592; // [rsp+A8h] [rbp-58h]
  LPVOID v593; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v594; // [rsp+B8h] [rbp-48h]
  LPVOID v595; // [rsp+C0h] [rbp-40h]
  void *Src[2]; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v597; // [rsp+D8h] [rbp-28h]
  UINT v598; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+E8h] [rbp-18h]
  LPVOID v600; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h]
  UINT uAugend[4]; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v603; // [rsp+110h] [rbp+10h]
  SIZE_T pullResult; // [rsp+118h] [rbp+18h] BYREF
  int v605; // [rsp+120h] [rbp+20h]
  const void **v606; // [rsp+128h] [rbp+28h]
  unsigned int v607; // [rsp+130h] [rbp+30h]
  void *v608; // [rsp+138h] [rbp+38h]
  SIZE_T v609; // [rsp+140h] [rbp+40h]
  HMODULE phModule; // [rsp+148h] [rbp+48h] BYREF
  HMODULE hModule; // [rsp+150h] [rbp+50h] BYREF
  __int128 v612; // [rsp+158h] [rbp+58h] BYREF
  __int128 v613; // [rsp+168h] [rbp+68h]
  __int128 v614; // [rsp+178h] [rbp+78h] BYREF
  __int128 v615; // [rsp+188h] [rbp+88h]
  unsigned int *v616; // [rsp+198h] [rbp+98h]

  v597 = (SIZE_T)a2;
  v616 = a1;
  if ( !a2 )
  {
    return (unsigned int)-2147024809;
  }
  v607 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  v4 = v3;
  if ( v3 )
  {
    lpMem = v3;
    *(_OWORD *)Src = 0LL;
    v582 = 0LL;
    v593 = 0LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v575 = -805306367;
    ullAugend = (ULONGLONG)v6;
    v7 = 0LL;
    v605 = -1;
    if ( !v6 )
    {
      v16 = -1073741801;
      v574 = 0;
      v14 = 0;
      v17 = 0LL;
      v15 = 0;
      goto LABEL_80;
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
    v10 = v9;
    if ( v9 )
    {
      v11 = (_OWORD *)ullAugend;
      *v9 = qword_180724108;
      v582 = v9;
      pullResult = __rdtsc();
      v574 = 0;
      v12 = a2;
      v13 = 0x7FFFFFFFLL;
      v14 = 0;
      v15 = 0;
      while ( *v12 )
      {
        ++v12;
        if ( !--v13 )
        {
          v16 = -1073741762;
          goto LABEL_11;
        }
      }
      v574 = 0;
      if ( (unsigned int)(2 * (0x7FFFFFFF - v13) + 6) < 4 )
      {
        v16 = -1073741675;
LABEL_11:
        v17 = v11;
        goto LABEL_12;
      }
      v22 = 2 * (0x7FFFFFFF - v13) + 202;
      v578 = 0;
      v23 = -1;
      if ( v22 >= 0xC4 )
      {
        v23 = 2 * (0x7FFFFFFF - v13) + 202;
      }
      v16 = v22 < 0xC4 ? -805306219 : 0x10000000;
      if ( v22 < 0xC4
        || ((v24 = v23 + 8, v23 + 8 < v23) ? (v25 = -1, v26 = 7) : (v25 = v23 + 8, v26 = v23 + 16),
            v16 = v24 < v23 ? -805306219 : 0x10000000,
            v24 < v23) )
      {
        v574 = 0;
        goto LABEL_67;
      }
      v27 = -1;
      if ( v26 >= v25 )
      {
        v27 = v26;
      }
      v16 = v26 < v25 ? -805306219 : 0x10000000;
      if ( v26 < v25 )
      {
        goto LABEL_67;
      }
      HIDWORD(Src[0]) = v27;
      v28 = v27;
      v29 = GetProcessHeap();
      v30 = HeapAlloc(v29, 8u, v28);
      v7 = 0LL;
      if ( v30 )
      {
        Src[1] = v30;
        LODWORD(Src[0]) = 0;
        v14 = 0;
        v574 = 0;
        v15 = 0;
        if ( v30 + 1 < v30 )
        {
          goto LABEL_38;
        }
        if ( v30 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          goto LABEL_752;
        }
        *v30 = 4;
        v30[1] = 0;
        v31 = (char *)Src[1];
        v32 = ++LODWORD(Src[0]);
        if ( Src[1] )
        {
          for ( i = 0; i < v32; ++i )
          {
            v34 = *(_DWORD *)v31 + 4;
            if ( *(_DWORD *)v31 >= 0xFFFFFFFC || &v31[v34] < v31 )
            {
              goto LABEL_38;
            }
            v31 += v34;
          }
          if ( v31 + 4 < v31 )
          {
            goto LABEL_38;
          }
          if ( v31 + 164 > (char *)Src[1] + HIDWORD(Src[0]) )
          {
            goto LABEL_752;
          }
          v11 = (_OWORD *)ullAugend;
          *(_DWORD *)v31 = 160;
          *(_OWORD *)(v31 + 4) = *v11;
          *(_OWORD *)(v31 + 20) = v11[1];
          *(_OWORD *)(v31 + 36) = v11[2];
          *(_OWORD *)(v31 + 52) = v11[3];
          *(_OWORD *)(v31 + 68) = v11[4];
          *(_OWORD *)(v31 + 84) = v11[5];
          *(_OWORD *)(v31 + 100) = v11[6];
          *(_OWORD *)(v31 + 116) = v11[7];
          *(_OWORD *)(v31 + 132) = v11[8];
          *(_OWORD *)(v31 + 148) = v11[9];
        }
        else
        {
          v16 = RtlUIntAdd(HIDWORD(Src[0]), 0xA4u, (UINT *)Src + 1);
          if ( v16 < 0 )
          {
            goto LABEL_39;
          }
          v11 = (_OWORD *)ullAugend;
        }
        v35 = (char *)Src[1];
        v36 = ++LODWORD(Src[0]);
        if ( Src[1] )
        {
          for ( j = v7; j < v36; ++j )
          {
            v38 = *(_DWORD *)v35 + 4;
            if ( *(_DWORD *)v35 >= 0xFFFFFFFC || &v35[v38] < v35 )
            {
              goto LABEL_57;
            }
            v35 += v38;
          }
          if ( v35 + 4 < v35 )
          {
LABEL_57:
            v16 = -1073741675;
LABEL_58:
            v17 = v11;
LABEL_40:
            if ( v16 < 0 )
            {
              goto LABEL_80;
            }
            goto LABEL_106;
          }
          if ( v35 + 12 > (char *)Src[1] + HIDWORD(Src[0]) )
          {
            v16 = -1073741789;
            goto LABEL_58;
          }
          v10 = v582;
          *(_DWORD *)v35 = 8;
          *(_QWORD *)(v35 + 4) = *v10;
        }
        else
        {
          v16 = RtlUIntAdd(HIDWORD(Src[0]), 0xCu, (UINT *)Src + 1);
          if ( v16 < 0 )
          {
            goto LABEL_58;
          }
          v10 = v582;
        }
        v39 = (char *)Src[1];
        v40 = ++LODWORD(Src[0]);
        if ( Src[1] )
        {
          for ( k = 0; k < v40; ++k )
          {
            v42 = *(_DWORD *)v39 + 4;
            if ( *(_DWORD *)v39 >= 0xFFFFFFFC || &v39[v42] < v39 )
            {
              goto LABEL_66;
            }
            v39 += v42;
          }
          if ( v39 + 4 < v39 )
          {
LABEL_66:
            v16 = -1073741675;
          }
          else
          {
            if ( v39 + 12 <= (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v43 = pullResult;
              *(_DWORD *)v39 = 8;
              *(_QWORD *)(v39 + 4) = v43;
              v44 = LODWORD(Src[0]) + 1;
LABEL_71:
              v45 = (_WORD *)v597;
              v46 = 0x7FFFFFFFLL;
              LODWORD(Src[0]) = v44;
              while ( *v45 )
              {
                ++v45;
                if ( !--v46 )
                {
                  v16 = -1073741762;
                  goto LABEL_77;
                }
              }
              if ( 0x7FFFFFFF - v46 + 1 < (unsigned __int64)(0x7FFFFFFF - v46) )
              {
                v16 = -1073741675;
LABEL_77:
                v574 = 0;
                goto LABEL_11;
              }
              v7 = 0LL;
              v53 = (unsigned int)(2 * (0x7FFFFFFF - v46 + 1));
              if ( (_DWORD)v53 )
              {
                v54 = Src[1];
                if ( Src[1] )
                {
                  v55 = 0;
                  v574 = 0;
                  while ( v55 < v44 )
                  {
                    v56 = *v54 + 4;
                    if ( *v54 >= 0xFFFFFFFC || (_DWORD *)((char *)v54 + v56) < v54 )
                    {
                      goto LABEL_113;
                    }
                    v54 = (_DWORD *)((char *)v54 + v56);
                    ++v55;
                  }
                  if ( v54 + 1 < v54 )
                  {
LABEL_113:
                    v16 = -1073741675;
                    goto LABEL_114;
                  }
                  if ( (char *)v54 + v53 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
                  {
                    v16 = -1073741789;
                  }
                  else
                  {
                    v128 = (const void *)v597;
                    *v54 = v53;
                    v16 = 0;
                    memcpy_0(v54 + 1, v128, (unsigned int)v53);
                    v44 = ++LODWORD(Src[0]);
                  }
                  v7 = 0LL;
                  goto LABEL_114;
                }
                v324 = v53 + 4;
                if ( v324 >= 4 )
                {
                  v553 = RtlUIntAdd(HIDWORD(Src[0]), v324, (UINT *)Src + 1);
                  v44 = (unsigned int)Src[0];
                  v16 = v553;
                  v574 = 0;
                  if ( v553 >= 0 )
                  {
                    v44 = LODWORD(Src[0]) + 1;
                    v16 = v7;
                    ++LODWORD(Src[0]);
                  }
                  goto LABEL_114;
                }
                v16 = -1073741675;
              }
              else
              {
                v16 = -1073741811;
              }
              v574 = 0;
LABEL_114:
              if ( v16 < 0 )
              {
                v11 = (_OWORD *)ullAugend;
                v10 = v582;
                goto LABEL_11;
              }
              v57 = Src[1];
              if ( !Src[1] )
              {
                v16 = RtlUIntAdd(HIDWORD(Src[0]), 8u, (UINT *)Src + 1);
                if ( v16 < 0 )
                {
                  goto LABEL_39;
                }
                goto LABEL_124;
              }
              for ( m = v7; m < v44; ++m )
              {
                v59 = *v57 + 4;
                if ( *v57 >= 0xFFFFFFFC || (_DWORD *)((char *)v57 + v59) < v57 )
                {
                  goto LABEL_38;
                }
                v57 = (_DWORD *)((char *)v57 + v59);
              }
              if ( v57 + 1 < v57 )
              {
                goto LABEL_38;
              }
              if ( v57 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              {
                *v57 = 4;
                v57[1] = v7;
LABEL_124:
                v60 = Src[1];
                v61 = ++LODWORD(Src[0]);
                if ( !Src[1] )
                {
                  v16 = RtlUIntAdd(HIDWORD(Src[0]), 8u, (UINT *)Src + 1);
                  if ( v16 >= 0 )
                  {
                    goto LABEL_133;
                  }
LABEL_39:
                  v17 = (void *)ullAugend;
                  goto LABEL_40;
                }
                for ( n = v7; n < v61; ++n )
                {
                  v63 = *v60 + 4;
                  if ( *v60 >= 0xFFFFFFFC || (_DWORD *)((char *)v60 + v63) < v60 )
                  {
                    goto LABEL_38;
                  }
                  v60 = (_DWORD *)((char *)v60 + v63);
                }
                if ( v60 + 1 >= v60 )
                {
                  if ( v60 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                  {
                    *v60 = 4;
                    v60[1] = 4;
LABEL_133:
                    ++LODWORD(Src[0]);
                    v597 = __rdtsc();
                    v64 = HIDWORD(Src[0]) + 8;
                    if ( HIDWORD(Src[0]) < 0xFFFFFFF8 )
                    {
                      v65 = 8 * (unsigned int)(((unsigned __int64)v64 + 7) >> 3);
                      if ( (unsigned int)v65 >= v64 )
                      {
                        v66 = GetProcessHeap();
                        v67 = HeapAlloc(v66, 8u, (unsigned int)v65);
                        v7 = 0LL;
                        v68 = v67;
                        if ( !v67 )
                        {
                          v16 = -805306345;
                          goto LABEL_79;
                        }
                        v69 = v67 + 1;
                        *v67 = Src[0];
                        if ( v67 + 1 >= v67 )
                        {
                          *v69 = HIDWORD(Src[0]);
                          if ( v67 + 2 >= v69 )
                          {
                            *(_QWORD *)&v67[v65 / 4 - 2] = v597;
                            v598 = 0;
                            v584 = 0LL;
                            v586 = 0LL;
                            v587 = 0LL;
                            v590 = 0LL;
                            v589 = 0LL;
                            memcpy_0(v67 + 2, Src[1], HIDWORD(Src[0]));
                            v71 = (unsigned int)v65;
                            v72 = v65 + 8;
                            dwBytes = v72;
                            v580 = v71;
                            v73 = GetProcessHeap();
                            v74 = (char *)HeapAlloc(v73, 0, v72);
                            v75 = 0;
                            v597 = (SIZE_T)v74;
                            v76 = v74;
                            if ( !v74 )
                            {
                              v16 = -805306367;
LABEL_241:
                              v181 = GetProcessHeap();
                              HeapFree(v181, 0, v68);
                              v7 = 0LL;
LABEL_242:
                              v182 = (LPVOID *)v584;
                              if ( v584 )
                              {
                                v595 = (LPVOID)*((_QWORD *)v584 + 1);
                                if ( v595 )
                                {
                                  v183 = GetProcessHeap();
                                  HeapFree(v183, 0, v595);
                                  *((_QWORD *)v584 + 1) = 0LL;
                                }
                                v595 = v182[3];
                                if ( v595 )
                                {
                                  v184 = GetProcessHeap();
                                  HeapFree(v184, 0, v595);
                                  v182[3] = 0LL;
                                }
                                v595 = v182[5];
                                if ( v595 )
                                {
                                  v185 = GetProcessHeap();
                                  HeapFree(v185, 0, v595);
                                  v182[5] = 0LL;
                                }
                                v186 = GetProcessHeap();
                                HeapFree(v186, 0, v182);
                                v7 = 0LL;
                              }
                              if ( v586 )
                              {
                                v187 = GetProcessHeap();
                                HeapFree(v187, 0, v586);
                                v7 = 0LL;
                              }
                              if ( v587 )
                              {
                                v188 = GetProcessHeap();
                                HeapFree(v188, 0, (LPVOID)v587);
                                v7 = 0LL;
                              }
                              v189 = (LPVOID *)v590;
                              if ( v590 )
                              {
                                v595 = (LPVOID)*((_QWORD *)v590 + 1);
                                if ( v595 )
                                {
                                  v190 = GetProcessHeap();
                                  HeapFree(v190, 0, v595);
                                  *((_QWORD *)v590 + 1) = 0LL;
                                }
                                v595 = v189[3];
                                if ( v595 )
                                {
                                  v191 = GetProcessHeap();
                                  HeapFree(v191, 0, v595);
                                  v189[3] = 0LL;
                                }
                                v595 = v189[5];
                                if ( v595 )
                                {
                                  v192 = GetProcessHeap();
                                  HeapFree(v192, 0, v595);
                                  v189[5] = 0LL;
                                }
                                v193 = GetProcessHeap();
                                HeapFree(v193, 0, v189);
                                v7 = 0LL;
                              }
                              if ( v589 )
                              {
                                v194 = GetProcessHeap();
                                HeapFree(v194, 0, v589);
                                v7 = 0LL;
                              }
                              if ( v16 < 0 )
                              {
                                goto LABEL_79;
                              }
                              if ( !v598 )
                              {
                                v10 = v582;
                                v16 = -1073425151;
                                v17 = (void *)ullAugend;
LABEL_12:
                                v582 = v10;
LABEL_15:
                                v7 = 0LL;
LABEL_80:
                                Src[0] = 0LL;
                                lpMem = Src[1];
                                if ( Src[1] )
                                {
                                  v47 = GetProcessHeap();
                                  HeapFree(v47, 0, lpMem);
                                  v7 = 0LL;
                                  Src[1] = 0LL;
                                }
                                if ( v593 != (LPVOID)v7 )
                                {
                                  v48 = GetProcessHeap();
                                  HeapFree(v48, 0, v593);
                                  v7 = 0LL;
                                }
                                if ( v17 )
                                {
                                  v49 = GetProcessHeap();
                                  HeapFree(v49, 0, v17);
                                  v7 = 0LL;
                                }
                                if ( v582 )
                                {
                                  v50 = GetProcessHeap();
                                  HeapFree(v50, 0, v582);
                                  v7 = 0LL;
                                }
                                if ( v16 < 0 )
                                {
                                  v18 = (void *)v7;
                                  if ( v4 )
                                  {
                                    LocalFree(v4);
                                    v18 = 0LL;
                                    v51 = 0LL;
                                  }
                                  else
                                  {
                                    v51 = (void *)v7;
                                  }
                                  switch ( v16 )
                                  {
                                    case -805306316:
                                      LODWORD(v581) = -1073418222;
                                      goto LABEL_17;
                                    case -805306139:
                                    case -1073425151:
                                      LODWORD(v581) = -1073418201;
                                      goto LABEL_17;
                                    case -805306306:
                                      LODWORD(v581) = -1073418200;
                                      goto LABEL_17;
                                  }
                                  v18 = v51;
                                  if ( v16 != -2147024774 )
                                  {
                                    LODWORD(v581) = v16;
                                    goto LABEL_17;
                                  }
LABEL_702:
                                  v19 = -1073418210;
                                  goto LABEL_18;
                                }
                                if ( !v15 )
                                {
LABEL_20:
                                  v18 = v4;
                                  if ( v14 == 4 )
                                  {
                                    v20 = *v4;
                                    v19 = v7;
                                    goto LABEL_22;
                                  }
                                  goto LABEL_702;
                                }
                                ullAugend = v7;
                                *(_OWORD *)uAugend = 0LL;
                                v129 = (_QWORD *)v7;
                                v130 = GetProcessHeap();
                                v131 = HeapAlloc(v130, 8u, 0xA0uLL);
                                LODWORD(v7) = 0;
                                Size = (SIZE_T)v131;
                                v132 = v131;
                                if ( v131 )
                                {
                                  *v131 = xmmword_180724110;
                                  v131[1] = xmmword_180724120;
                                  v131[2] = xmmword_180724130;
                                  v131[3] = xmmword_180724140;
                                  v131[4] = xmmword_180724150;
                                  v131[5] = xmmword_180724160;
                                  v131[6] = xmmword_180724170;
                                  v131[7] = xmmword_180724180;
                                  v131[8] = xmmword_180724190;
                                  v131[9] = xmmword_1807241A0;
                                  v133 = GetProcessHeap();
                                  v134 = HeapAlloc(v133, 8u, 8uLL);
                                  LODWORD(v7) = 0;
                                  pullResult = (SIZE_T)v134;
                                  if ( v134 )
                                  {
                                    *v134 = qword_180724108;
                                    lpMem = (LPVOID)__rdtsc();
                                    uAugend[1] = 196;
                                    v135 = GetProcessHeap();
                                    v136 = HeapAlloc(v135, 8u, 0xC4uLL);
                                    LODWORD(v7) = 0;
                                    if ( v136 )
                                    {
                                      v129 = (_QWORD *)pullResult;
                                      dwBytes = pullResult;
                                      *(_QWORD *)&uAugend[2] = v136;
                                      uAugend[0] = 0;
                                      v137 = 4;
                                      if ( v136 + 1 < v136
                                        || (unsigned __int64)(v136 + 2) > *(_QWORD *)&uAugend[2]
                                                                        + (unsigned __int64)uAugend[1] )
                                      {
                                        goto LABEL_169;
                                      }
                                      *v136 = 4;
                                      v136[1] = 4;
                                      v138 = *(_QWORD *)&uAugend[2];
                                      v139 = ++uAugend[0];
                                      if ( *(_QWORD *)&uAugend[2] )
                                      {
                                        for ( ii = 0; ii < v139; ++ii )
                                        {
                                          v141 = *(_DWORD *)v138 + 4;
                                          if ( v141 < 4 || v138 + v141 < v138 )
                                          {
                                            goto LABEL_169;
                                          }
                                          v138 += v141;
                                        }
                                        if ( v138 + 4 < v138
                                          || v138 + 164 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                                        {
                                          goto LABEL_169;
                                        }
                                        *(_DWORD *)v138 = 160;
                                        *(_OWORD *)(v138 + 4) = *v132;
                                        *(_OWORD *)(v138 + 20) = v132[1];
                                        *(_OWORD *)(v138 + 36) = v132[2];
                                        *(_OWORD *)(v138 + 52) = v132[3];
                                        *(_OWORD *)(v138 + 68) = v132[4];
                                        *(_OWORD *)(v138 + 84) = v132[5];
                                        *(_OWORD *)(v138 + 100) = v132[6];
                                        *(_OWORD *)(v138 + 116) = v132[7];
                                        *(_OWORD *)(v138 + 132) = v132[8];
                                        *(_OWORD *)(v138 + 148) = v132[9];
                                      }
                                      else
                                      {
                                        puResult = 0;
                                        if ( RtlUIntAdd(4u, 0xA0u, &puResult) < 0
                                          || RtlUIntAdd(uAugend[1], puResult, &uAugend[1]) < 0 )
                                        {
                                          goto LABEL_169;
                                        }
                                      }
                                      v147 = *(_QWORD *)&uAugend[2];
                                      v148 = ++uAugend[0];
                                      if ( *(_QWORD *)&uAugend[2] )
                                      {
                                        for ( jj = v7; jj < v148; ++jj )
                                        {
                                          v150 = *(_DWORD *)v147 + 4;
                                          if ( v150 < v137 || v147 + v150 < v147 )
                                          {
                                            goto LABEL_169;
                                          }
                                          v147 += v150;
                                        }
                                        if ( v147 + 4 < v147
                                          || v147 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                                        {
                                          goto LABEL_169;
                                        }
                                        *(_DWORD *)v147 = 8;
                                        *(_QWORD *)(v147 + 4) = *v129;
                                      }
                                      else
                                      {
                                        puResult = v7;
                                        if ( RtlUIntAdd(v137, 8u, &puResult) < 0
                                          || RtlUIntAdd(uAugend[1], puResult, &uAugend[1]) < 0 )
                                        {
                                          goto LABEL_169;
                                        }
                                      }
                                      v151 = *(_QWORD *)&uAugend[2];
                                      v152 = ++uAugend[0];
                                      if ( *(_QWORD *)&uAugend[2] )
                                      {
                                        for ( kk = v7; kk < v152; ++kk )
                                        {
                                          v154 = *(_DWORD *)v151 + 4;
                                          if ( v154 < v137 || v151 + v154 < v151 )
                                          {
                                            goto LABEL_169;
                                          }
                                          v151 += v154;
                                        }
                                        if ( v151 + 4 < v151
                                          || v151 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
                                        {
                                          goto LABEL_169;
                                        }
                                        v155 = lpMem;
                                        *(_DWORD *)v151 = 8;
                                        *(_QWORD *)(v151 + 4) = v155;
                                      }
                                      else
                                      {
                                        puResult = v7;
                                        if ( RtlUIntAdd(v137, 8u, &puResult) < 0
                                          || RtlUIntAdd(uAugend[1], puResult, &uAugend[1]) < 0 )
                                        {
                                          goto LABEL_169;
                                        }
                                      }
                                      ++uAugend[0];
                                      v598 = 8;
                                      puResult = v7;
                                      if ( RtlUIntAdd(v137, 8u, &puResult) >= 0 && RtlUIntAdd(8u, puResult, &v598) >= 0 )
                                      {
                                        v595 = (LPVOID)__rdtsc();
                                        if ( uAugend[1] + 8 >= 8 )
                                        {
                                          v156 = (uAugend[1] + 15) & 0xFFFFFFF8;
                                          LODWORD(v594) = v156;
                                          if ( v156 >= uAugend[1] + 8 )
                                          {
                                            v157 = (uAugend[1] + 15) & 0xFFFFFFF8;
                                            lpMem = (LPVOID)v156;
                                            v158 = GetProcessHeap();
                                            v159 = HeapAlloc(v158, 8u, v157);
                                            LODWORD(v7) = 0;
                                            v579 = v159;
                                            if ( v159 )
                                            {
                                              v160 = v159 + 1;
                                              *v159 = uAugend[0];
                                              if ( v159 + 1 >= v159 )
                                              {
                                                *v160 = uAugend[1];
                                                if ( v159 + 2 >= v160 )
                                                {
                                                  v366 = 0LL;
                                                  v364 = 0LL;
                                                  LODWORD(v600) = 0;
                                                  v582 = 0LL;
                                                  *(_QWORD *)((char *)v159 + (_QWORD)lpMem - 8) = v595;
                                                  v592 = 0LL;
                                                  v593 = 0LL;
                                                  v590 = 0LL;
                                                  memcpy_0(v159 + 2, *(const void **)&uAugend[2], uAugend[1]);
                                                  v580 = (unsigned int)v594;
                                                  v587 = (unsigned int)v594 + 8LL;
                                                  v537 = DirectUI::HAlloc((DirectUI *)v587);
                                                  v538 = 0LL;
                                                  v586 = v537;
                                                  v539 = (SIZE_T)v537;
                                                  if ( !v537 )
                                                  {
                                                    goto LABEL_484;
                                                  }
                                                  v365 = 0;
                                                  v363 = (unsigned __int8 *)v579;
                                                  v540 = v579;
                                                  v576 = v598;
                                                  v591 = v4;
                                                  do
                                                  {
                                                    v365 ^= v540[v538++];
                                                    v579 = v363;
                                                  }
                                                  while ( v538 < v580 );
                                                  v597 = v539;
                                                  v585 = v365;
                                                  v589 = (LPVOID)0xC81ECB17B1B54A58LL;
                                                  v325 = v580 & 7;
                                                  if ( (v580 & 7) != 0 )
                                                  {
                                                    v562 = 0;
                                                    puResult = 0;
                                                    v563 = 0;
                                                    LODWORD(v581) = 0;
                                                    v564 = 0;
                                                    do
                                                    {
                                                      v565 = *v363;
                                                      v566 = 8 * v562;
                                                      ++v363;
                                                      if ( v562 >= 4 )
                                                      {
                                                        v563 |= v565 << (56 - v566);
                                                      }
                                                      else
                                                      {
                                                        v564 |= v565 << (24 - v566);
                                                      }
                                                      ++v562;
                                                    }
                                                    while ( (int)v562 < (int)v325 );
                                                    LODWORD(v581) = v564;
                                                    puResult = v563;
                                                    v326 = v564 ^ 0xB17A307A;
                                                    v567 = v563 ^ 0x42F6B18D;
                                                    v568 = 0;
                                                    v569 = v564 ^ 0xB17A307A;
                                                    v570 = v563 ^ 0x42F6B18D;
                                                    if ( (v580 & 7) != 0 )
                                                    {
                                                      v571 = (_BYTE *)v597;
                                                      do
                                                      {
                                                        lpMem = v571 + 1;
                                                        if ( v568 >= 4 )
                                                        {
                                                          v570 = __ROR4__(v570, 24);
                                                          v572 = v570;
                                                        }
                                                        else
                                                        {
                                                          v569 = __ROR4__(v569, 24);
                                                          v572 = v569;
                                                        }
                                                        *v571 = v572;
                                                        ++v568;
                                                        v571 = lpMem;
                                                      }
                                                      while ( (int)v568 < (int)v325 );
                                                      v597 = (SIZE_T)lpMem;
                                                      v14 = v574;
                                                    }
                                                    if ( v325 <= 4 )
                                                    {
                                                      v327 = 0;
                                                      if ( v325 < 4 )
                                                      {
                                                        v326 = v326 >> (32 - 8 * v325) << (32 - 8 * v325);
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v327 = v567 >> (64 - 8 * v325) << (64 - 8 * v325);
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v326 = 0;
                                                    LODWORD(v581) = 0;
                                                    v327 = -1;
                                                    puResult = 0;
                                                    v579 = v363;
                                                    v576 = v598;
                                                    v591 = v4;
                                                  }
                                                  lpMem = (LPVOID)(v580 >> 3);
                                                  if ( v580 >> 3 )
                                                  {
                                                    v328 = (_BYTE *)v597;
                                                    v329 = (char *)lpMem;
                                                    v330 = puResult;
                                                    v331 = v581;
                                                    v332 = WORD2(v589);
                                                    LODWORD(v594) = WORD1(v589);
                                                    do
                                                    {
                                                      v333 = v363[3] | ((v363[2] | (((*v363 << 8) | v363[1]) << 8)) << 8);
                                                      v334 = v363[7] | ((v363[6] | ((v363[5] | (v363[4] << 8)) << 8)) << 8);
                                                      lpMem = v363 + 8;
                                                      v335 = v327 ^ v334;
                                                      v336 = (v327 ^ v334) - 19032;
                                                      v337 = __ROR4__(v326 ^ v333 ^ v336, 15);
                                                      v338 = v326 ^ v333 ^ HIDWORD(v589) ^ v336;
                                                      v339 = v335 ^ (__ROR4__(v338, 7) + WORD1(v589) * v337);
                                                      v340 = v338 ^ (v332 * __ROR4__(v339 - 1313519016, 9)
                                                                   - __ROR4__(v339, 10));
                                                      v341 = v339 ^ (__ROR4__(v340, 27)
                                                                   + HIWORD(v589) * __ROR4__(v340 ^ v332, 28));
                                                      v342 = HIDWORD(v589);
                                                      v343 = v340 ^ (HIDWORD(v589) - (v341 ^ 0xB1B54A58));
                                                      v344 = v341 ^ (WORD1(v589) * (v343 - 19032) - (v343 >> 6));
                                                      v345 = v343 ^ (19032 * (v332 ^ __ROR4__(v344, 15)));
                                                      v346 = v344 ^ (v332 * (HIWORD(v589) + __ROR4__(~v345, 3)));
                                                      v347 = v345 ^ (v346 - HIDWORD(v589) - 19032);
                                                      v348 = v346 ^ (v594 * (v347 ^ HIWORD(v589))) ^ __ROR4__(v347, 10);
                                                      v349 = v347 ^ __ROR4__(v348, 3) ^ (v332
                                                                                       * __ROR4__(v348 ^ 0x4A58, 26));
                                                      v350 = v348 ^ (19032 * (__ROR4__(v349, 15) - HIWORD(v589)));
                                                      v351 = v349 ^ (19032 * (v350 ^ HIWORD(v589))) ^ ((v350 ^ (v350 >> 14)) >> 1) ^ (19032 * __ROR4__(v350 - v332, 29));
                                                      v352 = v350 ^ (WORD1(v589) * (v351 - v332) - (v351 >> 13));
                                                      v353 = v351 ^ __ROR4__(v352, 11) ^ (v332
                                                                                        * __ROR4__(
                                                                                            -1313519016 - v352,
                                                                                            9));
                                                      v354 = v352 ^ (v353 - HIWORD(v589) + 1313519016);
                                                      v355 = v353 ^ (19032 * (v354 ^ WORD1(v589)) - __ROR4__(v354, 7));
                                                      v356 = v354 ^ (WORD1(v589) * __ROR4__(v355 ^ HIWORD(v589), 28)
                                                                   - __ROR4__(v355, 16));
                                                      v357 = v355 ^ (__ROR4__(v356, 4)
                                                                   + v332 * __ROR4__(-1313519016 - v356, 10));
                                                      v358 = v356 ^ __ROR4__(v357, 9) ^ (HIWORD(v589)
                                                                                       * __ROR4__(v357 + 1313519016, 4));
                                                      v359 = v357 ^ (19032 * __ROR4__(HIDWORD(v589) ^ v358, 24)
                                                                   - __ROR4__(v358, 30));
                                                      v360 = v358 ^ (WORD1(v589) * __ROR4__(HIDWORD(v589) - v359, 11)
                                                                   - __ROR4__(v359, 12));
                                                      v361 = v359 ^ (v360 >> 8) ^ (v332 * (v360 ^ WORD1(v589)));
                                                      v326 = v331 ^ v361;
                                                      v328[3] = v331 ^ v361;
                                                      v362 = v342 ^ v361 ^ v360 ^ 0xB1B54A58;
                                                      v363 = (unsigned __int8 *)lpMem;
                                                      v327 = v330 ^ v362;
                                                      v328[7] = v327;
                                                      LOBYTE(v345) = __ROR4__(v331 ^ v361, 8);
                                                      v331 = v333;
                                                      v328[2] = v345;
                                                      v330 = v334;
                                                      v328[6] = __ROR4__(v327, 8);
                                                      v328[1] = __ROR4__(v326, 16);
                                                      v328[5] = __ROR4__(v327, 16);
                                                      *v328 = __ROR4__(v326, 24);
                                                      v328[4] = __ROR4__(v327, 24);
                                                      v328 += 8;
                                                      --v329;
                                                    }
                                                    while ( v329 );
                                                    v364 = (unsigned int *)v592;
                                                    v365 = v585;
                                                    v366 = (const void **)v592;
                                                    v4 = v591;
                                                    v14 = v574;
                                                    v132 = (_OWORD *)Size;
                                                  }
                                                  *(_QWORD *)((char *)v586 + v580) = v365;
                                                  v367 = GetProcessHeap();
                                                  v368 = (unsigned int *)HeapAlloc(v367, 8u, 0x30uLL);
                                                  v369 = v368;
                                                  if ( v368 )
                                                  {
                                                    v580 = (ULONGLONG)v368;
                                                    *v368 = v587;
                                                    v370 = GetProcessHeap();
                                                    v371 = HeapAlloc(v370, 8u, (unsigned int)v587);
                                                    if ( v371 )
                                                    {
                                                      *((_QWORD *)v369 + 1) = v371;
                                                      memcpy_0(v371, v586, (unsigned int)v587);
                                                      v369[4] = 160;
                                                      v372 = GetProcessHeap();
                                                      v373 = HeapAlloc(v372, 8u, 0xA0uLL);
                                                      if ( v373 )
                                                      {
                                                        *((_QWORD *)v369 + 3) = v373;
                                                        *v373 = xmmword_1807241B0;
                                                        v373[1] = xmmword_1807241C0;
                                                        v373[2] = xmmword_1807241D0;
                                                        v373[3] = xmmword_1807241E0;
                                                        v373[4] = xmmword_1807241F0;
                                                        v373[5] = xmmword_180724200;
                                                        v373[6] = xmmword_180724210;
                                                        v373[7] = xmmword_180724220;
                                                        v373[8] = xmmword_180724230;
                                                        v373[9] = xmmword_180724240;
                                                        v369[8] = 8;
                                                        v374 = GetProcessHeap();
                                                        v375 = HeapAlloc(v374, 8u, 8uLL);
                                                        if ( v375 )
                                                        {
                                                          *((_QWORD *)v369 + 5) = v375;
                                                          *v375 = qword_180724250;
                                                          v578 = 0;
LABEL_478:
                                                          v366 = (const void **)v369;
                                                          goto LABEL_479;
                                                        }
                                                      }
                                                    }
                                                    v369 = 0LL;
                                                    v376 = v580;
                                                    v578 = -1073741801;
                                                    lpMem = *(LPVOID *)(v580 + 8);
                                                    if ( lpMem )
                                                    {
                                                      v377 = GetProcessHeap();
                                                      HeapFree(v377, 0, lpMem);
                                                      v376 = v580;
                                                      *(_QWORD *)(v580 + 8) = 0LL;
                                                    }
                                                    lpMem = *(LPVOID *)(v376 + 24);
                                                    if ( lpMem )
                                                    {
                                                      v378 = GetProcessHeap();
                                                      HeapFree(v378, 0, lpMem);
                                                      v376 = v580;
                                                      *(_QWORD *)(v580 + 24) = 0LL;
                                                    }
                                                    lpMem = *(LPVOID *)(v376 + 40);
                                                    if ( lpMem )
                                                    {
                                                      v379 = GetProcessHeap();
                                                      HeapFree(v379, 0, lpMem);
                                                      *(_QWORD *)(v580 + 40) = 0LL;
                                                    }
                                                    v380 = GetProcessHeap();
                                                    HeapFree(v380, 0, (LPVOID)v580);
                                                    if ( v578 >= 0 )
                                                    {
                                                      goto LABEL_478;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v578 = -1073741801;
                                                  }
LABEL_479:
                                                  v606 = v366;
                                                  v381 = GetProcessHeap();
                                                  HeapFree(v381, 0, v586);
                                                  v606 = v366;
                                                  if ( v578 < 0 )
                                                  {
                                                    v575 = v578 | 0x10000000;
LABEL_481:
                                                    v382 = v579;
LABEL_482:
                                                    LODWORD(v7) = 0;
                                                    goto LABEL_483;
                                                  }
                                                  v404 = *(_DWORD *)v366;
                                                  if ( *(_DWORD *)v366 >= 0xFFFFFFFC
                                                    || v404 + 8 < (unsigned int)(*(_DWORD *)v366 + 4)
                                                    || (v425 = v404 + *((_DWORD *)v366 + 4),
                                                        pullResult = (SIZE_T)(v366 + 2),
                                                        v425 + 8 < (unsigned int)(v404 + 8))
                                                    || v425 + 12 < (unsigned int)(v425 + 8)
                                                    || (v426 = v425 + *((_DWORD *)v366 + 8) + 12,
                                                        v578 = v426,
                                                        v426 < v425 + 12) )
                                                  {
                                                    v382 = v579;
                                                    v591 = v4;
                                                    v582 = 0LL;
                                                    v575 = -805306219;
                                                    goto LABEL_482;
                                                  }
                                                  v427 = v426;
                                                  v428 = GetProcessHeap();
                                                  v429 = (char *)HeapAlloc(v428, 8u, v427);
                                                  LODWORD(v7) = 0;
                                                  v430 = v429;
                                                  if ( !v429 )
                                                  {
                                                    goto LABEL_665;
                                                  }
                                                  *(_DWORD *)v429 = *(_DWORD *)v366;
                                                  if ( v429 + 4 < v429 )
                                                  {
                                                    goto LABEL_558;
                                                  }
                                                  memcpy_0(v429 + 4, v366[1], *(unsigned int *)v366);
                                                  v432 = &v430[*(unsigned int *)v366];
                                                  lpMem = v432;
                                                  v433 = v432 + 4;
                                                  if ( v432 + 4 < v430 + 4 )
                                                  {
                                                    goto LABEL_558;
                                                  }
                                                  v434 = (unsigned int *)pullResult;
                                                  *(_DWORD *)v433 = *(_DWORD *)pullResult;
                                                  if ( v432 + 8 < v433
                                                    || (memcpy_0(v432 + 8, v366[3], *v434),
                                                        v435 = (char *)lpMem + 8,
                                                        v436 = (char *)lpMem + *(unsigned int *)pullResult,
                                                        lpMem = v436,
                                                        v437 = v436 + 8,
                                                        v436 + 8 < v435)
                                                    || (*(_DWORD *)v437 = *((_DWORD *)v366 + 8), v436 + 12 < v437)
                                                    || (memcpy_0(v436 + 12, v366[5], *((unsigned int *)v366 + 8)),
                                                        (char *)lpMem + *((unsigned int *)v366 + 8) + 12 < (char *)lpMem + 12) )
                                                  {
LABEL_558:
                                                    v431 = GetProcessHeap();
                                                    HeapFree(v431, 0, v430);
                                                    v575 = -805306219;
                                                    goto LABEL_481;
                                                  }
                                                  v438 = v430;
                                                  v582 = v430;
                                                  v606 = v366;
                                                  v591 = v4;
                                                  v405 = -1;
                                                  v406 = -1073741675;
                                                  if ( v576 < 0xFFFFFFF8 )
                                                  {
                                                    v405 = v576 + 8;
                                                  }
                                                  if ( v576 + 8 < 8 )
                                                  {
                                                    v406 = v576 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                                                    goto LABEL_521;
                                                  }
                                                  v407 = (v405 + 7) & 0xFFFFFFF8;
                                                  if ( v407 < v405 || (v408 = v407 + 8, v407 + 8 < v407) )
                                                  {
LABEL_538:
                                                    LODWORD(v7) = 0;
                                                    goto LABEL_544;
                                                  }
                                                  v409 = *(_DWORD **)&uAugend[2];
                                                  v410 = 0;
                                                  v591 = v4;
                                                  v606 = v366;
                                                  v582 = v430;
                                                  if ( *(_QWORD *)&uAugend[2] )
                                                  {
                                                    v582 = v430;
                                                    v606 = v366;
                                                    v591 = v4;
                                                    if ( uAugend[0] > 1 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        LODWORD(v594) = *v409;
                                                        v411 = v409 + 1;
                                                        puResult = v410;
                                                        if ( v410 )
                                                        {
                                                          break;
                                                        }
                                                        if ( v411 < v409 )
                                                        {
                                                          goto LABEL_521;
                                                        }
                                                        v409 = (_DWORD *)((char *)v409 + (unsigned int)*v409 + 4);
                                                        if ( v409 < v411 )
                                                        {
                                                          goto LABEL_521;
                                                        }
                                                        v410 = puResult + 1;
                                                      }
                                                      if ( v411 < v409 )
                                                      {
                                                        goto LABEL_521;
                                                      }
                                                      if ( uAugend[0] > 2 )
                                                      {
                                                        v420 = *(UINT **)&uAugend[2];
                                                        for ( mm = 0; ; mm = puResult + 1 )
                                                        {
                                                          v598 = *v420;
                                                          v422 = v420 + 1;
                                                          puResult = mm;
                                                          if ( mm >= 2 )
                                                          {
                                                            break;
                                                          }
                                                          if ( v422 < v420 )
                                                          {
                                                            goto LABEL_521;
                                                          }
                                                          v420 = (UINT *)((char *)v420 + *v420 + 4);
                                                          if ( v420 < v422 )
                                                          {
                                                            goto LABEL_521;
                                                          }
                                                        }
                                                        if ( v422 >= v420 )
                                                        {
                                                          if ( v408 < 0xFFFFFFFC )
                                                          {
                                                            v511 = v408 + 8;
                                                            if ( v408 + 8 >= v408 + 4 )
                                                            {
                                                              v512 = v408 + v594;
                                                              v513 = v408 + v594 + 8;
                                                              if ( v513 >= v511 )
                                                              {
                                                                v514 = v512 + 12;
                                                                if ( v512 + 12 >= v513 )
                                                                {
                                                                  v412 = v598 + 12 + v512;
                                                                  puResult = v412;
                                                                  if ( v412 >= v514 )
                                                                  {
                                                                    v582 = v438;
                                                                    if ( v412 <= 0x400000 )
                                                                    {
                                                                      v606 = v366;
                                                                      v591 = v4;
LABEL_522:
                                                                      v413 = v412;
                                                                      v414 = GetProcessHeap();
                                                                      v415 = (unsigned int *)HeapAlloc(v414, 8u, v413);
                                                                      LODWORD(v7) = 0;
                                                                      v364 = v415;
                                                                      if ( !v415 )
                                                                      {
                                                                        v575 = -805306345;
                                                                        v364 = 0LL;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v416 = v582;
                                                                      hModule = 0LL;
                                                                      v612 = 0LL;
                                                                      v613 = 0LL;
                                                                      if ( !v582 )
                                                                      {
                                                                        v575 = -2147024809;
                                                                        goto LABEL_828;
                                                                      }
                                                                      LODWORD(v613) = v578;
                                                                      *((_QWORD *)&v612 + 1) = v415;
                                                                      *(_QWORD *)&v612 = v582;
                                                                      *(_QWORD *)((char *)&v613 + 4) = puResult;
                                                                      if ( GetModuleHandleExW(
                                                                             1u,
                                                                             L"ntdll.dll",
                                                                             &hModule)
                                                                        && (ProcAddress = GetProcAddress(
                                                                                            hModule,
                                                                                            "NtQuerySystemInformation")) != 0LL )
                                                                      {
                                                                        LastError = ProcAddress(134LL, &v612) | 0x10000000;
                                                                        if ( LastError >= 0 )
                                                                        {
                                                                          v419 = DWORD1(v613);
                                                                          LODWORD(v7) = 0;
                                                                          goto LABEL_549;
                                                                        }
                                                                        LODWORD(v7) = 0;
                                                                      }
                                                                      else
                                                                      {
                                                                        LastError = GetLastError();
                                                                        LODWORD(v7) = 0;
                                                                        v515 = LastError < 0;
                                                                        if ( LastError > 0 )
                                                                        {
                                                                          LastError = (unsigned __int16)LastError | 0x80070000;
                                                                          v515 = LastError < 0;
                                                                        }
                                                                        if ( !v515 )
                                                                        {
                                                                          v575 = -2147467259;
                                                                          goto LABEL_828;
                                                                        }
                                                                      }
                                                                      if ( LastError == -805306333 )
                                                                      {
                                                                        v575 = -2147024774;
                                                                        goto LABEL_828;
                                                                      }
                                                                      if ( LastError < 0 )
                                                                      {
                                                                        v575 = LastError;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v419 = puResult;
LABEL_549:
                                                                      if ( v419 < 4 )
                                                                      {
                                                                        goto LABEL_827;
                                                                      }
                                                                      if ( v364 + 1 < v364 )
                                                                      {
LABEL_551:
                                                                        v575 = -805306219;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v439 = *v364;
                                                                      LODWORD(v594) = v439;
                                                                      if ( v419 - 4 < (unsigned int)v439 )
                                                                      {
                                                                        goto LABEL_827;
                                                                      }
                                                                      v440 = (char *)v364 + v439;
                                                                      pullResult = v439;
                                                                      v441 = (unsigned __int64)v364 + v439 + 4;
                                                                      if ( v441 < (unsigned __int64)(v364 + 1) )
                                                                      {
                                                                        goto LABEL_551;
                                                                      }
                                                                      v442 = v439 + 4;
                                                                      if ( (unsigned int)v439 >= 0xFFFFFFFC )
                                                                      {
                                                                        goto LABEL_551;
                                                                      }
                                                                      if ( v419 - v442 < 4 )
                                                                      {
LABEL_827:
                                                                        v575 = -805306306;
                                                                        goto LABEL_828;
                                                                      }
                                                                      v592 = v440 + 8;
                                                                      if ( (unsigned __int64)(v440 + 8) < v441
                                                                        || (int)v439 + 8 < v442 )
                                                                      {
                                                                        goto LABEL_570;
                                                                      }
                                                                      v443 = *((unsigned int *)v440 + 1);
                                                                      puResult = v443;
                                                                      if ( v419 - ((_DWORD)v439 + 8) >= (unsigned int)v443 )
                                                                      {
                                                                        v597 = v443;
                                                                        lpMem = &v440[v443 + 8];
                                                                        if ( lpMem < v440 + 8 )
                                                                        {
                                                                          goto LABEL_570;
                                                                        }
                                                                        v444 = v443 + v439 + 8;
                                                                        if ( v444 < (int)v439 + 8 )
                                                                        {
                                                                          goto LABEL_570;
                                                                        }
                                                                        if ( v419 - v444 >= 4 )
                                                                        {
                                                                          v589 = &v440[v443 + 12];
                                                                          if ( v589 < lpMem )
                                                                          {
                                                                            goto LABEL_570;
                                                                          }
                                                                          v445 = v443 + v439 + 12;
                                                                          if ( v445 < v444 )
                                                                          {
                                                                            goto LABEL_570;
                                                                          }
                                                                          v446 = *(_DWORD *)lpMem;
                                                                          v598 = v446;
                                                                          if ( v419 - v445 >= v446 )
                                                                          {
                                                                            v447 = v446 + v443 + v439 + 12;
                                                                            if ( v447 >= v445 )
                                                                            {
                                                                              if ( v419 == v447
                                                                                && v446
                                                                                 + (unsigned int)v443
                                                                                 + (unsigned int)v439
                                                                                 + 12LL == v419 )
                                                                              {
                                                                                v448 = GetProcessHeap();
                                                                                v449 = HeapAlloc(v448, 8u, 0x30uLL);
                                                                                LODWORD(v7) = 0;
                                                                                v580 = (ULONGLONG)v449;
                                                                                if ( v449 )
                                                                                {
                                                                                  if ( v364 == (unsigned int *)-4LL )
                                                                                  {
                                                                                    *(_DWORD *)v449 = 0;
                                                                                    v449[1] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)v449 = v594;
                                                                                    v450 = GetProcessHeap();
                                                                                    v451 = HeapAlloc(
                                                                                             v450,
                                                                                             8u,
                                                                                             pullResult);
                                                                                    if ( !v451 )
                                                                                    {
                                                                                      goto LABEL_594;
                                                                                    }
                                                                                    *(_QWORD *)(v580 + 8) = v451;
                                                                                    memcpy_0(v451, v364 + 1, pullResult);
                                                                                    v449 = (_QWORD *)v580;
                                                                                  }
                                                                                  if ( v592 )
                                                                                  {
                                                                                    *((_DWORD *)v449 + 4) = puResult;
                                                                                    v452 = GetProcessHeap();
                                                                                    v453 = HeapAlloc(v452, 8u, v597);
                                                                                    if ( !v453 )
                                                                                    {
                                                                                      goto LABEL_594;
                                                                                    }
                                                                                    *(_QWORD *)(v580 + 24) = v453;
                                                                                    memcpy_0(v453, v592, v597);
                                                                                    v449 = (_QWORD *)v580;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *((_DWORD *)v449 + 4) = 0;
                                                                                    v449[3] = 0LL;
                                                                                  }
                                                                                  if ( !v589 )
                                                                                  {
                                                                                    *((_DWORD *)v449 + 8) = 0;
                                                                                    v449[5] = 0LL;
                                                                                    goto LABEL_593;
                                                                                  }
                                                                                  v454 = v598;
                                                                                  *((_DWORD *)v449 + 8) = v598;
                                                                                  pullResult = v454;
                                                                                  v455 = GetProcessHeap();
                                                                                  v456 = HeapAlloc(v455, 8u, pullResult);
                                                                                  if ( v456 )
                                                                                  {
                                                                                    *(_QWORD *)(v580 + 40) = v456;
                                                                                    memcpy_0(v456, v589, pullResult);
                                                                                    v449 = (_QWORD *)v580;
LABEL_593:
                                                                                    v593 = v449;
                                                                                    v457 = 0;
                                                                                    v382 = v579;
                                                                                    goto LABEL_601;
                                                                                  }
LABEL_594:
                                                                                  v458 = v580;
                                                                                  lpMem = *(LPVOID *)(v580 + 8);
                                                                                  if ( lpMem )
                                                                                  {
                                                                                    v459 = GetProcessHeap();
                                                                                    HeapFree(v459, 0, lpMem);
                                                                                    v458 = v580;
                                                                                    *(_QWORD *)(v580 + 8) = 0LL;
                                                                                  }
                                                                                  lpMem = *(LPVOID *)(v458 + 24);
                                                                                  if ( lpMem )
                                                                                  {
                                                                                    v460 = GetProcessHeap();
                                                                                    HeapFree(v460, 0, lpMem);
                                                                                    v458 = v580;
                                                                                    *(_QWORD *)(v580 + 24) = 0LL;
                                                                                  }
                                                                                  lpMem = *(LPVOID *)(v458 + 40);
                                                                                  if ( lpMem )
                                                                                  {
                                                                                    v461 = GetProcessHeap();
                                                                                    HeapFree(v461, 0, lpMem);
                                                                                    *(_QWORD *)(v580 + 40) = 0LL;
                                                                                  }
                                                                                  v462 = GetProcessHeap();
                                                                                  HeapFree(v462, 0, (LPVOID)v580);
                                                                                  v457 = -1073741801;
                                                                                  v382 = v579;
                                                                                  v582 = v416;
                                                                                  v606 = v366;
                                                                                  v591 = v4;
LABEL_601:
                                                                                  v592 = v364;
                                                                                  v463 = v457 | 0x10000000;
                                                                                  if ( v463 < 0 )
                                                                                  {
                                                                                    v575 = v463;
                                                                                    goto LABEL_482;
                                                                                  }
                                                                                  LODWORD(v7) = 0;
                                                                                  if ( !v593
                                                                                    || (v590 = (LPVOID)*((_QWORD *)v593 + 1)) == 0LL
                                                                                    || !*(_DWORD *)v593 )
                                                                                  {
                                                                                    v575 = -805306355;
                                                                                    goto LABEL_617;
                                                                                  }
                                                                                  v589 = (LPVOID)(*(unsigned int *)v593
                                                                                                - 8LL);
                                                                                  v464 = DirectUI::HAlloc((DirectUI *)v589);
                                                                                  LODWORD(v7) = 0;
                                                                                  v595 = v464;
                                                                                  v465 = v464;
                                                                                  if ( !v464 )
                                                                                  {
LABEL_616:
                                                                                    v575 = -805306367;
LABEL_617:
                                                                                    v590 = 0LL;
                                                                                    goto LABEL_828;
                                                                                  }
                                                                                  v466 = (unsigned __int64)v589;
                                                                                  v467 = 0;
                                                                                  v468 = (unsigned __int8 *)v590;
                                                                                  v585 = 0;
                                                                                  v580 = 0x7F1137FAB69605ELL;
                                                                                  pullResult = (SIZE_T)v590;
                                                                                  v597 = (SIZE_T)v465;
                                                                                  LODWORD(v581) = 0;
                                                                                  v469 = (unsigned __int8)v589 & 7;
                                                                                  if ( ((unsigned __int8)v589 & 7) != 0 )
                                                                                  {
                                                                                    v605 = 0;
                                                                                    puResult = 0;
                                                                                    v516 = 0;
                                                                                    v517 = 0;
                                                                                    v518 = 0;
                                                                                    do
                                                                                    {
                                                                                      v519 = *v468;
                                                                                      v520 = 8 * v516;
                                                                                      ++v468;
                                                                                      if ( v516 >= 4 )
                                                                                      {
                                                                                        v518 |= v519 << (56 - v520);
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v517 |= v519 << (24 - v520);
                                                                                      }
                                                                                      v516 = puResult + 1;
                                                                                      puResult = v516;
                                                                                    }
                                                                                    while ( (int)v516 < (int)v469 );
                                                                                    v14 = v574;
                                                                                    v521 = v465;
                                                                                    v605 = v518;
                                                                                    v132 = (_OWORD *)Size;
                                                                                    LODWORD(v581) = v517;
                                                                                    pullResult = (SIZE_T)v468;
                                                                                    v470 = v517 ^ 0x92F65A5;
                                                                                    v522 = v605 ^ 0x699A899C;
                                                                                    LODWORD(v594) = 0;
                                                                                    if ( ((unsigned __int8)v589 & 7) != 0 )
                                                                                    {
                                                                                      v523 = v594;
                                                                                      v524 = v517 ^ 0x92F65A5;
                                                                                      v525 = v605 ^ 0x699A899C;
                                                                                      do
                                                                                      {
                                                                                        lpMem = v521 + 1;
                                                                                        if ( (unsigned int)v523 >= 4 )
                                                                                        {
                                                                                          v525 = __ROR4__(v525, 24);
                                                                                          v526 = v525;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v524 = __ROR4__(v524, 24);
                                                                                          v526 = v524;
                                                                                        }
                                                                                        *v521 = v526;
                                                                                        ++v523;
                                                                                        v521 = lpMem;
                                                                                      }
                                                                                      while ( v523 < (int)v469 );
                                                                                      v132 = (_OWORD *)Size;
                                                                                      v416 = v582;
                                                                                      v597 = (SIZE_T)lpMem;
                                                                                      v467 = v585;
                                                                                    }
                                                                                    if ( (unsigned int)v469 <= 4 )
                                                                                    {
                                                                                      LODWORD(v7) = 0;
                                                                                      if ( (unsigned int)v469 < 4 )
                                                                                      {
                                                                                        v469 = (unsigned int)(8 * v469);
                                                                                        v470 = v470 >> (32 - v469) << (32 - v469);
                                                                                      }
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      v469 = (unsigned int)(8 * v469);
                                                                                      LODWORD(v7) = v522 >> (64 - v469) << (64 - v469);
                                                                                    }
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v470 = 0;
                                                                                  }
                                                                                  lpMem = (LPVOID)(v466 >> 3);
                                                                                  if ( v466 >> 3 )
                                                                                  {
                                                                                    v471 = HIDWORD(v580);
                                                                                    v472 = (unsigned __int8 *)pullResult;
                                                                                    v473 = v581;
                                                                                    v474 = (char *)lpMem;
                                                                                    v578 = 24670;
                                                                                    LODWORD(v594) = HIDWORD(v580) ^ 0xAB69605E;
                                                                                    v475 = (_BYTE *)v597;
                                                                                    puResult = WORD2(v580);
                                                                                    do
                                                                                    {
                                                                                      v476 = v472[1];
                                                                                      v477 = *v472;
                                                                                      v478 = v472[4];
                                                                                      v472 += 8;
                                                                                      v479 = *(v472 - 5) | ((*(v472 - 6) | ((v476 | (v477 << 8)) << 8)) << 8);
                                                                                      v480 = *(v472 - 1) | ((*(v472 - 2) | ((*(v472 - 3) | (v478 << 8)) << 8)) << 8);
                                                                                      v481 = v7 ^ v480 ^ v471 ^ v470 ^ v479 ^ 0xAB69605E;
                                                                                      v482 = v470 ^ v479 ^ (__ROR4__(v481, 22) + puResult * __ROR4__(v481 + 1419157410, 27));
                                                                                      v483 = v481 ^ (WORD1(v580) * __ROR4__(v482 + v471, 9) - __ROR4__(v482, 30));
                                                                                      v484 = v482 ^ (v578 * (v483 - puResult) - (v483 >> 13));
                                                                                      v485 = v483 ^ (HIWORD(v580) * __ROR4__(WORD1(v580) ^ v484, 26) - __ROR4__(v484, 30));
                                                                                      v486 = v484 ^ (v471 - (v485 ^ 0xAB69605E));
                                                                                      v487 = v485 ^ (WORD1(v580) * (v486 ^ puResult)) ^ __ROR4__(v486, 6);
                                                                                      v488 = v486 ^ (__ROR4__(v487, 30) + v578 * __ROR4__(v471 + v487, 15));
                                                                                      v489 = v487 ^ (HIWORD(v580) * __ROR4__(v488 + 1419157410, 14) - __ROR4__(v488, 24));
                                                                                      v490 = v488 ^ __ROR4__(v489, 10) ^ (puResult * __ROR4__(v489 ^ 0xAB69605E, 12));
                                                                                      v491 = v489 ^ (v490 >> 10) ^ (WORD1(v580) * (HIWORD(v580) ^ v490));
                                                                                      v492 = v490 ^ (HIWORD(v580) * (v578 + __ROR4__(~v491, 5)));
                                                                                      v493 = v491 ^ (v492 - HIWORD(v580)) ^ 0xAB69605E;
                                                                                      v494 = v492 ^ ((v493 >> 2) + puResult * __ROR4__(v493 ^ HIWORD(v580), 30));
                                                                                      v495 = v493 ^ (__ROR4__(v494, 25) + WORD1(v580) * __ROR4__(v494 - v471, 6));
                                                                                      v496 = v494 ^ (v578 * (puResult ^ v495) + __ROR4__(v495, 9));
                                                                                      v497 = v495 ^ (__ROR4__(v496, 25) + HIWORD(v580) * __ROR4__(v496 ^ WORD1(v580), 27));
                                                                                      v498 = v496 ^ v497 ^ v594;
                                                                                      v499 = v497 ^ (puResult * (__ROR4__(v498, 3) - WORD1(v580)));
                                                                                      v500 = v498 ^ (v578 * __ROR4__(v499 - v471, 1) - __ROR4__(v499, 6));
                                                                                      v469 = v499 ^ (__ROR4__(v500, 18) + HIWORD(v580) * __ROR4__(v500 - 1419157410, 29));
                                                                                      v501 = v500 ^ (puResult * __ROR4__(v469 - 1419157410, 17) - __ROR4__(v469, 14));
                                                                                      v502 = v469 ^ (v501 >> 3) ^ (WORD1(v580) * (v501 ^ v578));
                                                                                      v503 = v502 ^ v471;
                                                                                      LODWORD(v7) = v605 ^ v502;
                                                                                      v605 = v480;
                                                                                      v470 = v473 ^ v501 ^ __ROR4__(v469 ^ (v501 >> 3) ^ (WORD1(v580) * (v501 ^ v578)), 30) ^ (v578 * __ROR4__(v503, 28));
                                                                                      v473 = v479;
                                                                                      v475[3] = v470;
                                                                                      v475[7] = v7;
                                                                                      v475[2] = __ROR4__(v470, 8);
                                                                                      v475[6] = __ROR4__(v7, 8);
                                                                                      v475[1] = __ROR4__(v470, 16);
                                                                                      v475[5] = __ROR4__(v7, 16);
                                                                                      *v475 = __ROR4__(v470, 24);
                                                                                      v475[4] = __ROR4__(v7, 24);
                                                                                      v475 += 8;
                                                                                      --v474;
                                                                                    }
                                                                                    while ( v474 );
                                                                                    v467 = v585;
                                                                                    v4 = v591;
                                                                                    v14 = v574;
                                                                                    v132 = (_OWORD *)Size;
                                                                                    v364 = (unsigned int *)v592;
                                                                                    v366 = v606;
                                                                                    v416 = v582;
                                                                                    v465 = v595;
                                                                                  }
                                                                                  LODWORD(v7) = 0;
                                                                                  v504 = 0LL;
                                                                                  if ( v589 )
                                                                                  {
                                                                                    do
                                                                                    {
                                                                                      v467 ^= *((_BYTE *)v465 + v504++);
                                                                                    }
                                                                                    while ( v504 < (unsigned __int64)v589 );
                                                                                  }
                                                                                  if ( v467 != *(_QWORD *)((char *)v590 + (_QWORD)v589) )
                                                                                  {
                                                                                    DirectUI::HFree(
                                                                                      (DirectUI *)v465,
                                                                                      (void *)v469);
                                                                                    LODWORD(v7) = 0;
                                                                                    goto LABEL_616;
                                                                                  }
                                                                                  v509 = v579;
                                                                                  v541 = v593;
                                                                                  v582 = v416;
                                                                                  v590 = v465;
                                                                                  if ( (unsigned int)v589 < 4 )
                                                                                  {
                                                                                    goto LABEL_639;
                                                                                  }
                                                                                  v542 = v465 + 1;
                                                                                  v510 = v465;
                                                                                  if ( v465 + 1 < v465 )
                                                                                  {
                                                                                    goto LABEL_667;
                                                                                  }
                                                                                  if ( (unsigned int)((_DWORD)v589 - 4) >= 4 )
                                                                                  {
                                                                                    lpMem = v465 + 2;
                                                                                    if ( v465 + 2 < v542 )
                                                                                    {
                                                                                      goto LABEL_667;
                                                                                    }
                                                                                    v543 = *v542;
                                                                                    if ( (int)v589 - 8 >= (unsigned int)v543 )
                                                                                    {
                                                                                      if ( (unsigned int)v543 < 0xFFFFFFF8 )
                                                                                      {
                                                                                        v597 = v543;
                                                                                        v544 = (unsigned __int64)v465
                                                                                             + v543
                                                                                             + 8;
                                                                                        if ( (unsigned __int64)v465
                                                                                           + (unsigned int)v589 >= v544
                                                                                          && (unsigned int)v589
                                                                                           + -8LL
                                                                                           - v597 < 8 )
                                                                                        {
                                                                                          v598 = 0;
                                                                                          v582 = v416;
                                                                                          if ( v465 != (_DWORD *)-8LL )
                                                                                          {
                                                                                            if ( v544 < (unsigned __int64)(v465 + 2) )
                                                                                            {
LABEL_541:
                                                                                              v424 = -1073741675;
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                              v506 = (char *)(v465 + 2);
                                                                                              v424 = 0;
                                                                                              v590 = v465;
                                                                                              while ( (unsigned __int64)v506 < v544 )
                                                                                              {
                                                                                                if ( v506 + 4 < v506 )
                                                                                                {
                                                                                                  goto LABEL_541;
                                                                                                }
                                                                                                if ( (unsigned __int64)(v506 + 4) > v544 )
                                                                                                {
                                                                                                  goto LABEL_669;
                                                                                                }
                                                                                                v423 = *(_DWORD *)v506 + 4;
                                                                                                if ( *(_DWORD *)v506 >= 0xFFFFFFFC )
                                                                                                {
                                                                                                  goto LABEL_541;
                                                                                                }
                                                                                                v505 = &v506[v423];
                                                                                                if ( v505 < v506 )
                                                                                                {
                                                                                                  goto LABEL_541;
                                                                                                }
                                                                                                v579 = v509;
                                                                                                v582 = v416;
                                                                                                v593 = v541;
                                                                                                v590 = v465;
                                                                                                if ( (unsigned __int64)v505 > v544 )
                                                                                                {
                                                                                                  v424 = -1073741811;
                                                                                                  goto LABEL_668;
                                                                                                }
                                                                                                ++v598;
                                                                                                v506 += v423;
                                                                                                v424 = 0;
                                                                                              }
                                                                                              if ( v506 == (char *)v544 )
                                                                                              {
                                                                                                LODWORD(v7) = 0;
                                                                                                goto LABEL_626;
                                                                                              }
LABEL_669:
                                                                                              v424 = -1073741811;
                                                                                            }
                                                                                            goto LABEL_542;
                                                                                          }
                                                                                          LODWORD(v7) = 0;
                                                                                          v590 = (LPVOID)-8LL;
                                                                                          v424 = 0;
LABEL_626:
                                                                                          LODWORD(v594) = *v465;
                                                                                          v507 = 0LL;
                                                                                          v580 = 0LL;
                                                                                          if ( v465[1] )
                                                                                          {
                                                                                            v508 = GetProcessHeap();
                                                                                            v507 = HeapAlloc(
                                                                                                     v508,
                                                                                                     8u,
                                                                                                     v597);
                                                                                            LODWORD(v7) = 0;
                                                                                            v580 = (ULONGLONG)v507;
                                                                                            if ( !v507 )
                                                                                            {
                                                                                              v424 = -1073741801;
                                                                                              goto LABEL_543;
                                                                                            }
                                                                                            v509 = v579;
                                                                                            v424 = 0;
                                                                                            v510 = v590;
                                                                                          }
                                                                                          v579 = v509;
                                                                                          v582 = v416;
                                                                                          v593 = v541;
                                                                                          v590 = v510;
                                                                                          if ( lpMem )
                                                                                          {
                                                                                            memcpy_0(v507, lpMem, v597);
                                                                                            v509 = v579;
                                                                                            LODWORD(v7) = 0;
                                                                                            v424 = 0;
                                                                                            v510 = v590;
                                                                                          }
                                                                                          ullAugend = v580;
                                                                                          LODWORD(v600) = v598;
                                                                                          if ( (_DWORD)v594 == v598 )
                                                                                          {
                                                                                            v590 = v510;
                                                                                            v593 = v541;
                                                                                            v582 = v416;
                                                                                            v579 = v509;
                                                                                            goto LABEL_543;
                                                                                          }
LABEL_639:
                                                                                          v424 = -1073741762;
                                                                                          goto LABEL_543;
                                                                                        }
                                                                                        goto LABEL_735;
                                                                                      }
LABEL_667:
                                                                                      v424 = -1073741675;
LABEL_668:
                                                                                      v590 = v465;
                                                                                      v593 = v541;
                                                                                      v582 = v416;
                                                                                      v579 = v509;
LABEL_542:
                                                                                      LODWORD(v7) = 0;
LABEL_543:
                                                                                      v406 = v424 | 0x10000000;
                                                                                      goto LABEL_544;
                                                                                    }
                                                                                  }
LABEL_735:
                                                                                  v424 = -1073741762;
                                                                                  goto LABEL_668;
                                                                                }
LABEL_665:
                                                                                v575 = -805306345;
                                                                                goto LABEL_828;
                                                                              }
                                                                              goto LABEL_829;
                                                                            }
LABEL_570:
                                                                            v575 = -805306219;
LABEL_571:
                                                                            v382 = v579;
                                                                            goto LABEL_482;
                                                                          }
                                                                        }
                                                                      }
LABEL_829:
                                                                      v575 = -805306306;
                                                                      goto LABEL_571;
                                                                    }
                                                                    v406 = -2147418113;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                          goto LABEL_538;
                                                        }
LABEL_521:
                                                        LODWORD(v7) = 0;
                                                        v412 = 0;
                                                        puResult = 0;
                                                        if ( v406 >= 0 )
                                                        {
                                                          goto LABEL_522;
                                                        }
LABEL_544:
                                                        v575 = v406;
LABEL_828:
                                                        v382 = v579;
LABEL_483:
                                                        if ( !v382 )
                                                        {
LABEL_485:
                                                          if ( v366 )
                                                          {
                                                            v384 = (void *)v366[1];
                                                            if ( v384 )
                                                            {
                                                              v385 = GetProcessHeap();
                                                              HeapFree(v385, 0, v384);
                                                              v366[1] = 0LL;
                                                            }
                                                            v386 = (void *)v366[3];
                                                            if ( v386 )
                                                            {
                                                              v387 = GetProcessHeap();
                                                              HeapFree(v387, 0, v386);
                                                              v366[3] = 0LL;
                                                            }
                                                            v388 = (void *)v366[5];
                                                            if ( v388 )
                                                            {
                                                              v389 = GetProcessHeap();
                                                              HeapFree(v389, 0, v388);
                                                              v366[5] = 0LL;
                                                            }
                                                            v390 = GetProcessHeap();
                                                            HeapFree(v390, 0, v366);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v391 = v582;
                                                          if ( v582 )
                                                          {
                                                            v392 = GetProcessHeap();
                                                            HeapFree(v392, 0, v391);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          if ( v364 )
                                                          {
                                                            v393 = GetProcessHeap();
                                                            HeapFree(v393, 0, v364);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v394 = v593;
                                                          if ( v593 )
                                                          {
                                                            v395 = (void *)*((_QWORD *)v593 + 1);
                                                            if ( v395 )
                                                            {
                                                              v396 = GetProcessHeap();
                                                              HeapFree(v396, 0, v395);
                                                              v394[1] = 0LL;
                                                            }
                                                            v397 = (void *)v394[3];
                                                            if ( v397 )
                                                            {
                                                              v398 = GetProcessHeap();
                                                              HeapFree(v398, 0, v397);
                                                              v394[3] = 0LL;
                                                            }
                                                            v399 = (void *)v394[5];
                                                            if ( v399 )
                                                            {
                                                              v400 = GetProcessHeap();
                                                              HeapFree(v400, 0, v399);
                                                              v394[5] = 0LL;
                                                            }
                                                            v401 = GetProcessHeap();
                                                            HeapFree(v401, 0, v394);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v402 = v590;
                                                          if ( v590 )
                                                          {
                                                            v403 = GetProcessHeap();
                                                            HeapFree(v403, 0, v402);
                                                            LODWORD(v7) = 0;
                                                          }
                                                          v142 = (_DWORD *)ullAugend;
                                                          if ( v575 >= 0 )
                                                          {
                                                            if ( (_DWORD)v600 )
                                                            {
                                                              if ( ullAugend )
                                                              {
                                                                pullResult = ullAugend;
                                                                if ( RtlULongLongAdd(ullAugend, 4uLL, &pullResult) >= 0 )
                                                                {
                                                                  v547 = (_DWORD *)pullResult;
                                                                  if ( *v142 == (_DWORD)v7 )
                                                                  {
                                                                    v547 = (_DWORD *)v7;
                                                                  }
                                                                  if ( *v142 == (_DWORD)v545
                                                                    && *v547 >= (int)v7
                                                                    && v546 > 1 )
                                                                  {
                                                                    v548 = (ULONGLONG)v142;
                                                                    v580 = (ULONGLONG)v142;
                                                                    for ( nn = v7; ; nn = v552 + 1 )
                                                                    {
                                                                      if ( nn )
                                                                      {
                                                                        RtlULongLongAdd(v548, v545, &v580);
                                                                        goto LABEL_508;
                                                                      }
                                                                      if ( RtlULongLongAdd(v548, v545, &v580) < 0 )
                                                                      {
                                                                        break;
                                                                      }
                                                                      v551 = RtlULongLongAdd(v580, v550, &v580);
                                                                      LODWORD(v7) = 0;
                                                                      if ( v551 < 0 )
                                                                      {
                                                                        goto LABEL_508;
                                                                      }
                                                                      v548 = v580;
                                                                      v545 = 4LL;
                                                                    }
                                                                    LODWORD(v7) = 0;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
LABEL_508:
                                                          v129 = (_QWORD *)dwBytes;
                                                          goto LABEL_170;
                                                        }
LABEL_484:
                                                        v383 = GetProcessHeap();
                                                        HeapFree(v383, 0, v579);
                                                        LODWORD(v7) = 0;
                                                        goto LABEL_485;
                                                      }
                                                    }
                                                  }
                                                  v406 = -1073741811;
                                                  goto LABEL_521;
                                                }
                                              }
                                              v161 = GetProcessHeap();
                                              HeapFree(v161, 0, v579);
                                              LODWORD(v7) = 0;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else
                                    {
                                      v129 = (_QWORD *)pullResult;
                                    }
                                  }
                                }
                                else
                                {
                                  v132 = 0LL;
                                }
LABEL_169:
                                v142 = (_DWORD *)ullAugend;
LABEL_170:
                                v143 = *(void **)&uAugend[2];
                                *(_QWORD *)uAugend = 0LL;
                                if ( *(_QWORD *)&uAugend[2] )
                                {
                                  v144 = GetProcessHeap();
                                  HeapFree(v144, 0, v143);
                                  LODWORD(v7) = 0;
                                  *(_QWORD *)&uAugend[2] = 0LL;
                                }
                                if ( v142 )
                                {
                                  v145 = GetProcessHeap();
                                  HeapFree(v145, 0, v142);
                                  LODWORD(v7) = 0;
                                }
                                if ( v132 )
                                {
                                  v573 = GetProcessHeap();
                                  HeapFree(v573, 0, v132);
                                  LODWORD(v7) = 0;
                                }
                                if ( v129 )
                                {
                                  v146 = GetProcessHeap();
                                  HeapFree(v146, 0, v129);
                                  LODWORD(v7) = 0;
                                }
                                goto LABEL_20;
                              }
                              if ( !v593 )
                              {
                                v16 = -1073741811;
                                goto LABEL_79;
                              }
                              v574 = 0;
                              if ( (char *)v593 + 4 < v593 )
                              {
                                goto LABEL_78;
                              }
                              v195 = 0LL;
                              if ( *(_DWORD *)v593 )
                              {
                                v195 = (int *)((char *)v593 + 4);
                              }
                              if ( *(_DWORD *)v593 == 4 )
                              {
                                v16 = *v195;
                                if ( v16 == -805306333 )
                                {
                                  v196 = -2147024774;
                                  v578 = -2147024774;
                                }
                                else
                                {
                                  v578 = v16;
                                  v196 = v16;
                                  if ( v16 != -2147024774 && v16 < 0 )
                                  {
                                    goto LABEL_79;
                                  }
                                }
                                v574 = 0;
                                if ( v598 != 6 )
                                {
                                  v16 = -1073425151;
                                  goto LABEL_79;
                                }
                                v197 = v593;
                                for ( i1 = 0; ; i1 = 1 )
                                {
                                  v199 = v197 + 1;
                                  if ( i1 )
                                  {
                                    break;
                                  }
                                  if ( v199 < v197 )
                                  {
                                    goto LABEL_78;
                                  }
                                  v197 = (_DWORD *)((char *)v197 + (unsigned int)*v197 + 4);
                                  if ( v197 < v199 )
                                  {
                                    goto LABEL_78;
                                  }
                                }
                                if ( v199 < v197 )
                                {
LABEL_78:
                                  v16 = -1073741675;
LABEL_79:
                                  v17 = (void *)ullAugend;
                                  goto LABEL_80;
                                }
                                v200 = 0LL;
                                if ( *v197 )
                                {
                                  v200 = (LPVOID *)(v197 + 1);
                                }
                                if ( *v197 == 8 )
                                {
                                  v574 = 0;
                                  v201 = v593;
                                  v595 = *v200;
                                  for ( i2 = 0; ; ++i2 )
                                  {
                                    v203 = v201 + 1;
                                    if ( i2 >= 2 )
                                    {
                                      break;
                                    }
                                    if ( v203 < v201 )
                                    {
                                      goto LABEL_78;
                                    }
                                    v201 = (_DWORD *)((char *)v201 + (unsigned int)*v201 + 4);
                                    if ( v201 < v203 )
                                    {
                                      goto LABEL_78;
                                    }
                                  }
                                  if ( v203 >= v201 )
                                  {
                                    v204 = 0LL;
                                    if ( *v201 )
                                    {
                                      v204 = v201 + 1;
                                    }
                                    if ( *v201 == 4 )
                                    {
                                      v574 = 0;
                                      v205 = (unsigned int *)v593;
                                      LODWORD(v594) = *v204;
                                      v206 = 0;
                                      v578 = v196;
                                      while ( 1 )
                                      {
                                        v207 = *v205;
                                        v208 = v205 + 1;
                                        if ( v206 >= 3 )
                                        {
                                          break;
                                        }
                                        if ( v208 < v205 )
                                        {
                                          goto LABEL_295;
                                        }
                                        v205 = (unsigned int *)((char *)v205 + v207 + 4);
                                        if ( v205 < v208 )
                                        {
                                          goto LABEL_295;
                                        }
                                        ++v206;
                                      }
                                      if ( v208 >= v205 )
                                      {
                                        if ( (_DWORD)v207 )
                                        {
                                          v7 = (ULONGLONG)(v205 + 1);
                                        }
                                        v209 = v593;
                                        for ( i3 = 0; ; ++i3 )
                                        {
                                          v211 = v209 + 1;
                                          if ( i3 >= 4 )
                                          {
                                            break;
                                          }
                                          if ( v211 < v209 )
                                          {
                                            goto LABEL_13;
                                          }
                                          v209 = (_DWORD *)((char *)v209 + (unsigned int)*v209 + 4);
                                          if ( v209 < v211 )
                                          {
                                            goto LABEL_13;
                                          }
                                        }
                                        if ( v211 >= v209 )
                                        {
                                          v212 = 0LL;
                                          if ( *v209 )
                                          {
                                            v212 = v209 + 1;
                                          }
                                          if ( *v209 != 4 )
                                          {
                                            goto LABEL_801;
                                          }
                                          v574 = 0;
                                          v213 = 0;
                                          v578 = v196;
                                          v214 = *v212;
                                          v215 = v593;
                                          while ( 1 )
                                          {
                                            v216 = v215 + 1;
                                            if ( v213 >= 5 )
                                            {
                                              break;
                                            }
                                            if ( v216 < v215 )
                                            {
                                              goto LABEL_13;
                                            }
                                            v215 = (_DWORD *)((char *)v215 + (unsigned int)*v215 + 4);
                                            if ( v215 < v216 )
                                            {
                                              goto LABEL_13;
                                            }
                                            ++v213;
                                          }
                                          if ( v216 >= v215 )
                                          {
                                            v52 = 0LL;
                                            if ( *v215 )
                                            {
                                              v52 = v215 + 1;
                                            }
                                            if ( *v215 == 4 )
                                            {
                                              if ( (LPVOID)pullResult == v595 )
                                              {
                                                v14 = v594;
                                                v15 = *v52;
                                                v574 = v594;
                                                if ( v214 <= 4 && (unsigned int)v207 <= 4 )
                                                {
                                                  memcpy_0(lpMem, (const void *)v7, v207);
                                                  v7 = 0LL;
                                                  v16 = 0;
                                                  v17 = (void *)ullAugend;
LABEL_106:
                                                  if ( v578 )
                                                  {
                                                    v16 = v578;
                                                  }
                                                  goto LABEL_80;
                                                }
                                                v16 = -2147024774;
                                              }
                                              else
                                              {
                                                v16 = -1073425151;
                                                v574 = 0;
                                              }
LABEL_14:
                                              v17 = (void *)ullAugend;
                                              goto LABEL_15;
                                            }
LABEL_801:
                                            v16 = -1073741789;
                                            goto LABEL_14;
                                          }
                                        }
LABEL_13:
                                        v16 = -1073741675;
                                        goto LABEL_14;
                                      }
LABEL_295:
                                      v16 = -1073741675;
                                      goto LABEL_39;
                                    }
                                    goto LABEL_799;
                                  }
                                  goto LABEL_78;
                                }
                              }
LABEL_799:
                              v16 = -1073741789;
                              goto LABEL_79;
                            }
                            v77 = 0;
                            v78 = 0LL;
                            v79 = (unsigned __int8 *)v68;
                            v80 = v68;
                            do
                            {
                              v77 ^= v80[v78];
                              v68 = v79;
                              ++v78;
                              Size = (SIZE_T)v79;
                            }
                            while ( v78 < v580 );
                            v585 = v77;
                            v594 = 0xC81ECB17B1B54A58uLL;
                            v592 = v76;
                            v591 = v4;
                            v574 = 0;
                            v578 = 0;
                            v81 = v580 & 7;
                            if ( (v580 & 7) != 0 )
                            {
                              LODWORD(v600) = 0;
                              LODWORD(v579) = 0;
                              v554 = 0;
                              do
                              {
                                v555 = *v79++;
                                puResult = 8 * v75;
                                if ( v75 >= 4 )
                                {
                                  v556 = (unsigned int)v579;
                                  v554 |= v555 << (56 - puResult);
                                }
                                else
                                {
                                  v556 = (v555 << (24 - puResult)) | (unsigned int)v579;
                                  LODWORD(v579) = v556;
                                }
                                ++v75;
                              }
                              while ( (int)v75 < v81 );
                              LODWORD(v600) = v554;
                              LODWORD(v581) = 0;
                              v82 = v556 ^ 0xB17A307A;
                              v557 = v554 ^ 0x42F6B18D;
                              v558 = v556 ^ 0xB17A307A;
                              v559 = v554 ^ 0x42F6B18D;
                              if ( (v580 & 7) != 0 )
                              {
                                v560 = v76;
                                do
                                {
                                  v592 = v560 + 1;
                                  if ( (unsigned int)v581 >= 4 )
                                  {
                                    v559 = __ROR4__(v559, 24);
                                    v561 = v559;
                                  }
                                  else
                                  {
                                    v558 = __ROR4__(v558, 24);
                                    v561 = v558;
                                  }
                                  LODWORD(v581) = v581 + 1;
                                  *v560 = v561;
                                  v560 = v592;
                                }
                                while ( (int)v581 < v81 );
                              }
                              if ( (unsigned int)v81 <= 4 )
                              {
                                v83 = 0;
                                if ( (unsigned int)v81 < 4 )
                                {
                                  v82 = v82 >> (32 - 8 * v81) << (32 - 8 * v81);
                                }
                              }
                              else
                              {
                                v83 = v557 >> (64 - 8 * v81) << (64 - 8 * v81);
                              }
                            }
                            else
                            {
                              v82 = 0;
                              Size = (SIZE_T)v79;
                              v83 = -1;
                              LODWORD(v579) = 0;
                              LODWORD(v600) = 0;
                            }
                            if ( v580 >> 3 )
                            {
                              v84 = v592;
                              v85 = v580 >> 3;
                              v86 = (int)v600;
                              v87 = WORD2(v594);
                              LODWORD(v581) = 19032;
                              puResult = WORD1(v594);
                              v88 = (int)v579;
                              do
                              {
                                v89 = v79[3] | ((v79[2] | (((*v79 << 8) | v79[1]) << 8)) << 8);
                                v90 = v79[7] | ((v79[6] | ((v79[5] | (v79[4] << 8)) << 8)) << 8);
                                v603 = v79 + 8;
                                v91 = v83 ^ v90;
                                v92 = (v83 ^ v90) - 19032;
                                v93 = __ROR4__(v82 ^ v89 ^ v92, 15);
                                v94 = v82 ^ v89 ^ HIDWORD(v594) ^ v92;
                                v95 = v91 ^ (__ROR4__(v94, 7) + WORD1(v594) * v93);
                                v96 = v94 ^ (v87 * __ROR4__(v95 - 1313519016, 9) - __ROR4__(v95, 10));
                                v97 = v95 ^ (__ROR4__(v96, 27) + HIWORD(v594) * __ROR4__(v96 ^ v87, 28));
                                v98 = HIDWORD(v594);
                                v99 = v96 ^ (HIDWORD(v594) - (v97 ^ 0xB1B54A58));
                                v100 = v97 ^ (WORD1(v594) * (v99 - 19032) - (v99 >> 6));
                                v101 = v99 ^ (19032 * (v87 ^ __ROR4__(v100, 15)));
                                v102 = v100 ^ (v87 * (HIWORD(v594) + __ROR4__(~v101, 3)));
                                v103 = v101 ^ (v102 - 19032 - HIDWORD(v594));
                                v104 = v102 ^ (puResult * (v103 ^ HIWORD(v594))) ^ __ROR4__(v103, 10);
                                v105 = v103 ^ __ROR4__(v104, 3) ^ (v87 * __ROR4__(v104 ^ 0x4A58, 26));
                                v106 = v104 ^ (19032 * (__ROR4__(v105, 15) - HIWORD(v594)));
                                v107 = v105 ^ (19032 * (v106 ^ HIWORD(v594))) ^ ((v106 ^ (v106 >> 14)) >> 1) ^ (19032 * __ROR4__(v106 - v87, 29));
                                v108 = v106 ^ (WORD1(v594) * (v107 - v87) - (v107 >> 13));
                                v109 = v107 ^ __ROR4__(v108, 11) ^ (v87 * __ROR4__(-1313519016 - v108, 9));
                                v110 = v108 ^ (v109 - HIWORD(v594) + 1313519016);
                                v111 = v109 ^ (19032 * (puResult ^ v110) - __ROR4__(v110, 7));
                                v112 = v110 ^ (WORD1(v594) * __ROR4__(v111 ^ HIWORD(v594), 28) - __ROR4__(v111, 16));
                                v113 = v111 ^ (__ROR4__(v112, 4) + v87 * __ROR4__(-1313519016 - v112, 10));
                                v114 = v112 ^ __ROR4__(v113, 9) ^ (HIWORD(v594) * __ROR4__(v113 + 1313519016, 4));
                                v115 = v113 ^ (19032 * __ROR4__(v114 ^ HIDWORD(v594), 24) - __ROR4__(v114, 30));
                                v116 = v114 ^ (WORD1(v594) * __ROR4__(HIDWORD(v594) - v115, 11) - __ROR4__(v115, 12));
                                v117 = v115 ^ (v116 >> 8) ^ (v87 * (WORD1(v594) ^ v116));
                                v82 = v88 ^ v117;
                                v84[3] = v88 ^ v117;
                                v83 = v98 ^ v86 ^ v117 ^ v116 ^ 0xB1B54A58;
                                v118 = v88 ^ v117;
                                v79 = (unsigned __int8 *)v603;
                                v88 = v89;
                                v86 = v90;
                                v84[7] = v83;
                                v84[2] = __ROR4__(v118, 8);
                                v84[6] = __ROR4__(v83, 8);
                                v84[1] = __ROR4__(v82, 16);
                                v84[5] = __ROR4__(v83, 16);
                                *v84 = __ROR4__(v82, 24);
                                v84[4] = __ROR4__(v83, 24);
                                v84 += 8;
                                --v85;
                              }
                              while ( v85 );
                              v77 = v585;
                              v4 = v591;
                              v15 = v578;
                              v14 = 0;
                              v68 = (void *)Size;
                              v76 = (char *)v597;
                            }
                            *(_QWORD *)&v76[v580] = v77;
                            v119 = GetProcessHeap();
                            v120 = HeapAlloc(v119, 8u, 0x30uLL);
                            v580 = (ULONGLONG)v120;
                            if ( v120 )
                            {
                              v592 = v120;
                              *v120 = dwBytes;
                              v121 = GetProcessHeap();
                              v122 = HeapAlloc(v121, 8u, (unsigned int)dwBytes);
                              if ( !v122 )
                              {
                                goto LABEL_210;
                              }
                              *((_QWORD *)v120 + 1) = v122;
                              memcpy_0(v122, (const void *)v597, (unsigned int)dwBytes);
                              v120[4] = 160;
                              v123 = GetProcessHeap();
                              v124 = HeapAlloc(v123, 8u, 0xA0uLL);
                              if ( !v124 )
                              {
                                goto LABEL_210;
                              }
                              *((_QWORD *)v120 + 3) = v124;
                              *v124 = xmmword_1807241B0;
                              v124[1] = xmmword_1807241C0;
                              v124[2] = xmmword_1807241D0;
                              v124[3] = xmmword_1807241E0;
                              v124[4] = xmmword_1807241F0;
                              v124[5] = xmmword_180724200;
                              v124[6] = xmmword_180724210;
                              v124[7] = xmmword_180724220;
                              v124[8] = xmmword_180724230;
                              v124[9] = xmmword_180724240;
                              v120[8] = 8;
                              v125 = GetProcessHeap();
                              v126 = HeapAlloc(v125, 8u, 8uLL);
                              if ( v126 )
                              {
                                *((_QWORD *)v120 + 5) = v126;
                                v127 = 0;
                                *v126 = qword_180724250;
                                v167 = (void *)v580;
                                v580 = 0LL;
                              }
                              else
                              {
LABEL_210:
                                v162 = v592;
                                v127 = -1073741801;
                                v580 = 0LL;
                                v574 = 0;
                                Size = (SIZE_T)v68;
                                v603 = (LPVOID)*((_QWORD *)v592 + 1);
                                if ( v603 )
                                {
                                  v163 = GetProcessHeap();
                                  HeapFree(v163, 0, v603);
                                  v162 = v592;
                                  *((_QWORD *)v592 + 1) = 0LL;
                                }
                                v603 = (LPVOID)*((_QWORD *)v162 + 3);
                                if ( v603 )
                                {
                                  v164 = GetProcessHeap();
                                  HeapFree(v164, 0, v603);
                                  v162 = v592;
                                  *((_QWORD *)v592 + 3) = 0LL;
                                }
                                v603 = (LPVOID)*((_QWORD *)v162 + 5);
                                if ( v603 )
                                {
                                  v165 = GetProcessHeap();
                                  HeapFree(v165, 0, v603);
                                  *((_QWORD *)v592 + 5) = 0LL;
                                }
                                v166 = GetProcessHeap();
                                HeapFree(v166, 0, v592);
                                v167 = 0LL;
                              }
                            }
                            else
                            {
                              v127 = -1073741801;
                              v580 = 0LL;
                              v167 = 0LL;
                            }
                            v584 = v167;
                            v168 = GetProcessHeap();
                            HeapFree(v168, 0, (LPVOID)v597);
                            v169 = v580;
                            if ( v580 )
                            {
                              v603 = *(LPVOID *)(v580 + 8);
                              if ( v603 )
                              {
                                v170 = GetProcessHeap();
                                HeapFree(v170, 0, v603);
                                v169 = v580;
                                *(_QWORD *)(v580 + 8) = 0LL;
                              }
                              v603 = *(LPVOID *)(v169 + 24);
                              if ( v603 )
                              {
                                v171 = GetProcessHeap();
                                HeapFree(v171, 0, v603);
                                v169 = v580;
                                *(_QWORD *)(v580 + 24) = 0LL;
                              }
                              v603 = *(LPVOID *)(v169 + 40);
                              if ( v603 )
                              {
                                v172 = GetProcessHeap();
                                HeapFree(v172, 0, v603);
                                *(_QWORD *)(v580 + 40) = 0LL;
                              }
                              v173 = GetProcessHeap();
                              HeapFree(v173, 0, (LPVOID)v580);
                              v174 = (int *)v584;
                            }
                            else
                            {
                              v174 = (int *)v584;
                            }
                            v16 = v127 | 0x10000000;
                            if ( v16 < 0 )
                            {
                              goto LABEL_238;
                            }
                            v175 = *v174;
                            if ( (unsigned int)*v174 >= 0xFFFFFFFC
                              || v175 + 8 < (unsigned int)(*v174 + 4)
                              || (v580 = (ULONGLONG)(v174 + 4),
                                  v225 = v175 + v174[4],
                                  v225 + 8 < (unsigned int)(v175 + 8))
                              || v225 + 12 < (unsigned int)(v225 + 8)
                              || (v226 = v225 + *((_DWORD *)v584 + 8) + 12, puResult = v226, v226 < v225 + 12) )
                            {
                              Size = (SIZE_T)v68;
                              v574 = 0;
                              v16 = -805306219;
                              v586 = 0LL;
                              goto LABEL_234;
                            }
                            v227 = v226;
                            v228 = GetProcessHeap();
                            v229 = HeapAlloc(v228, 8u, v227);
                            v7 = 0LL;
                            v597 = (SIZE_T)v229;
                            if ( !v229 )
                            {
                              v16 = -805306345;
                              goto LABEL_412;
                            }
                            v230 = (const void **)v584;
                            *v229 = *(_DWORD *)v584;
                            if ( v229 + 1 < v229 )
                            {
                              goto LABEL_346;
                            }
                            memcpy_0(v229 + 1, v230[1], *(unsigned int *)v230);
                            v232 = v597 + *(unsigned int *)v230;
                            v603 = (LPVOID)v232;
                            v233 = (_DWORD *)(v232 + 4);
                            if ( v232 + 4 < v597 + 4 )
                            {
                              goto LABEL_346;
                            }
                            v234 = (unsigned int *)v580;
                            *v233 = *(_DWORD *)v580;
                            if ( v232 + 8 < (unsigned __int64)v233
                              || (memcpy_0((void *)(v232 + 8), v230[3], *v234),
                                  v235 = (char *)v603 + 8,
                                  v236 = (char *)v603 + *(unsigned int *)v580,
                                  v603 = v236,
                                  v237 = v236 + 8,
                                  v236 + 8 < v235)
                              || (*(_DWORD *)v237 = *((_DWORD *)v230 + 8), v236 + 12 < v237)
                              || (memcpy_0(v236 + 12, v230[5], *((unsigned int *)v230 + 8)),
                                  (char *)v603 + *((unsigned int *)v230 + 8) + 12 < (char *)v603 + 12) )
                            {
LABEL_346:
                              v231 = GetProcessHeap();
                              HeapFree(v231, 0, (LPVOID)v597);
                              v16 = -805306219;
                              goto LABEL_238;
                            }
                            v238 = (void *)v597;
                            v586 = (LPVOID)v597;
                            v584 = v230;
                            Size = (SIZE_T)v68;
                            v574 = 0;
                            v176 = Src[1];
                            if ( Src[1] && LODWORD(Src[0]) > 1 )
                            {
                              for ( i4 = 0; ; i4 = 1 )
                              {
                                v178 = (unsigned int)*v176;
                                v179 = v176 + 1;
                                LODWORD(v600) = *v176;
                                if ( i4 )
                                {
                                  break;
                                }
                                if ( v179 < v176 )
                                {
                                  goto LABEL_233;
                                }
                                v176 = (_DWORD *)((char *)v176 + v178 + 4);
                                if ( v176 < v179 )
                                {
                                  goto LABEL_233;
                                }
                              }
                              if ( v179 < v176 )
                              {
                                goto LABEL_233;
                              }
                              if ( LODWORD(Src[0]) > 2 )
                              {
                                v217 = Src[1];
                                for ( LODWORD(v581) = 0; ; LODWORD(v581) = v581 + 1 )
                                {
                                  LODWORD(v594) = *v217;
                                  v597 = (SIZE_T)(v217 + 1);
                                  v578 = v15;
                                  v580 = (ULONGLONG)v4;
                                  v592 = v68;
                                  v591 = v230;
                                  dwBytes = (SIZE_T)v238;
                                  if ( (unsigned int)v581 >= 2 )
                                  {
                                    break;
                                  }
                                  if ( v597 < (unsigned __int64)v217 )
                                  {
                                    goto LABEL_233;
                                  }
                                  v217 = (_DWORD *)((char *)v217 + (unsigned int)*v217 + 4);
                                  if ( (unsigned __int64)v217 < v597 )
                                  {
                                    goto LABEL_233;
                                  }
                                }
                                if ( v597 >= (unsigned __int64)v217
                                  && (unsigned int)v600 < 0xFFFFFFB0
                                  && (int)v600 + 84 >= (unsigned int)((_DWORD)v600 + 80) )
                                {
                                  v218 = (_DWORD)v600 + v594 + 84;
                                  LODWORD(v581) = v218;
                                  if ( v218 >= (int)v600 + 84 )
                                  {
                                    v584 = v591;
                                    v586 = v238;
                                    v574 = 0;
                                    if ( v218 <= 0x400000 )
                                    {
                                      v219 = (_DWORD)v600 + v594 + 84;
                                      v220 = GetProcessHeap();
                                      *(_QWORD *)&v221 = HeapAlloc(v220, 8u, v219);
                                      v7 = 0LL;
                                      v587 = v221;
                                      *((_QWORD *)&v221 + 1) = v221;
                                      if ( (_QWORD)v221 )
                                      {
                                        *(_QWORD *)&v221 = dwBytes;
                                        phModule = 0LL;
                                        v614 = 0LL;
                                        v615 = 0LL;
                                        if ( !dwBytes )
                                        {
                                          v16 = -2147024809;
                                          goto LABEL_386;
                                        }
                                        v614 = v221;
                                        LODWORD(v615) = puResult;
                                        *(_QWORD *)((char *)&v615 + 4) = (unsigned int)v581;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (v222 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v223 = v222(134LL, &v614);
                                          v16 = v223 | 0x10000000;
                                          if ( v223 >= 0 )
                                          {
                                            v224 = DWORD1(v615);
                                            v7 = 0LL;
LABEL_356:
                                            if ( v224 < 4 )
                                            {
                                              v16 = -805306306;
                                              v586 = (LPVOID)dwBytes;
                                              v584 = v591;
                                              goto LABEL_239;
                                            }
                                            *((_QWORD *)&v221 + 1) = v587;
                                            v597 = v587 + 4;
                                            if ( v587 + 4 >= v587 )
                                            {
                                              v239 = *(unsigned int *)v587;
                                              LODWORD(v594) = v239;
                                              if ( v224 - 4 >= (unsigned int)v239 )
                                              {
                                                v240 = v239 + v587;
                                                Size = v239;
                                                v241 = v239 + v587 + 4;
                                                if ( v241 >= v587 + 4 )
                                                {
                                                  v242 = v239 + 4;
                                                  if ( (unsigned int)v239 < 0xFFFFFFFC )
                                                  {
                                                    if ( v224 - v242 < 4 )
                                                    {
                                                      v16 = -805306306;
                                                      v586 = (LPVOID)dwBytes;
                                                      v180 = v591;
                                                      goto LABEL_237;
                                                    }
                                                    v608 = (void *)(v240 + 8);
                                                    if ( v240 + 8 >= v241 && (int)v239 + 8 >= v242 )
                                                    {
                                                      v243 = *(unsigned int *)(v240 + 4);
                                                      puResult = v243;
                                                      if ( v224 - ((_DWORD)v239 + 8) < (unsigned int)v243 )
                                                      {
                                                        goto LABEL_794;
                                                      }
                                                      v609 = v243;
                                                      v603 = (LPVOID)(v243 + v240 + 8);
                                                      if ( (unsigned __int64)v603 >= v240 + 8 )
                                                      {
                                                        v244 = v243 + v239 + 8;
                                                        if ( v244 >= (int)v239 + 8 )
                                                        {
                                                          if ( v224 - v244 >= 4 )
                                                          {
                                                            v595 = (LPVOID)(v243 + v240 + 12);
                                                            if ( v595 >= v603 )
                                                            {
                                                              v245 = v243 + v239 + 12;
                                                              if ( v245 >= v244 )
                                                              {
                                                                v246 = *(_DWORD *)v603;
                                                                LODWORD(v581) = v246;
                                                                if ( v224 - v245 >= v246 )
                                                                {
                                                                  v247 = v246 + v243 + v239 + 12;
                                                                  if ( v247 < v245 )
                                                                  {
                                                                    v16 = -805306219;
                                                                    goto LABEL_235;
                                                                  }
                                                                  if ( v224 == v247
                                                                    && v246 + (_DWORD)v243 + (_DWORD)v239 + 12LL == v224 )
                                                                  {
                                                                    v248 = GetProcessHeap();
                                                                    v249 = HeapAlloc(v248, 8u, 0x30uLL);
                                                                    v7 = 0LL;
                                                                    v600 = v249;
                                                                    v250 = v249;
                                                                    if ( v249 )
                                                                    {
                                                                      v251 = (const void *)v597;
                                                                      if ( v597 )
                                                                      {
                                                                        *(_DWORD *)v249 = v594;
                                                                        v252 = GetProcessHeap();
                                                                        v253 = Size;
                                                                        v254 = HeapAlloc(v252, 8u, Size);
                                                                        if ( !v254 )
                                                                        {
                                                                          goto LABEL_388;
                                                                        }
                                                                        v250[1] = v254;
                                                                        memcpy_0(v254, v251, v253);
                                                                      }
                                                                      else
                                                                      {
                                                                        *(_DWORD *)v249 = 0;
                                                                        v249[1] = 0LL;
                                                                      }
                                                                      v255 = v608;
                                                                      if ( v608 )
                                                                      {
                                                                        *((_DWORD *)v250 + 4) = puResult;
                                                                        v256 = GetProcessHeap();
                                                                        v257 = v609;
                                                                        v258 = HeapAlloc(v256, 8u, v609);
                                                                        if ( !v258 )
                                                                        {
                                                                          goto LABEL_388;
                                                                        }
                                                                        v250[3] = v258;
                                                                        memcpy_0(v258, v255, v257);
                                                                      }
                                                                      else
                                                                      {
                                                                        *((_DWORD *)v250 + 4) = 0;
                                                                        v250[3] = 0LL;
                                                                      }
                                                                      v259 = v595;
                                                                      if ( !v595 )
                                                                      {
                                                                        *((_DWORD *)v250 + 8) = 0;
                                                                        v250[5] = 0LL;
                                                                        goto LABEL_384;
                                                                      }
                                                                      v260 = v581;
                                                                      *((_DWORD *)v250 + 8) = v581;
                                                                      v261 = v260;
                                                                      v262 = GetProcessHeap();
                                                                      v263 = HeapAlloc(v262, 8u, v261);
                                                                      if ( v263 )
                                                                      {
                                                                        v250[5] = v263;
                                                                        memcpy_0(v263, v259, v261);
LABEL_384:
                                                                        v68 = v592;
                                                                        v4 = (_DWORD *)v580;
                                                                        v15 = v578;
                                                                        v586 = (LPVOID)dwBytes;
                                                                        v590 = v250;
                                                                        v264 = 0;
                                                                        v584 = v591;
                                                                        goto LABEL_395;
                                                                      }
LABEL_388:
                                                                      v264 = -1073741801;
                                                                      v68 = v592;
                                                                      v4 = (_DWORD *)v580;
                                                                      v15 = v578;
                                                                      v586 = (LPVOID)dwBytes;
                                                                      v265 = v600;
                                                                      v584 = v591;
                                                                      Size = (SIZE_T)v592;
                                                                      v591 = (_DWORD *)v580;
                                                                      v595 = (LPVOID)*((_QWORD *)v600 + 1);
                                                                      if ( v595 )
                                                                      {
                                                                        v266 = GetProcessHeap();
                                                                        HeapFree(v266, 0, v595);
                                                                        v265 = v600;
                                                                        *((_QWORD *)v600 + 1) = 0LL;
                                                                      }
                                                                      v595 = (LPVOID)*((_QWORD *)v265 + 3);
                                                                      if ( v595 )
                                                                      {
                                                                        v267 = GetProcessHeap();
                                                                        HeapFree(v267, 0, v595);
                                                                        v265 = v600;
                                                                        *((_QWORD *)v600 + 3) = 0LL;
                                                                      }
                                                                      v595 = (LPVOID)*((_QWORD *)v265 + 5);
                                                                      if ( v595 )
                                                                      {
                                                                        v268 = GetProcessHeap();
                                                                        HeapFree(v268, 0, v595);
                                                                        *((_QWORD *)v600 + 5) = 0LL;
                                                                      }
                                                                      v269 = GetProcessHeap();
                                                                      HeapFree(v269, 0, v600);
LABEL_395:
                                                                      v578 = v15;
                                                                      v574 = 0;
                                                                      v591 = v4;
                                                                      Size = (SIZE_T)v68;
                                                                      v16 = v264 | 0x10000000;
                                                                      if ( v16 >= 0 )
                                                                      {
                                                                        v7 = 0LL;
                                                                        if ( !v590
                                                                          || (v270 = (void *)*((_QWORD *)v590 + 1),
                                                                              (v603 = v270) == 0LL)
                                                                          || !*(_DWORD *)v590 )
                                                                        {
                                                                          v16 = -805306355;
                                                                          goto LABEL_411;
                                                                        }
                                                                        v608 = (void *)(*(unsigned int *)v590 - 8LL);
                                                                        v271 = (unsigned __int64)v608;
                                                                        v272 = (unsigned int *)DirectUI::HAlloc((DirectUI *)v608);
                                                                        v7 = 0LL;
                                                                        v609 = (SIZE_T)v272;
                                                                        v273 = v272;
                                                                        if ( !v272 )
                                                                        {
LABEL_410:
                                                                          v16 = -805306367;
LABEL_411:
                                                                          v589 = 0LL;
LABEL_412:
                                                                          v68 = (void *)Size;
                                                                          goto LABEL_240;
                                                                        }
                                                                        v274 = 0;
                                                                        v580 = 0x7F1137FAB69605ELL;
                                                                        v585 = 0;
                                                                        v592 = v270;
                                                                        v275 = (unsigned __int8 *)v270;
                                                                        v597 = (SIZE_T)v273;
                                                                        v276 = v271 & 7;
                                                                        if ( (v271 & 7) != 0 )
                                                                        {
                                                                          puResult = 0;
                                                                          LODWORD(v600) = 0;
                                                                          v313 = 0;
                                                                          v314 = 0;
                                                                          do
                                                                          {
                                                                            v315 = *v275++;
                                                                            puResult = 8 * v314;
                                                                            if ( (unsigned int)v314 >= 4 )
                                                                            {
                                                                              v316 = (unsigned int)v600;
                                                                              v313 |= v315 << (56 - puResult);
                                                                            }
                                                                            else
                                                                            {
                                                                              v316 = (v315 << (24 - puResult)) | (unsigned int)v600;
                                                                              LODWORD(v600) = v316;
                                                                            }
                                                                            ++v314;
                                                                          }
                                                                          while ( v314 < (int)v276 );
                                                                          puResult = v313;
                                                                          v592 = v275;
                                                                          v278 = v316 ^ 0x92F65A5;
                                                                          v317 = v313 ^ 0x699A899C;
                                                                          v318 = 0;
                                                                          v319 = v316 ^ 0x92F65A5;
                                                                          v320 = v317;
                                                                          if ( (v271 & 7) != 0 )
                                                                          {
                                                                            v321 = v273;
                                                                            do
                                                                            {
                                                                              v595 = v321 + 1;
                                                                              if ( (unsigned int)v318 >= 4 )
                                                                              {
                                                                                v320 = __ROR4__(v320, 24);
                                                                                v322 = v320;
                                                                              }
                                                                              else
                                                                              {
                                                                                v319 = __ROR4__(v319, 24);
                                                                                v322 = v319;
                                                                              }
                                                                              *v321 = v322;
                                                                              ++v318;
                                                                              v321 = v595;
                                                                            }
                                                                            while ( v318 < (int)v276 );
                                                                            v597 = (SIZE_T)v595;
                                                                          }
                                                                          if ( (unsigned int)v276 <= 4 )
                                                                          {
                                                                            v277 = 0;
                                                                            if ( (unsigned int)v276 < 4 )
                                                                            {
                                                                              v276 = (unsigned int)(8 * v276);
                                                                              v278 = v278 >> (32 - v276) << (32 - v276);
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v276 = (unsigned int)(8 * v276);
                                                                            v277 = v317 >> (64 - v276) << (64 - v276);
                                                                          }
                                                                          v275 = (unsigned __int8 *)v592;
                                                                        }
                                                                        else
                                                                        {
                                                                          puResult = -1;
                                                                          LODWORD(v600) = 0;
                                                                          v277 = 0;
                                                                          v278 = 0;
                                                                        }
                                                                        if ( v271 >> 3 )
                                                                        {
                                                                          v279 = HIDWORD(v580);
                                                                          v280 = v271 >> 3;
                                                                          v281 = (_BYTE *)v597;
                                                                          v282 = (int)v600;
                                                                          v283 = WORD2(v580);
                                                                          LODWORD(v579) = 24670;
                                                                          v284 = puResult;
                                                                          LODWORD(v581) = WORD2(v580);
                                                                          do
                                                                          {
                                                                            v285 = v275[3] | ((v275[2] | ((v275[1] | (*v275 << 8)) << 8)) << 8);
                                                                            v286 = v278 ^ v285;
                                                                            v287 = v275[7] | ((v275[6] | ((v275[5] | (v275[4] << 8)) << 8)) << 8);
                                                                            v592 = v275 + 8;
                                                                            v288 = v279 ^ v277 ^ v287 ^ v278 ^ v285 ^ 0xAB69605E;
                                                                            v289 = v286 ^ (__ROR4__(v288, 22)
                                                                                         + v283
                                                                                         * __ROR4__(
                                                                                             v288 + 1419157410,
                                                                                             27));
                                                                            v290 = v288 ^ (WORD1(v580)
                                                                                         * __ROR4__(v289 + v279, 9)
                                                                                         - __ROR4__(v289, 30));
                                                                            v291 = v289 ^ ((_DWORD)v579 * (v290 - v283)
                                                                                         - (v290 >> 13));
                                                                            v292 = v290 ^ (HIWORD(v580)
                                                                                         * __ROR4__(
                                                                                             WORD1(v580) ^ v291,
                                                                                             26)
                                                                                         - __ROR4__(v291, 30));
                                                                            v293 = v291 ^ (v279 - (v292 ^ 0xAB69605E));
                                                                            v294 = v292 ^ (WORD1(v580) * (v293 ^ v283)) ^ __ROR4__(v293, 6);
                                                                            v295 = v293 ^ (__ROR4__(v294, 30)
                                                                                         + (_DWORD)v579
                                                                                         * __ROR4__(v294 + v279, 15));
                                                                            v296 = v294 ^ (HIWORD(v580)
                                                                                         * __ROR4__(
                                                                                             v295 + 1419157410,
                                                                                             14)
                                                                                         - __ROR4__(v295, 24));
                                                                            v297 = v295 ^ __ROR4__(v296, 10) ^ (v581 * __ROR4__(v296 ^ 0xAB69605E, 12));
                                                                            v298 = v297 ^ (HIWORD(v580)
                                                                                         * ((_DWORD)v579
                                                                                          + __ROR4__(
                                                                                              ~(v296 ^ (v297 >> 10) ^ (WORD1(v580) * (HIWORD(v580) ^ v297))),
                                                                                              5)));
                                                                            v299 = v296 ^ (v297 >> 10) ^ (WORD1(v580) * (HIWORD(v580) ^ v297)) ^ (v298 - HIWORD(v580)) ^ 0xAB69605E;
                                                                            v300 = v298 ^ ((v299 >> 2)
                                                                                         + v581
                                                                                         * __ROR4__(
                                                                                             v299 ^ HIWORD(v580),
                                                                                             30));
                                                                            v301 = v299 ^ (__ROR4__(v300, 25)
                                                                                         + WORD1(v580)
                                                                                         * __ROR4__(v300 - v279, 6));
                                                                            v302 = v300 ^ ((_DWORD)v579 * (v301 ^ v581)
                                                                                         + __ROR4__(v301, 9));
                                                                            v303 = v301 ^ (__ROR4__(v302, 25)
                                                                                         + HIWORD(v580)
                                                                                         * __ROR4__(
                                                                                             v302 ^ WORD1(v580),
                                                                                             27));
                                                                            v304 = v279 ^ v302 ^ v303 ^ 0xAB69605E;
                                                                            v305 = v303 ^ (v581
                                                                                         * (__ROR4__(v304, 3)
                                                                                          - WORD1(v580)));
                                                                            v306 = v304 ^ ((_DWORD)v579
                                                                                         * __ROR4__(v305 - v279, 1)
                                                                                         - __ROR4__(v305, 6));
                                                                            v307 = v305 ^ (__ROR4__(v306, 18)
                                                                                         + HIWORD(v580)
                                                                                         * __ROR4__(
                                                                                             v306 - 1419157410,
                                                                                             29));
                                                                            v275 = (unsigned __int8 *)v592;
                                                                            v276 = v306 ^ (unsigned int)(v581 * __ROR4__(v307 - 1419157410, 17) - __ROR4__(v307, 14));
                                                                            v308 = v307 ^ ((unsigned int)v276 >> 3) ^ (WORD1(v580) * (v276 ^ (unsigned int)v579));
                                                                            v309 = __ROR4__(v308, 30);
                                                                            v310 = v279 ^ v308;
                                                                            v277 = v284 ^ v308;
                                                                            v284 = v287;
                                                                            v283 = v581;
                                                                            v278 = v282 ^ v276 ^ v309 ^ ((_DWORD)v579 * __ROR4__(v310, 28));
                                                                            v282 = v285;
                                                                            v281[3] = v278;
                                                                            v281[7] = v277;
                                                                            v281[2] = __ROR4__(v278, 8);
                                                                            v281[6] = __ROR4__(v277, 8);
                                                                            v281[1] = __ROR4__(v278, 16);
                                                                            v281[5] = __ROR4__(v277, 16);
                                                                            *v281 = __ROR4__(v278, 24);
                                                                            v281[4] = __ROR4__(v277, 24);
                                                                            v281 += 8;
                                                                            --v280;
                                                                          }
                                                                          while ( v280 );
                                                                          v274 = v585;
                                                                          v4 = v591;
                                                                          v15 = v578;
                                                                          v14 = 0;
                                                                          v273 = (unsigned int *)v609;
                                                                          v271 = (unsigned __int64)v608;
                                                                        }
                                                                        v7 = 0LL;
                                                                        for ( i5 = 0LL; i5 < v271; ++i5 )
                                                                        {
                                                                          v274 ^= *((_BYTE *)v273 + i5);
                                                                        }
                                                                        if ( v274 != *(_QWORD *)((char *)v603 + v271) )
                                                                        {
                                                                          DirectUI::HFree(
                                                                            (DirectUI *)v273,
                                                                            (void *)v276);
                                                                          v7 = 0LL;
                                                                          goto LABEL_410;
                                                                        }
                                                                        v530 = v584;
                                                                        v534 = v586;
                                                                        v533 = v587;
                                                                        v535 = v590;
                                                                        v68 = (void *)Size;
                                                                        v574 = 0;
                                                                        v589 = v273;
                                                                        if ( (unsigned int)v271 < 4 )
                                                                        {
                                                                          v528 = -1073741762;
                                                                          goto LABEL_674;
                                                                        }
                                                                        v536 = v273;
                                                                        v609 = (SIZE_T)(v273 + 1);
                                                                        if ( v273 + 1 < v273 )
                                                                        {
                                                                          goto LABEL_695;
                                                                        }
                                                                        if ( (unsigned int)(v271 - 4) >= 4 )
                                                                        {
                                                                          v529 = v273 + 2;
                                                                          v608 = v273 + 2;
                                                                          if ( v273 + 2 < v273 + 1 )
                                                                          {
LABEL_694:
                                                                            v530 = v584;
LABEL_695:
                                                                            v528 = -1073741675;
                                                                            goto LABEL_696;
                                                                          }
                                                                          if ( (int)v271 - 8 >= v273[1] )
                                                                          {
                                                                            if ( v273[1] < 0xFFFFFFF8 )
                                                                            {
                                                                              v597 = v273[1];
                                                                              v580 = (ULONGLONG)v273 + v597 + 8;
                                                                              v595 = (LPVOID)(unsigned int)v271;
                                                                              if ( (unsigned __int64)v273
                                                                                 + (unsigned int)v271 >= v580
                                                                                && (unsigned __int64)v595 - v597 - 8 < 8 )
                                                                              {
                                                                                LODWORD(v581) = 0;
                                                                                v574 = 0;
                                                                                if ( v273 == (unsigned int *)-8LL )
                                                                                {
                                                                                  v528 = 0;
                                                                                  v589 = (LPVOID)-8LL;
                                                                                  v530 = v584;
LABEL_683:
                                                                                  v531 = 0LL;
                                                                                  LODWORD(v594) = *v273;
                                                                                  v580 = 0LL;
                                                                                  if ( *(_DWORD *)v609 )
                                                                                  {
                                                                                    v532 = GetProcessHeap();
                                                                                    v531 = HeapAlloc(v532, 8u, v597);
                                                                                    v580 = (ULONGLONG)v531;
                                                                                    if ( !v531 )
                                                                                    {
                                                                                      v528 = -1073741801;
                                                                                      goto LABEL_673;
                                                                                    }
                                                                                    v533 = v587;
                                                                                    v528 = 0;
                                                                                    v530 = v584;
                                                                                    v534 = v586;
                                                                                    v535 = v590;
                                                                                    v536 = v589;
                                                                                  }
                                                                                  v574 = 0;
                                                                                  v584 = v530;
                                                                                  v586 = v534;
                                                                                  v587 = v533;
                                                                                  v590 = v535;
                                                                                  v589 = v536;
                                                                                  if ( v608 )
                                                                                  {
                                                                                    memcpy_0(v531, v608, v597);
                                                                                    v530 = v584;
                                                                                    v533 = v587;
                                                                                    v534 = v586;
                                                                                    v535 = v590;
                                                                                    v536 = v589;
                                                                                  }
                                                                                  v7 = 0LL;
                                                                                  v598 = v581;
                                                                                  if ( (_DWORD)v594 == (_DWORD)v581 )
                                                                                  {
                                                                                    v589 = v536;
                                                                                    v590 = v535;
                                                                                    v587 = v533;
                                                                                    v586 = v534;
                                                                                    v584 = v530;
                                                                                    v574 = 0;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    v528 = -1073741762;
                                                                                  }
                                                                                  v593 = (LPVOID)v580;
                                                                                  goto LABEL_674;
                                                                                }
                                                                                if ( v580 >= (unsigned __int64)v529 )
                                                                                {
                                                                                  v528 = 0;
                                                                                  v589 = v273;
                                                                                  v530 = v584;
                                                                                  while ( (unsigned __int64)v529 < v580 )
                                                                                  {
                                                                                    if ( v529 + 1 < v529 )
                                                                                    {
                                                                                      goto LABEL_672;
                                                                                    }
                                                                                    if ( (unsigned __int64)(v529 + 1) > v580 )
                                                                                    {
                                                                                      goto LABEL_699;
                                                                                    }
                                                                                    v527 = (unsigned int)(*v529 + 4);
                                                                                    if ( *v529 >= 0xFFFFFFFC
                                                                                      || (v595 = (char *)v529 + v527,
                                                                                          (_DWORD *)((char *)v529 + v527) < v529) )
                                                                                    {
LABEL_672:
                                                                                      v528 = -1073741675;
                                                                                      goto LABEL_673;
                                                                                    }
                                                                                    v529 = v595;
                                                                                    v530 = v584;
                                                                                    v574 = 0;
                                                                                    v586 = v534;
                                                                                    v587 = v533;
                                                                                    v590 = v535;
                                                                                    v589 = v273;
                                                                                    if ( (unsigned __int64)v595 > v580 )
                                                                                    {
                                                                                      v528 = -1073741811;
                                                                                      v589 = v273;
                                                                                      goto LABEL_697;
                                                                                    }
                                                                                    LODWORD(v581) = v581 + 1;
                                                                                    v528 = 0;
                                                                                  }
                                                                                  if ( v529 == (_DWORD *)v580 )
                                                                                  {
                                                                                    goto LABEL_683;
                                                                                  }
LABEL_699:
                                                                                  v528 = -1073741811;
                                                                                  goto LABEL_673;
                                                                                }
                                                                                v530 = v584;
                                                                                v528 = -1073741675;
LABEL_698:
                                                                                v584 = v530;
LABEL_673:
                                                                                v7 = 0LL;
LABEL_674:
                                                                                v16 = v528 | 0x10000000;
LABEL_240:
                                                                                if ( !v68 )
                                                                                {
                                                                                  goto LABEL_242;
                                                                                }
                                                                                goto LABEL_241;
                                                                              }
                                                                              goto LABEL_719;
                                                                            }
                                                                            goto LABEL_694;
                                                                          }
                                                                        }
LABEL_719:
                                                                        v530 = v584;
                                                                        v528 = -1073741762;
LABEL_696:
                                                                        v589 = v273;
LABEL_697:
                                                                        v590 = v535;
                                                                        v587 = v533;
                                                                        v586 = v534;
                                                                        v574 = 0;
                                                                        goto LABEL_698;
                                                                      }
LABEL_235:
                                                                      v7 = 0LL;
                                                                      goto LABEL_240;
                                                                    }
                                                                    v16 = -805306345;
                                                                    v15 = v578;
                                                                    v586 = (LPVOID)dwBytes;
                                                                    v584 = v591;
LABEL_239:
                                                                    v574 = 0;
                                                                    goto LABEL_240;
                                                                  }
                                                                }
                                                                goto LABEL_794;
                                                              }
                                                            }
                                                            goto LABEL_236;
                                                          }
LABEL_794:
                                                          v16 = -805306306;
                                                          v586 = (LPVOID)dwBytes;
                                                          v584 = v591;
                                                          goto LABEL_238;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
LABEL_236:
                                                v16 = -805306219;
                                                v180 = v584;
LABEL_237:
                                                v584 = v180;
LABEL_238:
                                                v7 = 0LL;
                                                goto LABEL_239;
                                              }
                                              v16 = -805306306;
                                              v586 = (LPVOID)dwBytes;
                                              *(_QWORD *)&v221 = v591;
LABEL_387:
                                              v587 = *((_QWORD *)&v221 + 1);
                                              v584 = (LPVOID)v221;
                                              goto LABEL_239;
                                            }
                                            v16 = -805306219;
LABEL_386:
                                            *(_QWORD *)&v221 = v584;
                                            goto LABEL_387;
                                          }
                                          v7 = 0LL;
                                        }
                                        else
                                        {
                                          v312 = GetLastError();
                                          v7 = 0LL;
                                          v16 = v312;
                                          if ( v312 > 0 )
                                          {
                                            v16 = (unsigned __int16)v312 | 0x80070000;
                                          }
                                          if ( v16 >= 0 )
                                          {
                                            v16 = -2147467259;
                                            goto LABEL_418;
                                          }
                                        }
                                        v224 = v581;
                                        if ( v16 != -805306333 )
                                        {
                                          if ( v16 >= 0 )
                                          {
                                            goto LABEL_356;
                                          }
LABEL_418:
                                          *((_QWORD *)&v221 + 1) = v587;
                                          goto LABEL_386;
                                        }
                                        v16 = -2147024774;
                                        v586 = (LPVOID)dwBytes;
                                        v323 = v591;
                                      }
                                      else
                                      {
                                        v16 = -805306345;
                                        v323 = v584;
                                        v587 = 0LL;
                                      }
                                      v584 = v323;
                                      goto LABEL_239;
                                    }
                                    v16 = -2147418113;
                                    Size = (SIZE_T)v68;
LABEL_234:
                                    v68 = (void *)Size;
                                    goto LABEL_235;
                                  }
                                }
LABEL_233:
                                v16 = -1073741675;
                                goto LABEL_234;
                              }
                            }
                            v16 = -1073741811;
                            goto LABEL_234;
                          }
                        }
                        v70 = GetProcessHeap();
                        HeapFree(v70, 0, v68);
                        v7 = 0LL;
                      }
                    }
                    v16 = -805306219;
                    goto LABEL_79;
                  }
                  goto LABEL_752;
                }
LABEL_38:
                v16 = -1073741675;
                goto LABEL_39;
              }
LABEL_752:
              v16 = -1073741789;
              goto LABEL_39;
            }
            v16 = -1073741789;
          }
        }
        else
        {
          v16 = RtlUIntAdd(HIDWORD(Src[0]), 0xCu, (UINT *)Src + 1);
          if ( v16 >= 0 )
          {
            v44 = LODWORD(Src[0]) + 1;
            goto LABEL_71;
          }
        }
LABEL_67:
        v582 = v10;
        v7 = 0LL;
        goto LABEL_58;
      }
      v16 = -1073741801;
    }
    else
    {
      v16 = -1073741801;
      v7 = 0LL;
    }
    v14 = 0;
    v574 = 0;
    v15 = 0;
    goto LABEL_79;
  }
  LODWORD(v581) = -2147024882;
  v18 = 0LL;
LABEL_17:
  v19 = v581;
LABEL_18:
  v20 = v607;
LABEL_22:
  if ( v18 )
  {
    LocalFree(v18);
  }
  if ( v19 >= 0 )
  {
    *v616 = v20;
  }
  return (unsigned int)v19;
}
