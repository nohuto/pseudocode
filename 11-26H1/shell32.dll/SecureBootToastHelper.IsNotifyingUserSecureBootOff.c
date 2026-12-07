/*
 * XREFs of ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringLengthWorkerW
 */

bool SecureBootToastHelper::IsNotifyingUserSecureBootOff(void)
{
  int v0; // r12d
  _DWORD *v1; // rax
  _DWORD *v2; // r15
  HANDLE ProcessHeap; // rax
  _OWORD *v4; // rax
  HANDLE v5; // rax
  _QWORD *v6; // rax
  SIZE_T v7; // r11
  int v8; // esi
  int v9; // r13d
  void *v10; // r14
  void *v11; // rcx
  int v12; // ebx
  bool result; // al
  _DWORD *v14; // rdx
  unsigned int v15; // ecx
  unsigned int nn; // r8d
  unsigned int v17; // eax
  HANDLE v18; // rax
  HANDLE v19; // rax
  HANDLE v20; // rax
  void *v21; // r14
  HANDLE v22; // rax
  unsigned int v23; // ecx
  unsigned __int64 v24; // rsi
  HANDLE v25; // rax
  _DWORD *v26; // r14
  _DWORD *v27; // rcx
  HANDLE v28; // rax
  SIZE_T v29; // rax
  SIZE_T v30; // rsi
  unsigned __int8 v31; // al
  unsigned __int64 v32; // rcx
  unsigned __int8 *v33; // r10
  _DWORD *v34; // r9
  int v35; // r8d
  int v36; // r8d
  unsigned int v37; // r9d
  _BYTE *v38; // r13
  unsigned __int64 v39; // rdi
  UINT v40; // r14d
  int v41; // r12d
  int v42; // eax
  int v43; // esi
  int v44; // r11d
  int v45; // edx
  int v46; // r9d
  int v47; // r10d
  int v48; // r9d
  int v49; // r10d
  int v50; // r8d
  int v51; // r9d
  int v52; // r10d
  unsigned int v53; // edx
  int v54; // r8d
  int v55; // ecx
  int v56; // edx
  int v57; // r8d
  UINT v58; // r9d
  int v59; // edx
  unsigned int v60; // r8d
  unsigned int v61; // r9d
  int v62; // edx
  int v63; // r8d
  int v64; // r9d
  UINT v65; // edx
  int v66; // r8d
  int v67; // r9d
  int v68; // edx
  int v69; // r8d
  unsigned int v70; // r9d
  int v71; // edx
  int v72; // ecx
  HANDLE v73; // rax
  _DWORD *v74; // rax
  _DWORD *v75; // rsi
  HANDLE v76; // rax
  void *v77; // rax
  HANDLE v78; // rax
  _OWORD *v79; // rax
  HANDLE v80; // rax
  _QWORD *v81; // rax
  int v82; // esi
  unsigned int v83; // eax
  unsigned int v84; // ecx
  unsigned int v85; // edx
  unsigned int v86; // r8d
  unsigned int v87; // eax
  int v88; // ecx
  unsigned int v89; // esi
  HANDLE v90; // rax
  _DWORD *v91; // rax
  int v92; // r11d
  char *v93; // r8
  unsigned int v94; // ecx
  unsigned int i; // edx
  unsigned int v96; // eax
  _OWORD *v97; // r10
  char *v98; // rdx
  unsigned int v99; // ecx
  unsigned int j; // r8d
  unsigned int v101; // eax
  _QWORD *v102; // rax
  char *v103; // rdx
  unsigned int v104; // ecx
  unsigned int k; // r8d
  unsigned int v106; // eax
  SIZE_T v107; // rax
  int v108; // r11d
  int v109; // r9d
  int *v110; // rax
  __int64 v111; // r9
  _DWORD *v112; // rdx
  unsigned int m; // ecx
  unsigned int v114; // eax
  _DWORD *v115; // rdx
  unsigned int i1; // ecx
  unsigned int v117; // eax
  _QWORD *v118; // rsi
  HANDLE v119; // rax
  _OWORD *v120; // rax
  _OWORD *v121; // r14
  HANDLE v122; // rax
  _QWORD *v123; // rax
  HANDLE v124; // rax
  _DWORD *v125; // rax
  UINT v126; // r11d
  int v127; // r10d
  void *v128; // rbx
  void *v129; // r12
  HANDLE v130; // rax
  HANDLE v131; // rax
  HANDLE v132; // rax
  unsigned __int64 v133; // r8
  UINT v134; // ecx
  UINT i2; // edx
  unsigned int v136; // eax
  unsigned __int64 v137; // rdx
  UINT v138; // ecx
  UINT i3; // r8d
  unsigned int v140; // eax
  unsigned __int64 v141; // rdx
  UINT v142; // ecx
  UINT i4; // r8d
  unsigned int v144; // eax
  LPVOID v145; // rax
  UINT v146; // eax
  UINT v147; // r12d
  HANDLE v148; // rax
  _DWORD *v149; // rdx
  HANDLE v150; // rax
  LPVOID v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  HANDLE v154; // rax
  HANDLE v155; // rax
  void *v156; // rcx
  HANDLE v157; // rax
  ULONGLONG v158; // rax
  HANDLE v159; // rax
  HANDLE v160; // rax
  HANDLE v161; // rax
  HANDLE v162; // rax
  int *v163; // rax
  int v164; // ecx
  UINT *v165; // r8
  int kk; // r10d
  __int64 v167; // rax
  UINT *v168; // r9
  void *v169; // rax
  HANDLE v170; // rax
  LPVOID v171; // r14
  HANDLE v172; // rax
  HANDLE v173; // rax
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  LPVOID v178; // r14
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  void *v183; // r14
  HANDLE v184; // rax
  void *v185; // r14
  int *v186; // rsi
  int v187; // r10d
  _DWORD *v188; // rcx
  int n; // r8d
  _DWORD *v190; // rdx
  LPVOID *v191; // rax
  _DWORD *v192; // rcx
  unsigned int ii; // r8d
  _DWORD *v194; // rdx
  _DWORD *v195; // rax
  unsigned int *v196; // rcx
  unsigned int v197; // r9d
  size_t v198; // r8
  unsigned int *v199; // rdx
  const void *v200; // rsi
  _DWORD *v201; // rcx
  unsigned int jj; // r9d
  _DWORD *v203; // rdx
  UINT *v204; // rax
  _DWORD *v205; // rcx
  unsigned int v206; // r9d
  _DWORD *v207; // rdx
  char *v208; // rbx
  unsigned int v209; // esi
  unsigned int v210; // edx
  unsigned int v211; // esi
  HANDLE v212; // rax
  __int128 v213; // rax
  FARPROC ProcAddress; // rax
  int v215; // eax
  unsigned int v216; // r8d
  int v217; // edx
  unsigned int v218; // eax
  unsigned int v219; // esi
  HANDLE v220; // rax
  _DWORD *v221; // rax
  const void **v222; // rsi
  HANDLE v223; // rax
  void *v224; // rax
  ULONGLONG v225; // r8
  _DWORD *v226; // rdx
  unsigned int *v227; // rcx
  ULONGLONG v228; // r8
  _DWORD *v229; // rcx
  SIZE_T v230; // rcx
  signed int LastError; // eax
  SIZE_T v232; // rcx
  char *v233; // r9
  unsigned __int64 v234; // r11
  unsigned int v235; // r10d
  SIZE_T v236; // r10
  unsigned int v237; // esi
  unsigned int v238; // r11d
  unsigned int v239; // r9d
  unsigned int v240; // esi
  HANDLE v241; // rax
  _QWORD *v242; // rax
  _QWORD *v243; // rsi
  const void *v244; // r14
  HANDLE v245; // rax
  size_t v246; // r15
  void *v247; // rax
  void *v248; // r15
  HANDLE v249; // rax
  size_t v250; // r14
  void *v251; // rax
  const void *v252; // r14
  UINT v253; // eax
  UINT v254; // r15d
  HANDLE v255; // rax
  void *v256; // rax
  int v257; // esi
  LPVOID v258; // rax
  HANDLE v259; // rax
  HANDLE v260; // rax
  HANDLE v261; // rax
  HANDLE v262; // rax
  void *v263; // r14
  unsigned __int64 v264; // rsi
  unsigned int *v265; // r10
  unsigned __int8 v266; // al
  unsigned __int8 *v267; // r11
  unsigned __int64 v268; // rdx
  int v269; // r9d
  unsigned int v270; // r8d
  int v271; // r12d
  _BYTE *v272; // r13
  unsigned int v273; // r10d
  int v274; // r15d
  unsigned __int64 v275; // rbx
  UINT v276; // eax
  int v277; // r14d
  int v278; // edx
  int v279; // esi
  int v280; // r8d
  int v281; // r9d
  unsigned int v282; // edx
  int v283; // r8d
  int v284; // r9d
  unsigned int v285; // edx
  int v286; // r8d
  int v287; // r10d
  int v288; // r11d
  unsigned int v289; // r9d
  int v290; // r8d
  unsigned int v291; // r9d
  int v292; // r10d
  int v293; // r11d
  int v294; // edx
  int v295; // r8d
  unsigned int v296; // r9d
  int v297; // edx
  int v298; // r10d
  int v299; // r8d
  unsigned int v300; // r9d
  int v301; // ecx
  int v302; // r8d
  unsigned __int64 mm; // rcx
  UINT v304; // r14d
  int v305; // r9d
  int v306; // r8d
  unsigned int v307; // ecx
  unsigned int v308; // r9d
  int v309; // r14d
  int v310; // ecx
  unsigned int v311; // r11d
  _BYTE *v312; // rbx
  char v313; // di
  signed int v314; // r10d
  unsigned int v315; // r8d
  unsigned int v316; // r9d
  _BYTE *v317; // r13
  char *v318; // rdi
  UINT v319; // r14d
  int v320; // r12d
  int v321; // r15d
  int v322; // esi
  int v323; // r11d
  int v324; // edx
  int v325; // r9d
  int v326; // r10d
  int v327; // r9d
  int v328; // r10d
  int v329; // r8d
  int v330; // r9d
  int v331; // r10d
  unsigned int v332; // edx
  int v333; // r8d
  int v334; // ecx
  int v335; // edx
  int v336; // r8d
  int v337; // r9d
  int v338; // edx
  unsigned int v339; // r8d
  unsigned int v340; // r9d
  int v341; // edx
  int v342; // r8d
  int v343; // r9d
  int v344; // edx
  int v345; // r8d
  int v346; // r9d
  int v347; // edx
  int v348; // r8d
  unsigned int v349; // r9d
  int v350; // edx
  unsigned __int8 *v351; // r11
  unsigned int *v352; // r12
  unsigned __int8 v353; // al
  unsigned int *v354; // rsi
  HANDLE v355; // rax
  unsigned int *v356; // rax
  unsigned int *v357; // rbx
  HANDLE v358; // rax
  void *v359; // rax
  HANDLE v360; // rax
  _OWORD *v361; // rax
  HANDLE v362; // rax
  _QWORD *v363; // rax
  ULONGLONG v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  HANDLE v367; // rax
  HANDLE v368; // rax
  HANDLE v369; // rax
  HANDLE v370; // rax
  void *v371; // rbx
  HANDLE v372; // rax
  void *v373; // rbx
  HANDLE v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  HANDLE v377; // rax
  void *v378; // rbx
  HANDLE v379; // rax
  HANDLE v380; // rax
  _QWORD *v381; // rbx
  void *v382; // rdi
  HANDLE v383; // rax
  void *v384; // rdi
  HANDLE v385; // rax
  void *v386; // rdi
  HANDLE v387; // rax
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  unsigned int v391; // ecx
  unsigned int v392; // r9d
  int v393; // edx
  unsigned int v394; // eax
  unsigned int v395; // ebx
  unsigned int *v396; // r11
  unsigned int *v397; // rax
  UINT v398; // eax
  UINT v399; // ebx
  HANDLE v400; // rax
  unsigned int *v401; // rax
  void *v402; // rbx
  FARPROC v403; // rax
  int v404; // eax
  UINT v405; // edx
  UINT *v406; // r11
  UINT *v407; // rax
  int v408; // eax
  unsigned int v409; // r11d
  UINT v410; // r9d
  unsigned int v411; // eax
  int v412; // edx
  char *v413; // rdx
  char *v414; // r10
  SIZE_T v415; // rcx
  char *v416; // r8
  unsigned __int64 v417; // r10
  unsigned int v418; // r9d
  SIZE_T v419; // r9
  unsigned int v420; // r11d
  unsigned int v421; // r10d
  UINT v422; // r8d
  unsigned int v423; // r11d
  HANDLE v424; // rax
  _QWORD *v425; // rax
  HANDLE v426; // rax
  void *v427; // rcx
  HANDLE v428; // rax
  void *v429; // rcx
  SIZE_T v430; // rcx
  HANDLE v431; // rax
  void *v432; // rcx
  int v433; // ecx
  ULONGLONG v434; // rax
  HANDLE v435; // rax
  HANDLE v436; // rax
  HANDLE v437; // rax
  HANDLE v438; // rax
  int v439; // ecx
  _DWORD *v440; // r9
  unsigned __int64 v441; // rdx
  unsigned __int8 v442; // al
  unsigned __int8 *v443; // r10
  int v444; // r8d
  int v445; // r11d
  unsigned int v446; // r10d
  int v447; // r15d
  _BYTE *v448; // r12
  UINT v449; // r13d
  char *v450; // r14
  unsigned __int8 *v451; // rax
  int v452; // ecx
  int v453; // esi
  int v454; // ebx
  int v455; // esi
  int v456; // ebx
  unsigned int v457; // r8d
  UINT v458; // r9d
  unsigned int v459; // edx
  UINT v460; // r8d
  int v461; // r9d
  unsigned int v462; // edx
  UINT v463; // r8d
  int v464; // r10d
  int v465; // r11d
  UINT v466; // r9d
  int v467; // edx
  int v468; // r8d
  unsigned int v469; // r9d
  UINT v470; // edx
  int v471; // r8d
  UINT v472; // r9d
  int v473; // edx
  int v474; // r8d
  UINT v475; // r9d
  int v476; // r10d
  int v477; // edx
  UINT v478; // r8d
  int v479; // r11d
  int v480; // r10d
  unsigned __int64 i5; // rcx
  unsigned int v482; // edx
  unsigned int v483; // ebx
  HANDLE v484; // rax
  char *v485; // rax
  char *v486; // rbx
  HANDLE v487; // rax
  char *v488; // r8
  char *v489; // rdx
  unsigned int *v490; // rcx
  char *v491; // rax
  char *v492; // r8
  char *v493; // rcx
  void *v494; // r8
  void *v495; // rax
  HANDLE v496; // rax
  _DWORD *v497; // rcx
  void *v498; // r8
  UINT v499; // ecx
  UINT v500; // edi
  int v501; // r14d
  int v502; // r11d
  char v503; // r13
  _BYTE *v504; // rcx
  unsigned int v505; // r11d
  unsigned int v506; // ebx
  int v507; // edi
  int v508; // r14d
  char v509; // al
  bool v510; // sf
  __int64 v511; // rax
  int v512; // esi
  _DWORD *v513; // r11
  void *v514; // rax
  void *v515; // r11
  HANDLE v516; // rax
  unsigned int *v517; // rcx
  void *v518; // rdx
  void *v519; // r8
  void *v520; // r9
  ULONGLONG v521; // r9
  _DWORD *v522; // rbx
  unsigned __int64 v523; // r11
  void *v524; // rdi
  unsigned int *v525; // r11
  SIZE_T v526; // r11
  ULONGLONG v527; // rdx
  unsigned int v528; // r10d
  unsigned int v529; // r11d
  int *v530; // rcx
  unsigned int *v531; // rcx
  unsigned int v532; // r11d
  unsigned int v533; // edi
  int v534; // r11d
  unsigned int v535; // r11d
  int v536; // r9d
  unsigned int v537; // ecx
  unsigned int v538; // ecx
  unsigned int v539; // r9d
  int v540; // r11d
  _BYTE *v541; // rdi
  char v542; // bl
  unsigned int v543; // r9d
  UINT v544; // ebx
  int v545; // r13d
  int v546; // r8d
  char v547; // di
  int v548; // r8d
  unsigned int v549; // r9d
  unsigned int v550; // ecx
  int v551; // edi
  _BYTE *v552; // rbx
  char v553; // r14
  HANDLE v554; // rax
  int v555; // [rsp+30h] [rbp-D0h]
  void *v556; // [rsp+38h] [rbp-C8h]
  _DWORD *v557; // [rsp+38h] [rbp-C8h]
  int v558; // [rsp+40h] [rbp-C0h]
  UINT v559; // [rsp+40h] [rbp-C0h]
  int v560; // [rsp+44h] [rbp-BCh]
  int v561; // [rsp+44h] [rbp-BCh]
  unsigned int v562; // [rsp+44h] [rbp-BCh]
  unsigned int *ullAugend; // [rsp+48h] [rbp-B8h]
  _DWORD *ullAugenda; // [rsp+48h] [rbp-B8h]
  UINT puResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v566; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v567; // [rsp+60h] [rbp-A0h]
  UINT v568; // [rsp+68h] [rbp-98h]
  unsigned __int8 v569; // [rsp+6Ch] [rbp-94h]
  UINT v570; // [rsp+70h] [rbp-90h]
  SIZE_T v571; // [rsp+78h] [rbp-88h]
  LPVOID v572; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+88h] [rbp-78h]
  LPVOID v574; // [rsp+90h] [rbp-70h]
  _DWORD *v575; // [rsp+98h] [rbp-68h]
  SIZE_T v576; // [rsp+A0h] [rbp-60h]
  UINT v577; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v578; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v579; // [rsp+B8h] [rbp-48h]
  LPVOID v580; // [rsp+C0h] [rbp-40h]
  LPVOID v581; // [rsp+C8h] [rbp-38h]
  LPVOID v582; // [rsp+D0h] [rbp-30h]
  void *Src[2]; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v584; // [rsp+E8h] [rbp-18h]
  SIZE_T Size; // [rsp+F0h] [rbp-10h]
  SIZE_T dwBytes; // [rsp+F8h] [rbp-8h]
  LPVOID v587; // [rsp+100h] [rbp+0h]
  UINT uAugend[4]; // [rsp+108h] [rbp+8h] BYREF
  SIZE_T pullResult; // [rsp+118h] [rbp+18h] BYREF
  int v590; // [rsp+120h] [rbp+20h]
  unsigned int *v591; // [rsp+128h] [rbp+28h]
  int v592; // [rsp+130h] [rbp+30h]
  size_t v593; // [rsp+138h] [rbp+38h] BYREF
  void *v594; // [rsp+140h] [rbp+40h]
  SIZE_T v595; // [rsp+148h] [rbp+48h]
  size_t pcchLength; // [rsp+150h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  __int128 v599; // [rsp+168h] [rbp+68h] BYREF
  __int128 v600; // [rsp+178h] [rbp+78h]
  __int128 v601; // [rsp+188h] [rbp+88h] BYREF
  __int128 v602; // [rsp+198h] [rbp+98h]
  __int16 SystemInformation; // [rsp+1C0h] [rbp+C0h] BYREF

  v0 = 0;
  v592 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  v2 = v1;
  if ( !v1 )
  {
    v8 = -2147024882;
    v11 = 0LL;
    goto LABEL_11;
  }
  lpMem = v1;
  *(_OWORD *)Src = 0LL;
  v571 = 0LL;
  v581 = 0LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v558 = -805306367;
  v572 = v4;
  v590 = -1;
  if ( !v4 )
  {
    v8 = -1073741801;
    v555 = 0;
    v9 = 0;
    v10 = 0LL;
    goto LABEL_25;
  }
  *v4 = xmmword_180724110;
  v4[1] = xmmword_180724120;
  v4[2] = xmmword_180724130;
  v4[3] = xmmword_180724140;
  v4[4] = xmmword_180724150;
  v4[5] = xmmword_180724160;
  v4[6] = xmmword_180724170;
  v4[7] = xmmword_180724180;
  v4[8] = xmmword_180724190;
  v4[9] = xmmword_1807241A0;
  v5 = GetProcessHeap();
  v6 = HeapAlloc(v5, 8u, 8uLL);
  v576 = (SIZE_T)v6;
  if ( !v6 )
  {
    v8 = -1073741801;
    v555 = 0;
    v9 = 0;
    goto LABEL_9;
  }
  *v6 = qword_180724108;
  v571 = (SIZE_T)v6;
  pullResult = __rdtsc();
  pcchLength = 0LL;
  if ( StringLengthWorkerW(
         L"Defender-SecureBoot-Off-Notify-Enabled",
         (unsigned __int64)HIDWORD(pullResult) << 32,
         &pcchLength) < 0 )
  {
    pcchLength = 0LL;
    v8 = -1073741762;
    goto LABEL_7;
  }
  if ( (unsigned int)(2 * ++pcchLength) >= 0xFFFFFFFC )
  {
    v8 = -1073741675;
LABEL_7:
    v555 = 0;
    v9 = 0;
LABEL_8:
    v571 = v7;
LABEL_9:
    v10 = v572;
    goto LABEL_25;
  }
  v9 = 0;
  v560 = 0;
  v83 = 2 * pcchLength + 200;
  v555 = 0;
  v84 = -1;
  if ( v83 >= 0xC4 )
  {
    v84 = 2 * pcchLength + 200;
  }
  v8 = v83 < 0xC4 ? -805306219 : 0x10000000;
  if ( v83 < 0xC4
    || ((v85 = v84 + 8, v84 + 8 < v84) ? (v86 = -1, v87 = 7) : (v86 = v84 + 8, v87 = v84 + 16),
        v8 = v85 < v84 ? -805306219 : 0x10000000,
        v85 < v84) )
  {
    v555 = 0;
LABEL_772:
    v571 = v7;
    goto LABEL_23;
  }
  v88 = -1;
  if ( v87 >= v86 )
  {
    v88 = v87;
  }
  v8 = v87 < v86 ? -805306219 : 0x10000000;
  if ( v87 < v86 )
  {
    goto LABEL_772;
  }
  HIDWORD(Src[0]) = v88;
  v89 = v88;
  v90 = GetProcessHeap();
  v91 = HeapAlloc(v90, 8u, v89);
  if ( !v91 )
  {
    v29 = v576;
    v8 = -1073741801;
    v555 = 0;
    goto LABEL_49;
  }
  Src[1] = v91;
  LODWORD(Src[0]) = 0;
  v555 = 0;
  v92 = 1;
  if ( v91 + 1 < v91 )
  {
    goto LABEL_22;
  }
  if ( v91 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
  {
    goto LABEL_734;
  }
  *v91 = 4;
  v91[1] = 0;
  v93 = (char *)Src[1];
  v94 = ++LODWORD(Src[0]);
  if ( Src[1] )
  {
    for ( i = 0; i < v94; ++i )
    {
      v96 = *(_DWORD *)v93 + 4;
      if ( *(_DWORD *)v93 >= 0xFFFFFFFC || &v93[v96] < v93 )
      {
        goto LABEL_22;
      }
      v93 += v96;
    }
    if ( v93 + 4 < v93 )
    {
      goto LABEL_22;
    }
    if ( v93 + 164 > (char *)Src[1] + HIDWORD(Src[0]) )
    {
      goto LABEL_734;
    }
    v97 = v572;
    *(_DWORD *)v93 = 160;
    *(_OWORD *)(v93 + 4) = *v97;
    *(_OWORD *)(v93 + 20) = v97[1];
    *(_OWORD *)(v93 + 36) = v97[2];
    *(_OWORD *)(v93 + 52) = v97[3];
    *(_OWORD *)(v93 + 68) = v97[4];
    *(_OWORD *)(v93 + 84) = v97[5];
    *(_OWORD *)(v93 + 100) = v97[6];
    *(_OWORD *)(v93 + 116) = v97[7];
    *(_OWORD *)(v93 + 132) = v97[8];
    *(_OWORD *)(v93 + 148) = v97[9];
  }
  else
  {
    puResult[0] = 0;
    v8 = RtlUIntAdd(4u, 0xA0u, puResult);
    if ( v8 < 0 )
    {
      goto LABEL_23;
    }
    v8 = RtlUIntAdd(HIDWORD(Src[0]), puResult[0], (UINT *)Src + 1);
    if ( v8 < 0 )
    {
      goto LABEL_23;
    }
    v97 = v572;
  }
  v98 = (char *)Src[1];
  v99 = v92 + LODWORD(Src[0]);
  LODWORD(Src[0]) += v92;
  if ( Src[1] )
  {
    for ( j = 0; j < v99; j += v92 )
    {
      v101 = *(_DWORD *)v98 + 4;
      if ( *(_DWORD *)v98 >= 0xFFFFFFFC || &v98[v101] < v98 )
      {
        goto LABEL_95;
      }
      v98 += v101;
    }
    if ( v98 + 4 < v98 )
    {
LABEL_95:
      v8 = -1073741675;
      goto LABEL_96;
    }
    if ( v98 + 12 > (char *)Src[1] + HIDWORD(Src[0]) )
    {
LABEL_731:
      v8 = -1073741789;
      goto LABEL_96;
    }
    v102 = (_QWORD *)v571;
    *(_DWORD *)v98 = 8;
    *(_QWORD *)(v98 + 4) = *v102;
  }
  else
  {
    puResult[0] = 0;
    v8 = RtlUIntAdd(4u, 8u, puResult);
    if ( v8 < 0 )
    {
      goto LABEL_96;
    }
    v8 = RtlUIntAdd(HIDWORD(Src[0]), puResult[0], (UINT *)Src + 1);
    if ( v8 < 0 )
    {
      goto LABEL_96;
    }
  }
  v103 = (char *)Src[1];
  v104 = v92 + LODWORD(Src[0]);
  LODWORD(Src[0]) += v92;
  if ( Src[1] )
  {
    for ( k = 0; k < v104; k += v92 )
    {
      v106 = *(_DWORD *)v103 + 4;
      if ( *(_DWORD *)v103 >= 0xFFFFFFFC || &v103[v106] < v103 )
      {
        goto LABEL_95;
      }
      v103 += v106;
    }
    if ( v103 + 4 >= v103 )
    {
      if ( v103 + 12 <= (char *)Src[1] + HIDWORD(Src[0]) )
      {
        v107 = pullResult;
        *(_DWORD *)v103 = 8;
        *(_QWORD *)(v103 + 4) = v107;
LABEL_109:
        LODWORD(Src[0]) += v92;
        v593 = 0LL;
        if ( StringLengthWorkerW(L"Defender-SecureBoot-Off-Notify-Enabled", (size_t)v103, &v593) < 0 )
        {
          v593 = 0LL;
          v8 = -1073741762;
          goto LABEL_48;
        }
        v109 = v593 + 1;
        if ( v593 + 1 < v593 )
        {
          v593 = -1LL;
          v8 = -1073741675;
          goto LABEL_48;
        }
        ++v593;
        v111 = (unsigned int)(2 * v109);
        if ( (_DWORD)v111 )
        {
          v112 = Src[1];
          if ( Src[1] )
          {
            for ( m = 0; m < LODWORD(Src[0]); m += v108 )
            {
              v114 = *v112 + 4;
              if ( *v112 >= 0xFFFFFFFC || (_DWORD *)((char *)v112 + v114) < v112 )
              {
                goto LABEL_129;
              }
              v112 = (_DWORD *)((char *)v112 + v114);
            }
            if ( v112 + 1 < v112 )
            {
LABEL_129:
              v8 = -1073741675;
              goto LABEL_130;
            }
            if ( (char *)v112 + v111 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
            {
              v8 = -1073741789;
            }
            else
            {
              *v112 = v111;
              v8 = 0;
              memcpy_0(v112 + 1, L"Defender-SecureBoot-Off-Notify-Enabled", (unsigned int)v111);
              v108 = 1;
              ++LODWORD(Src[0]);
            }
          }
          else
          {
            puResult[0] = 0;
            v8 = RtlUIntAdd(4u, v111, puResult);
            if ( v8 >= 0 )
            {
              v8 = RtlUIntAdd(HIDWORD(Src[0]), puResult[0], (UINT *)Src + 1);
              if ( v8 >= 0 )
              {
                LODWORD(Src[0]) += v108;
                v8 = 0;
              }
            }
          }
        }
        else
        {
          v8 = -1073741811;
        }
LABEL_130:
        if ( v8 < 0 )
        {
          goto LABEL_48;
        }
        v115 = Src[1];
        if ( !Src[1] )
        {
          puResult[0] = 0;
          v8 = RtlUIntAdd(4u, 4u, puResult);
          if ( v8 < 0 )
          {
            goto LABEL_23;
          }
          v8 = RtlUIntAdd(HIDWORD(Src[0]), puResult[0], (UINT *)Src + 1);
          if ( v8 < 0 )
          {
            goto LABEL_23;
          }
LABEL_18:
          v14 = Src[1];
          v15 = v108 + LODWORD(Src[0]);
          LODWORD(Src[0]) += v108;
          if ( !Src[1] )
          {
            puResult[0] = 0;
            v8 = RtlUIntAdd(4u, 4u, puResult);
            if ( v8 >= 0 )
            {
              v8 = RtlUIntAdd(HIDWORD(Src[0]), puResult[0], (UINT *)Src + 1);
              if ( v8 >= 0 )
              {
LABEL_41:
                LODWORD(Src[0]) += v108;
                v576 = __rdtsc();
                v23 = HIDWORD(Src[0]) + 8;
                if ( HIDWORD(Src[0]) < 0xFFFFFFF8 )
                {
                  v24 = 8 * (unsigned int)(((unsigned __int64)v23 + 7) >> 3);
                  if ( (unsigned int)v24 >= v23 )
                  {
                    v25 = GetProcessHeap();
                    v26 = HeapAlloc(v25, 8u, (unsigned int)v24);
                    if ( !v26 )
                    {
                      v8 = -805306345;
                      goto LABEL_48;
                    }
                    v27 = v26 + 1;
                    *v26 = Src[0];
                    if ( v26 + 1 >= v26 )
                    {
                      *v27 = HIDWORD(Src[0]);
                      if ( v26 + 2 >= v27 )
                      {
                        v577 = 0;
                        v567 = 0LL;
                        v556 = 0LL;
                        ullAugend = 0LL;
                        v580 = 0LL;
                        v578 = 0LL;
                        *(_QWORD *)&v26[v24 / 4 - 2] = v576;
                        memcpy_0(v26 + 2, Src[1], HIDWORD(Src[0]));
                        v574 = (LPVOID)(unsigned int)v24;
                        dwBytes = (unsigned int)v24 + 8LL;
                        v576 = (SIZE_T)DirectUI::HAlloc((DirectUI *)dwBytes);
                        v30 = v576;
                        if ( !v576 )
                        {
                          v8 = -805306367;
LABEL_224:
                          v170 = GetProcessHeap();
                          HeapFree(v170, 0, v26);
LABEL_225:
                          v171 = v567;
                          if ( v567 )
                          {
                            v584 = (LPVOID)*((_QWORD *)v567 + 1);
                            if ( v584 )
                            {
                              v172 = GetProcessHeap();
                              HeapFree(v172, 0, v584);
                              *((_QWORD *)v171 + 1) = 0LL;
                            }
                            v584 = (LPVOID)*((_QWORD *)v171 + 3);
                            if ( v584 )
                            {
                              v173 = GetProcessHeap();
                              HeapFree(v173, 0, v584);
                              *((_QWORD *)v171 + 3) = 0LL;
                            }
                            v584 = (LPVOID)*((_QWORD *)v171 + 5);
                            if ( v584 )
                            {
                              v174 = GetProcessHeap();
                              HeapFree(v174, 0, v584);
                              *((_QWORD *)v171 + 5) = 0LL;
                            }
                            v175 = GetProcessHeap();
                            HeapFree(v175, 0, v171);
                          }
                          if ( v556 )
                          {
                            v176 = GetProcessHeap();
                            HeapFree(v176, 0, v556);
                          }
                          if ( ullAugend )
                          {
                            v177 = GetProcessHeap();
                            HeapFree(v177, 0, ullAugend);
                          }
                          v178 = v580;
                          if ( v580 )
                          {
                            v584 = (LPVOID)*((_QWORD *)v580 + 1);
                            if ( v584 )
                            {
                              v179 = GetProcessHeap();
                              HeapFree(v179, 0, v584);
                              *((_QWORD *)v178 + 1) = 0LL;
                            }
                            v584 = (LPVOID)*((_QWORD *)v178 + 3);
                            if ( v584 )
                            {
                              v180 = GetProcessHeap();
                              HeapFree(v180, 0, v584);
                              *((_QWORD *)v178 + 3) = 0LL;
                            }
                            v584 = (LPVOID)*((_QWORD *)v178 + 5);
                            if ( v584 )
                            {
                              v181 = GetProcessHeap();
                              HeapFree(v181, 0, v584);
                              *((_QWORD *)v178 + 5) = 0LL;
                            }
                            v182 = GetProcessHeap();
                            HeapFree(v182, 0, v178);
                          }
                          v183 = v578;
                          if ( v578 )
                          {
                            v184 = GetProcessHeap();
                            HeapFree(v184, 0, v183);
                          }
                          if ( v8 < 0 )
                          {
                            goto LABEL_48;
                          }
                          if ( !v577 )
                          {
                            v8 = -1073425151;
                            goto LABEL_9;
                          }
                          v185 = v581;
                          if ( !v581 )
                          {
                            v8 = -1073741811;
                            goto LABEL_48;
                          }
                          v555 = v9;
                          if ( (char *)v581 + 4 >= v581 )
                          {
                            v186 = 0LL;
                            if ( *(_DWORD *)v581 )
                            {
                              v186 = (int *)((char *)v581 + 4);
                            }
                            if ( *(_DWORD *)v581 != 4 )
                            {
                              goto LABEL_769;
                            }
                            v8 = *v186;
                            if ( v8 == -805306333 )
                            {
                              v187 = -2147024774;
                            }
                            else
                            {
                              v187 = v8;
                              if ( v8 != -2147024774 && v8 < 0 )
                              {
                                v7 = v571;
                                goto LABEL_8;
                              }
                            }
                            v555 = v9;
                            if ( v577 != 6 )
                            {
LABEL_399:
                              v8 = -1073425151;
                              goto LABEL_48;
                            }
                            v188 = v581;
                            for ( n = 0; ; n = 1 )
                            {
                              v190 = v188 + 1;
                              if ( n )
                              {
                                break;
                              }
                              if ( v190 < v188 )
                              {
                                goto LABEL_47;
                              }
                              v188 = (_DWORD *)((char *)v188 + (unsigned int)*v188 + 4);
                              if ( v188 < v190 )
                              {
                                goto LABEL_47;
                              }
                            }
                            if ( v190 >= v188 )
                            {
                              v191 = 0LL;
                              if ( *v188 )
                              {
                                v191 = (LPVOID *)(v188 + 1);
                              }
                              if ( *v188 != 8 )
                              {
                                goto LABEL_769;
                              }
                              v555 = v9;
                              v192 = v581;
                              v584 = *v191;
                              for ( ii = 0; ; ++ii )
                              {
                                v194 = v192 + 1;
                                if ( ii >= 2 )
                                {
                                  break;
                                }
                                if ( v194 < v192 )
                                {
                                  goto LABEL_47;
                                }
                                v192 = (_DWORD *)((char *)v192 + (unsigned int)*v192 + 4);
                                if ( v192 < v194 )
                                {
                                  goto LABEL_47;
                                }
                              }
                              if ( v194 >= v192 )
                              {
                                v195 = 0LL;
                                if ( *v192 )
                                {
                                  v195 = v192 + 1;
                                }
                                if ( *v192 != 4 )
                                {
                                  goto LABEL_769;
                                }
                                v555 = v9;
                                v196 = (unsigned int *)v581;
                                LODWORD(v579) = *v195;
                                v197 = 0;
                                v560 = v187;
                                while ( 1 )
                                {
                                  v198 = *v196;
                                  v199 = v196 + 1;
                                  if ( v197 >= 3 )
                                  {
                                    break;
                                  }
                                  if ( v199 < v196 )
                                  {
                                    goto LABEL_278;
                                  }
                                  v196 = (unsigned int *)((char *)v196 + v198 + 4);
                                  if ( v196 < v199 )
                                  {
                                    goto LABEL_278;
                                  }
                                  ++v197;
                                }
                                if ( v199 < v196 )
                                {
LABEL_278:
                                  v8 = -1073741675;
                                  goto LABEL_23;
                                }
                                v200 = 0LL;
                                if ( (_DWORD)v198 )
                                {
                                  v200 = v196 + 1;
                                }
                                v201 = v581;
                                for ( jj = 0; ; ++jj )
                                {
                                  v203 = v201 + 1;
                                  if ( jj >= 4 )
                                  {
                                    break;
                                  }
                                  if ( v203 < v201 )
                                  {
                                    goto LABEL_47;
                                  }
                                  v201 = (_DWORD *)((char *)v201 + (unsigned int)*v201 + 4);
                                  if ( v201 < v203 )
                                  {
                                    goto LABEL_47;
                                  }
                                }
                                if ( v203 >= v201 )
                                {
                                  v204 = 0LL;
                                  if ( *v201 )
                                  {
                                    v204 = v201 + 1;
                                  }
                                  if ( *v201 != 4 )
                                  {
                                    goto LABEL_769;
                                  }
                                  v555 = v9;
                                  v205 = v581;
                                  puResult[0] = *v204;
                                  v206 = 0;
                                  v560 = v187;
                                  while ( 1 )
                                  {
                                    v207 = v205 + 1;
                                    if ( v206 >= 5 )
                                    {
                                      break;
                                    }
                                    if ( v207 < v205 )
                                    {
                                      goto LABEL_47;
                                    }
                                    v205 = (_DWORD *)((char *)v205 + (unsigned int)*v205 + 4);
                                    if ( v205 < v207 )
                                    {
                                      goto LABEL_47;
                                    }
                                    ++v206;
                                  }
                                  if ( v207 >= v205 )
                                  {
                                    v110 = 0LL;
                                    if ( *v205 )
                                    {
                                      v110 = v205 + 1;
                                    }
                                    if ( *v205 == 4 )
                                    {
                                      if ( (LPVOID)pullResult == v584 )
                                      {
                                        v9 = v579;
                                        v0 = *v110;
                                        v555 = v579;
                                        if ( puResult[0] <= 4 && (unsigned int)v198 <= 4 )
                                        {
                                          memcpy_0(lpMem, v200, v198);
                                          v8 = 0;
                                          v581 = v185;
                                          v10 = v572;
                                          goto LABEL_122;
                                        }
                                        v8 = -2147024774;
                                        goto LABEL_48;
                                      }
                                      v555 = v9;
                                      goto LABEL_399;
                                    }
LABEL_769:
                                    v8 = -1073741789;
                                    goto LABEL_48;
                                  }
                                }
                              }
                            }
                          }
LABEL_47:
                          v8 = -1073741675;
LABEL_48:
                          v29 = v571;
LABEL_49:
                          v571 = v29;
                          goto LABEL_9;
                        }
                        v31 = 0;
                        v32 = 0LL;
                        v33 = (unsigned __int8 *)v26;
                        v34 = v26;
                        do
                        {
                          v31 ^= *((_BYTE *)v34 + v32);
                          v26 = v33;
                          ++v32;
                          Size = (SIZE_T)v33;
                        }
                        while ( v32 < (unsigned __int64)v574 );
                        v569 = v31;
                        v579 = 0xC81ECB17B1B54A58uLL;
                        v566 = v576;
                        v575 = v2;
                        v555 = 0;
                        v35 = (unsigned __int8)v574 & 7;
                        if ( ((unsigned __int8)v574 & 7) == 0 )
                        {
                          v36 = 0;
                          Size = (SIZE_T)v33;
                          v37 = -1;
                          LODWORD(v587) = 0;
                          v570 = 0;
                          goto LABEL_56;
                        }
                        v535 = 0;
                        v570 = 0;
                        LODWORD(v587) = 0;
                        do
                        {
                          v536 = *v33++;
                          puResult[0] = 8 * v535;
                          if ( v535 >= 4 )
                          {
                            v570 |= v536 << (56 - LOBYTE(puResult[0]));
                            v537 = (unsigned int)v587;
                          }
                          else
                          {
                            v537 = (v536 << (24 - LOBYTE(puResult[0]))) | (unsigned int)v587;
                            LODWORD(v587) = v537;
                          }
                          ++v535;
                        }
                        while ( (int)v535 < v35 );
                        v538 = v537 ^ 0xB17A307A;
                        v568 = 0;
                        v539 = v570 ^ 0x42F6B18D;
                        puResult[0] = v538;
                        v540 = v570 ^ 0x42F6B18D;
                        if ( ((unsigned __int8)v574 & 7) != 0 )
                        {
                          v541 = (_BYTE *)v576;
                          do
                          {
                            v566 = (ULONGLONG)(v541 + 1);
                            if ( v568 >= 4 )
                            {
                              v540 = __ROR4__(v540, 24);
                              v542 = v540;
                            }
                            else
                            {
                              v538 = __ROR4__(v538, 24);
                              v542 = v538;
                            }
                            ++v568;
                            *v541 = v542;
                            v541 = (_BYTE *)v566;
                          }
                          while ( (int)v568 < v35 );
                        }
                        if ( (unsigned int)v35 <= 4 )
                        {
                          v37 = 0;
                          if ( (unsigned int)v35 < 4 )
                          {
                            v36 = puResult[0] >> (32 - 8 * v35) << (32 - 8 * v35);
LABEL_56:
                            if ( (unsigned __int64)v574 >> 3 )
                            {
                              v38 = (_BYTE *)v566;
                              v39 = (unsigned __int64)v574 >> 3;
                              v40 = v570;
                              v41 = WORD2(v579);
                              v568 = 19032;
                              puResult[0] = WORD1(v579);
                              v42 = (int)v587;
                              do
                              {
                                v43 = v33[3] | ((v33[2] | ((v33[1] | (*v33 << 8)) << 8)) << 8);
                                v44 = v33[7] | ((v33[6] | ((v33[5] | (v33[4] << 8)) << 8)) << 8);
                                v566 = (ULONGLONG)(v33 + 8);
                                v45 = v37 ^ v44;
                                v46 = (v37 ^ v44) - 19032;
                                v47 = __ROR4__(v36 ^ v43 ^ v46, 15);
                                v48 = v36 ^ v43 ^ HIDWORD(v579) ^ v46;
                                v49 = v45 ^ (__ROR4__(v48, 7) + WORD1(v579) * v47);
                                v50 = v48 ^ (v41 * __ROR4__(v49 - 1313519016, 9) - __ROR4__(v49, 10));
                                v51 = v49 ^ (__ROR4__(v50, 27) + HIWORD(v579) * __ROR4__(v50 ^ v41, 28));
                                v52 = HIDWORD(v579);
                                v53 = v50 ^ (HIDWORD(v579) - (v51 ^ 0xB1B54A58));
                                v54 = v51 ^ (WORD1(v579) * (v53 - 19032) - (v53 >> 6));
                                v55 = v53 ^ (19032 * (v41 ^ __ROR4__(v54, 15)));
                                v56 = v54 ^ (v41 * (HIWORD(v579) + __ROR4__(~v55, 3)));
                                v57 = v55 ^ (v56 - 19032 - HIDWORD(v579));
                                v58 = v56 ^ (puResult[0] * (v57 ^ HIWORD(v579))) ^ __ROR4__(v57, 10);
                                v59 = v57 ^ __ROR4__(v58, 3) ^ (v41 * __ROR4__(v58 ^ 0x4A58, 26));
                                v60 = v58 ^ (19032 * (__ROR4__(v59, 15) - HIWORD(v579)));
                                v61 = v59 ^ ((v60 ^ (v60 >> 14)) >> 1) ^ (19032 * (v60 ^ HIWORD(v579))) ^ (19032 * __ROR4__(v60 - v41, 29));
                                v62 = v60 ^ (WORD1(v579) * (v61 - v41) - (v61 >> 13));
                                v63 = v61 ^ __ROR4__(v62, 11) ^ (v41 * __ROR4__(-1313519016 - v62, 9));
                                v64 = v62 ^ (v63 - HIWORD(v579) + 1313519016);
                                v65 = v63 ^ (19032 * (puResult[0] ^ v64) - __ROR4__(v64, 7));
                                v66 = v64 ^ (WORD1(v579) * __ROR4__(v65 ^ HIWORD(v579), 28) - __ROR4__(v65, 16));
                                v67 = v65 ^ (__ROR4__(v66, 4) + v41 * __ROR4__(-1313519016 - v66, 10));
                                v68 = v66 ^ __ROR4__(v67, 9) ^ (HIWORD(v579) * __ROR4__(v67 + 1313519016, 4));
                                v69 = v67 ^ (19032 * __ROR4__(HIDWORD(v579) ^ v68, 24) - __ROR4__(v68, 30));
                                v70 = v68 ^ (WORD1(v579) * __ROR4__(HIDWORD(v579) - v69, 11) - __ROR4__(v69, 12));
                                v71 = v69 ^ (v70 >> 8) ^ (v41 * (WORD1(v579) ^ v70));
                                v36 = v42 ^ v71;
                                v38[3] = v42 ^ v71;
                                v37 = v52 ^ v40 ^ v71 ^ v70 ^ 0xB1B54A58;
                                v72 = v42 ^ v71;
                                v33 = (unsigned __int8 *)v566;
                                v42 = v43;
                                v40 = v44;
                                v38[7] = v37;
                                v38[2] = __ROR4__(v72, 8);
                                v38[6] = __ROR4__(v37, 8);
                                v38[1] = __ROR4__(v36, 16);
                                v38[5] = __ROR4__(v37, 16);
                                *v38 = __ROR4__(v36, 24);
                                v38[4] = __ROR4__(v37, 24);
                                v38 += 8;
                                --v39;
                              }
                              while ( v39 );
                              v31 = v569;
                              v2 = v575;
                              v0 = 0;
                              v9 = 0;
                              v26 = (_DWORD *)Size;
                              v30 = v576;
                            }
                            *(_QWORD *)((char *)v574 + v30) = v31;
                            v73 = GetProcessHeap();
                            v74 = HeapAlloc(v73, 8u, 0x30uLL);
                            v566 = (ULONGLONG)v74;
                            v75 = v74;
                            if ( v74 )
                            {
                              v582 = v74;
                              *v74 = dwBytes;
                              v76 = GetProcessHeap();
                              v77 = HeapAlloc(v76, 8u, (unsigned int)dwBytes);
                              if ( v77 )
                              {
                                *((_QWORD *)v75 + 1) = v77;
                                memcpy_0(v77, (const void *)v576, (unsigned int)dwBytes);
                                v75[4] = 160;
                                v78 = GetProcessHeap();
                                v79 = HeapAlloc(v78, 8u, 0xA0uLL);
                                if ( v79 )
                                {
                                  *((_QWORD *)v75 + 3) = v79;
                                  *v79 = xmmword_1807241B0;
                                  v79[1] = xmmword_1807241C0;
                                  v79[2] = xmmword_1807241D0;
                                  v79[3] = xmmword_1807241E0;
                                  v79[4] = xmmword_1807241F0;
                                  v79[5] = xmmword_180724200;
                                  v79[6] = xmmword_180724210;
                                  v79[7] = xmmword_180724220;
                                  v79[8] = xmmword_180724230;
                                  v79[9] = xmmword_180724240;
                                  v75[8] = 8;
                                  v80 = GetProcessHeap();
                                  v81 = HeapAlloc(v80, 8u, 8uLL);
                                  if ( v81 )
                                  {
                                    *((_QWORD *)v75 + 5) = v81;
                                    v82 = 0;
                                    *v81 = qword_180724250;
                                    v156 = (void *)v566;
                                    v566 = 0LL;
                                    goto LABEL_200;
                                  }
                                }
                              }
                              v151 = v582;
                              v82 = -1073741801;
                              v566 = 0LL;
                              v555 = 0;
                              Size = (SIZE_T)v26;
                              v574 = (LPVOID)*((_QWORD *)v582 + 1);
                              if ( v574 )
                              {
                                v152 = GetProcessHeap();
                                HeapFree(v152, 0, v574);
                                v151 = v582;
                                *((_QWORD *)v582 + 1) = 0LL;
                              }
                              v574 = (LPVOID)*((_QWORD *)v151 + 3);
                              if ( v574 )
                              {
                                v153 = GetProcessHeap();
                                HeapFree(v153, 0, v574);
                                v151 = v582;
                                *((_QWORD *)v582 + 3) = 0LL;
                              }
                              v574 = (LPVOID)*((_QWORD *)v151 + 5);
                              if ( v574 )
                              {
                                v154 = GetProcessHeap();
                                HeapFree(v154, 0, v574);
                                *((_QWORD *)v582 + 5) = 0LL;
                              }
                              v155 = GetProcessHeap();
                              HeapFree(v155, 0, v582);
                            }
                            else
                            {
                              v82 = -1073741801;
                              v566 = 0LL;
                            }
                            v156 = v567;
LABEL_200:
                            v567 = v156;
                            v157 = GetProcessHeap();
                            HeapFree(v157, 0, (LPVOID)v576);
                            v158 = v566;
                            if ( v566 )
                            {
                              v576 = *(_QWORD *)(v566 + 8);
                              if ( v576 )
                              {
                                v159 = GetProcessHeap();
                                HeapFree(v159, 0, (LPVOID)v576);
                                v158 = v566;
                                *(_QWORD *)(v566 + 8) = 0LL;
                              }
                              v576 = *(_QWORD *)(v158 + 24);
                              if ( v576 )
                              {
                                v160 = GetProcessHeap();
                                HeapFree(v160, 0, (LPVOID)v576);
                                v158 = v566;
                                *(_QWORD *)(v566 + 24) = 0LL;
                              }
                              v576 = *(_QWORD *)(v158 + 40);
                              if ( v576 )
                              {
                                v161 = GetProcessHeap();
                                HeapFree(v161, 0, (LPVOID)v576);
                                *(_QWORD *)(v566 + 40) = 0LL;
                              }
                              v162 = GetProcessHeap();
                              HeapFree(v162, 0, (LPVOID)v566);
                              v163 = (int *)v567;
                            }
                            else
                            {
                              v163 = (int *)v567;
                            }
                            v8 = v82 | 0x10000000;
                            if ( v8 < 0 )
                            {
                              goto LABEL_222;
                            }
                            v164 = *v163;
                            if ( (unsigned int)*v163 >= 0xFFFFFFFC
                              || v164 + 8 < (unsigned int)(*v163 + 4)
                              || (v574 = v163 + 4, v217 = v164 + v163[4], v217 + 8 < (unsigned int)(v164 + 8))
                              || v217 + 12 < (unsigned int)(v217 + 8)
                              || (v218 = v217 + *((_DWORD *)v567 + 8) + 12, LODWORD(v587) = v218, v218 < v217 + 12) )
                            {
                              Size = (SIZE_T)v26;
                              v555 = 0;
                              v8 = -805306219;
                              v556 = 0LL;
LABEL_217:
                              v26 = (_DWORD *)Size;
                              goto LABEL_223;
                            }
                            v219 = v218;
                            v220 = GetProcessHeap();
                            v221 = HeapAlloc(v220, 8u, v219);
                            v576 = (SIZE_T)v221;
                            if ( !v221 )
                            {
                              v8 = -805306345;
                              goto LABEL_217;
                            }
                            v222 = (const void **)v567;
                            *v221 = *(_DWORD *)v567;
                            if ( v221 + 1 < v221 )
                            {
                              goto LABEL_329;
                            }
                            memcpy_0(v221 + 1, v222[1], *(unsigned int *)v222);
                            v225 = v576 + *(unsigned int *)v222;
                            v566 = v225;
                            v226 = (_DWORD *)(v225 + 4);
                            if ( v225 + 4 < v576 + 4 )
                            {
                              goto LABEL_329;
                            }
                            v227 = (unsigned int *)v574;
                            *v226 = *(_DWORD *)v574;
                            if ( v225 + 8 < (unsigned __int64)v226
                              || (memcpy_0((void *)(v225 + 8), v222[3], *v227),
                                  v228 = v566 + *(unsigned int *)v574,
                                  v574 = (LPVOID)v228,
                                  v229 = (_DWORD *)(v228 + 8),
                                  v228 + 8 < v566 + 8)
                              || (*v229 = *((_DWORD *)v222 + 8), v228 + 12 < (unsigned __int64)v229)
                              || (memcpy_0((void *)(v228 + 12), v222[5], *((unsigned int *)v222 + 8)),
                                  (char *)v574 + *((unsigned int *)v222 + 8) + 12 < (char *)v574 + 12) )
                            {
LABEL_329:
                              v223 = GetProcessHeap();
                              HeapFree(v223, 0, (LPVOID)v576);
                              v8 = -805306219;
                              goto LABEL_330;
                            }
                            v230 = v576;
                            v556 = (void *)v576;
                            v567 = v222;
                            Size = (SIZE_T)v26;
                            v555 = 0;
                            v165 = (UINT *)Src[1];
                            if ( Src[1] && LODWORD(Src[0]) > 1 )
                            {
                              for ( kk = 0; ; kk = 1 )
                              {
                                v167 = *v165;
                                v168 = v165 + 1;
                                v568 = *v165;
                                if ( kk )
                                {
                                  break;
                                }
                                if ( v168 < v165 )
                                {
                                  goto LABEL_216;
                                }
                                v165 = (UINT *)((char *)v165 + v167 + 4);
                                if ( v165 < v168 )
                                {
                                  goto LABEL_216;
                                }
                              }
                              if ( v168 < v165 )
                              {
                                goto LABEL_216;
                              }
                              if ( LODWORD(Src[0]) > 2 )
                              {
                                v574 = Src[1];
                                for ( puResult[0] = 0; ; ++puResult[0] )
                                {
                                  v570 = 0;
                                  v566 = (ULONGLONG)v2;
                                  v208 = (char *)v574 + 4;
                                  LODWORD(v579) = *(_DWORD *)v574;
                                  v582 = v26;
                                  v575 = v222;
                                  dwBytes = v230;
                                  v576 = (SIZE_T)v574 + 4;
                                  if ( puResult[0] >= 2 )
                                  {
                                    break;
                                  }
                                  if ( v208 < v574 )
                                  {
                                    goto LABEL_216;
                                  }
                                  v574 = (char *)v574 + *(unsigned int *)v574 + 4;
                                  if ( v574 < v208 )
                                  {
                                    goto LABEL_216;
                                  }
                                }
                                if ( v576 >= (unsigned __int64)v574 && v568 < 0xFFFFFFB0 )
                                {
                                  v209 = v568 + 84;
                                  if ( v568 + 84 >= v568 + 80 )
                                  {
                                    v210 = v568 + v579 + 84;
                                    v568 = v210;
                                    if ( v210 >= v209 )
                                    {
                                      v567 = v575;
                                      v556 = (void *)v230;
                                      v555 = 0;
                                      if ( v210 > 0x400000 )
                                      {
                                        v8 = -2147418113;
                                        Size = (SIZE_T)v26;
                                        goto LABEL_217;
                                      }
                                      v211 = v210;
                                      v212 = GetProcessHeap();
                                      ullAugend = (unsigned int *)HeapAlloc(v212, 8u, v211);
                                      *((_QWORD *)&v213 + 1) = ullAugend;
                                      if ( ullAugend )
                                      {
                                        *(_QWORD *)&v213 = dwBytes;
                                        phModule = 0LL;
                                        v601 = 0LL;
                                        v602 = 0LL;
                                        if ( !dwBytes )
                                        {
                                          v8 = -2147024809;
                                          goto LABEL_219;
                                        }
                                        v601 = v213;
                                        LODWORD(v602) = (_DWORD)v587;
                                        *(_QWORD *)((char *)&v602 + 4) = v568;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v215 = ProcAddress(134LL, &v601);
                                          v8 = v215 | 0x10000000;
                                          if ( v215 >= 0 )
                                          {
                                            v216 = DWORD1(v602);
                                            goto LABEL_343;
                                          }
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v8 = LastError;
                                          if ( LastError > 0 )
                                          {
                                            v8 = (unsigned __int16)LastError | 0x80070000;
                                          }
                                          if ( v8 >= 0 )
                                          {
                                            v8 = -2147467259;
                                            goto LABEL_760;
                                          }
                                        }
                                        v216 = v568;
                                        if ( v8 != -805306333 )
                                        {
                                          if ( v8 >= 0 )
                                          {
LABEL_343:
                                            if ( v216 < 4 )
                                            {
                                              v8 = -805306306;
                                              v556 = (void *)dwBytes;
                                              v567 = v575;
                                              goto LABEL_222;
                                            }
                                            *((_QWORD *)&v213 + 1) = ullAugend;
                                            v574 = ullAugend + 1;
                                            if ( ullAugend + 1 < ullAugend )
                                            {
                                              goto LABEL_218;
                                            }
                                            v232 = *ullAugend;
                                            LODWORD(v579) = v232;
                                            if ( v216 - 4 >= (unsigned int)v232 )
                                            {
                                              v233 = (char *)ullAugend + v232;
                                              Size = v232;
                                              v234 = (unsigned __int64)ullAugend + v232 + 4;
                                              if ( v234 < (unsigned __int64)(ullAugend + 1) )
                                              {
                                                goto LABEL_218;
                                              }
                                              v235 = v232 + 4;
                                              if ( (unsigned int)v232 >= 0xFFFFFFFC )
                                              {
                                                goto LABEL_218;
                                              }
                                              if ( v216 - v235 >= 4 )
                                              {
                                                v594 = v233 + 8;
                                                if ( (unsigned __int64)(v233 + 8) >= v234 && (int)v232 + 8 >= v235 )
                                                {
                                                  v236 = *((unsigned int *)v233 + 1);
                                                  puResult[0] = v236;
                                                  if ( v216 - ((_DWORD)v232 + 8) < (unsigned int)v236 )
                                                  {
                                                    goto LABEL_764;
                                                  }
                                                  v595 = v236;
                                                  v576 = (SIZE_T)&v233[v236 + 8];
                                                  if ( v576 >= (unsigned __int64)(v233 + 8) )
                                                  {
                                                    v237 = v236 + v232 + 8;
                                                    if ( v237 >= (int)v232 + 8 )
                                                    {
                                                      if ( v216 - v237 >= 4 )
                                                      {
                                                        v584 = &v233[v236 + 12];
                                                        if ( (unsigned __int64)v584 >= v576 )
                                                        {
                                                          v238 = v236 + v232 + 12;
                                                          if ( v238 >= v237 )
                                                          {
                                                            v239 = *(_DWORD *)v576;
                                                            v568 = v239;
                                                            if ( v216 - v238 >= v239 )
                                                            {
                                                              v240 = v239 + v236 + v232 + 12;
                                                              if ( v240 < v238 )
                                                              {
                                                                v8 = -805306219;
                                                                goto LABEL_223;
                                                              }
                                                              if ( v216 == v240
                                                                && v239 + (_DWORD)v236 + (_DWORD)v232 + 12LL == v216 )
                                                              {
                                                                v241 = GetProcessHeap();
                                                                v242 = HeapAlloc(v241, 8u, 0x30uLL);
                                                                v587 = v242;
                                                                v243 = v242;
                                                                if ( v242 )
                                                                {
                                                                  v244 = v574;
                                                                  if ( v574 )
                                                                  {
                                                                    *(_DWORD *)v242 = v579;
                                                                    v245 = GetProcessHeap();
                                                                    v246 = Size;
                                                                    v247 = HeapAlloc(v245, 8u, Size);
                                                                    if ( !v247 )
                                                                    {
                                                                      goto LABEL_372;
                                                                    }
                                                                    v243[1] = v247;
                                                                    memcpy_0(v247, v244, v246);
                                                                  }
                                                                  else
                                                                  {
                                                                    *(_DWORD *)v242 = 0;
                                                                    v242[1] = 0LL;
                                                                  }
                                                                  v248 = v594;
                                                                  if ( v594 )
                                                                  {
                                                                    *((_DWORD *)v243 + 4) = puResult[0];
                                                                    v249 = GetProcessHeap();
                                                                    v250 = v595;
                                                                    v251 = HeapAlloc(v249, 8u, v595);
                                                                    if ( !v251 )
                                                                    {
                                                                      goto LABEL_372;
                                                                    }
                                                                    v243[3] = v251;
                                                                    memcpy_0(v251, v248, v250);
                                                                  }
                                                                  else
                                                                  {
                                                                    *((_DWORD *)v243 + 4) = 0;
                                                                    v243[3] = 0LL;
                                                                  }
                                                                  v252 = v584;
                                                                  if ( !v584 )
                                                                  {
                                                                    *((_DWORD *)v243 + 8) = 0;
                                                                    v243[5] = 0LL;
                                                                    goto LABEL_371;
                                                                  }
                                                                  v253 = v568;
                                                                  *((_DWORD *)v243 + 8) = v568;
                                                                  v254 = v253;
                                                                  v255 = GetProcessHeap();
                                                                  v256 = HeapAlloc(v255, 8u, v254);
                                                                  if ( v256 )
                                                                  {
                                                                    v243[5] = v256;
                                                                    memcpy_0(v256, v252, v254);
LABEL_371:
                                                                    v26 = v582;
                                                                    v2 = (_DWORD *)v566;
                                                                    v9 = v570;
                                                                    v556 = (void *)dwBytes;
                                                                    v580 = v243;
                                                                    v257 = 0;
                                                                    v567 = v575;
                                                                    goto LABEL_379;
                                                                  }
LABEL_372:
                                                                  v257 = -1073741801;
                                                                  v26 = v582;
                                                                  v2 = (_DWORD *)v566;
                                                                  v9 = v570;
                                                                  v556 = (void *)dwBytes;
                                                                  v258 = v587;
                                                                  v567 = v575;
                                                                  Size = (SIZE_T)v582;
                                                                  v575 = (_DWORD *)v566;
                                                                  v584 = (LPVOID)*((_QWORD *)v587 + 1);
                                                                  if ( v584 )
                                                                  {
                                                                    v259 = GetProcessHeap();
                                                                    HeapFree(v259, 0, v584);
                                                                    v258 = v587;
                                                                    *((_QWORD *)v587 + 1) = 0LL;
                                                                  }
                                                                  v584 = (LPVOID)*((_QWORD *)v258 + 3);
                                                                  if ( v584 )
                                                                  {
                                                                    v260 = GetProcessHeap();
                                                                    HeapFree(v260, 0, v584);
                                                                    v258 = v587;
                                                                    *((_QWORD *)v587 + 3) = 0LL;
                                                                  }
                                                                  v584 = (LPVOID)*((_QWORD *)v258 + 5);
                                                                  if ( v584 )
                                                                  {
                                                                    v261 = GetProcessHeap();
                                                                    HeapFree(v261, 0, v584);
                                                                    *((_QWORD *)v587 + 5) = 0LL;
                                                                  }
                                                                  v262 = GetProcessHeap();
                                                                  HeapFree(v262, 0, v587);
LABEL_379:
                                                                  v555 = v9;
                                                                  v575 = v2;
                                                                  Size = (SIZE_T)v26;
                                                                  v8 = v257 | 0x10000000;
                                                                  if ( v8 < 0 )
                                                                  {
                                                                    goto LABEL_223;
                                                                  }
                                                                  if ( !v580
                                                                    || (v263 = (void *)*((_QWORD *)v580 + 1),
                                                                        (v574 = v263) == 0LL)
                                                                    || !*(_DWORD *)v580 )
                                                                  {
                                                                    v8 = -805306355;
                                                                    goto LABEL_395;
                                                                  }
                                                                  v594 = (void *)(*(unsigned int *)v580 - 8LL);
                                                                  v264 = (unsigned __int64)v594;
                                                                  v595 = (SIZE_T)DirectUI::HAlloc((DirectUI *)v594);
                                                                  v265 = (unsigned int *)v595;
                                                                  if ( !v595 )
                                                                  {
LABEL_394:
                                                                    v8 = -805306367;
LABEL_395:
                                                                    v578 = 0LL;
                                                                    goto LABEL_217;
                                                                  }
                                                                  v266 = 0;
                                                                  v566 = 0x7F1137FAB69605ELL;
                                                                  v569 = 0;
                                                                  v582 = v263;
                                                                  v267 = (unsigned __int8 *)v263;
                                                                  v576 = v595;
                                                                  v268 = v264 & 7;
                                                                  if ( (v264 & 7) != 0 )
                                                                  {
                                                                    v304 = 0;
                                                                    v305 = 0;
                                                                    puResult[0] = 0;
                                                                    LODWORD(v587) = 0;
                                                                    do
                                                                    {
                                                                      v306 = *v267++;
                                                                      puResult[0] = 8 * v305;
                                                                      if ( (unsigned int)v305 >= 4 )
                                                                      {
                                                                        v307 = (unsigned int)v587;
                                                                        v304 |= v306 << (56 - LOBYTE(puResult[0]));
                                                                      }
                                                                      else
                                                                      {
                                                                        v307 = (v306 << (24 - LOBYTE(puResult[0]))) | (unsigned int)v587;
                                                                        LODWORD(v587) = v307;
                                                                      }
                                                                      ++v305;
                                                                    }
                                                                    while ( v305 < (int)v268 );
                                                                    puResult[0] = v304;
                                                                    v582 = v267;
                                                                    v270 = v307 ^ 0x92F65A5;
                                                                    v308 = v304 ^ 0x699A899C;
                                                                    v309 = 0;
                                                                    v310 = v307 ^ 0x92F65A5;
                                                                    v311 = v308;
                                                                    if ( (v264 & 7) != 0 )
                                                                    {
                                                                      v312 = (_BYTE *)v595;
                                                                      do
                                                                      {
                                                                        v584 = v312 + 1;
                                                                        if ( (unsigned int)v309 >= 4 )
                                                                        {
                                                                          v311 = __ROR4__(v311, 24);
                                                                          v313 = v311;
                                                                        }
                                                                        else
                                                                        {
                                                                          v310 = __ROR4__(v310, 24);
                                                                          v313 = v310;
                                                                        }
                                                                        *v312 = v313;
                                                                        ++v309;
                                                                        v312 = v584;
                                                                      }
                                                                      while ( v309 < (int)v268 );
                                                                      v576 = (SIZE_T)v584;
                                                                    }
                                                                    if ( (unsigned int)v268 <= 4 )
                                                                    {
                                                                      v269 = 0;
                                                                      if ( (unsigned int)v268 < 4 )
                                                                      {
                                                                        v268 = (unsigned int)(32 - 8 * v268);
                                                                        v270 = v270 >> v268 << v268;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v268 = (unsigned int)(64 - 8 * v268);
                                                                      v269 = v308 >> v268 << v268;
                                                                    }
                                                                    v267 = (unsigned __int8 *)v582;
                                                                  }
                                                                  else
                                                                  {
                                                                    v269 = 0;
                                                                    LODWORD(v587) = v264 & 7;
                                                                    v270 = 0;
                                                                    puResult[0] = -1;
                                                                  }
                                                                  if ( v264 >> 3 )
                                                                  {
                                                                    v271 = HIDWORD(v566);
                                                                    v272 = (_BYTE *)v576;
                                                                    v273 = HIDWORD(v566) ^ 0xAB69605E;
                                                                    v274 = (int)v587;
                                                                    v275 = v264 >> 3;
                                                                    v568 = WORD2(v566);
                                                                    v570 = 24670;
                                                                    v276 = puResult[0];
                                                                    LODWORD(v579) = HIDWORD(v566) ^ 0xAB69605E;
                                                                    do
                                                                    {
                                                                      v277 = v267[3] | ((v267[2] | (((*v267 << 8) | v267[1]) << 8)) << 8);
                                                                      v278 = v270 ^ v277;
                                                                      v279 = v267[7] | ((v267[6] | ((v267[5] | (v267[4] << 8)) << 8)) << 8);
                                                                      v582 = v267 + 8;
                                                                      v280 = v269 ^ v279 ^ v270 ^ v277 ^ v273;
                                                                      v281 = v278 ^ (__ROR4__(v280, 22)
                                                                                   + v568
                                                                                   * __ROR4__(v280 + 1419157410, 27));
                                                                      v282 = v280 ^ (WORD1(v566)
                                                                                   * __ROR4__(v281 + v271, 9)
                                                                                   - __ROR4__(v281, 30));
                                                                      v283 = v281 ^ (v570 * (v282 - v568) - (v282 >> 13));
                                                                      v284 = v282 ^ (HIWORD(v566)
                                                                                   * __ROR4__(WORD1(v566) ^ v283, 26)
                                                                                   - __ROR4__(v283, 30));
                                                                      v285 = v283 ^ (v271 - (v284 ^ 0xAB69605E));
                                                                      v286 = v284 ^ (WORD1(v566) * (v285 ^ v568)) ^ __ROR4__(v285, 6);
                                                                      v287 = v285 ^ (__ROR4__(v286, 30)
                                                                                   + v570 * __ROR4__(v286 + v271, 15));
                                                                      v288 = v286 ^ (HIWORD(v566)
                                                                                   * __ROR4__(v287 + 1419157410, 14)
                                                                                   - __ROR4__(v287, 24));
                                                                      v289 = v287 ^ __ROR4__(v288, 10) ^ (v568 * __ROR4__(v288 ^ 0xAB69605E, 12));
                                                                      v290 = v289 ^ (HIWORD(v566)
                                                                                   * (v570
                                                                                    + __ROR4__(
                                                                                        ~(v288 ^ (v289 >> 10) ^ (WORD1(v566) * (v289 ^ HIWORD(v566)))),
                                                                                        5)));
                                                                      v291 = v288 ^ (v289 >> 10) ^ (WORD1(v566)
                                                                                                  * (v289 ^ HIWORD(v566))) ^ (v290 - HIWORD(v566)) ^ 0xAB69605E;
                                                                      v292 = v290 ^ ((v291 >> 2)
                                                                                   + v568
                                                                                   * __ROR4__(v291 ^ HIWORD(v566), 30));
                                                                      v293 = v291 ^ (__ROR4__(v292, 25)
                                                                                   + WORD1(v566)
                                                                                   * __ROR4__(v292 - v271, 6));
                                                                      v294 = v292 ^ (v570 * (v293 ^ v568)
                                                                                   + __ROR4__(v293, 9));
                                                                      v295 = v293 ^ (__ROR4__(v294, 25)
                                                                                   + HIWORD(v566)
                                                                                   * __ROR4__(v294 ^ WORD1(v566), 27));
                                                                      v296 = v271 ^ v294 ^ v295 ^ 0xAB69605E;
                                                                      v297 = v295 ^ (v568
                                                                                   * (__ROR4__(v296, 3) - WORD1(v566)));
                                                                      v298 = v296 ^ (v570 * __ROR4__(v297 - v271, 1)
                                                                                   - __ROR4__(v297, 6));
                                                                      v299 = v297 ^ (__ROR4__(v298, 18)
                                                                                   + HIWORD(v566)
                                                                                   * __ROR4__(v298 - 1419157410, 29));
                                                                      v267 = (unsigned __int8 *)v582;
                                                                      v268 = v298 ^ (v568
                                                                                   * __ROR4__(v299 - 1419157410, 17)
                                                                                   - __ROR4__(v299, 14));
                                                                      v300 = v299 ^ ((unsigned int)v268 >> 3) ^ (WORD1(v566) * (v268 ^ v570));
                                                                      v301 = __ROR4__(v300, 30);
                                                                      v302 = v271 ^ v300;
                                                                      v269 = v276 ^ v300;
                                                                      v276 = v279;
                                                                      v273 = v579;
                                                                      v270 = v274 ^ v268 ^ v301 ^ (v570
                                                                                                 * __ROR4__(v302, 28));
                                                                      v274 = v277;
                                                                      v272[3] = v270;
                                                                      v272[7] = v269;
                                                                      v272[2] = __ROR4__(v270, 8);
                                                                      v272[6] = __ROR4__(v269, 8);
                                                                      v272[1] = __ROR4__(v270, 16);
                                                                      v272[5] = __ROR4__(v269, 16);
                                                                      *v272 = __ROR4__(v270, 24);
                                                                      v272[4] = __ROR4__(v269, 24);
                                                                      v272 += 8;
                                                                      --v275;
                                                                    }
                                                                    while ( v275 );
                                                                    v266 = v569;
                                                                    v2 = v575;
                                                                    v0 = 0;
                                                                    v9 = v555;
                                                                    v265 = (unsigned int *)v595;
                                                                    v264 = (unsigned __int64)v594;
                                                                  }
                                                                  for ( mm = 0LL; mm < v264; ++mm )
                                                                  {
                                                                    v266 ^= *((_BYTE *)v265 + mm);
                                                                  }
                                                                  if ( v266 != *(_QWORD *)((char *)v574 + v264) )
                                                                  {
                                                                    DirectUI::HFree((DirectUI *)v265, (void *)v268);
                                                                    goto LABEL_394;
                                                                  }
                                                                  v514 = v567;
                                                                  v518 = v556;
                                                                  v517 = ullAugend;
                                                                  v519 = v580;
                                                                  v26 = (_DWORD *)Size;
                                                                  v555 = v9;
                                                                  v578 = v265;
                                                                  if ( (unsigned int)v264 < 4 )
                                                                  {
                                                                    v512 = -1073741762;
                                                                    goto LABEL_656;
                                                                  }
                                                                  v520 = v265;
                                                                  v595 = (SIZE_T)(v265 + 1);
                                                                  if ( v265 + 1 < v265 )
                                                                  {
                                                                    goto LABEL_672;
                                                                  }
                                                                  if ( (unsigned int)(v264 - 4) >= 4 )
                                                                  {
                                                                    v513 = v265 + 2;
                                                                    v594 = v265 + 2;
                                                                    if ( v265 + 2 < v265 + 1 )
                                                                    {
LABEL_671:
                                                                      v514 = v567;
LABEL_672:
                                                                      v512 = -1073741675;
                                                                      goto LABEL_673;
                                                                    }
                                                                    if ( (int)v264 - 8 >= v265[1] )
                                                                    {
                                                                      if ( v265[1] < 0xFFFFFFF8 )
                                                                      {
                                                                        v576 = v265[1];
                                                                        v574 = (char *)v265 + v576 + 8;
                                                                        v584 = (LPVOID)(unsigned int)v264;
                                                                        if ( (char *)v265 + (unsigned int)v264 >= v574
                                                                          && (unsigned __int64)v584 - v576 - 8 < 8 )
                                                                        {
                                                                          v514 = v567;
                                                                          v568 = 0;
                                                                          v555 = v9;
                                                                          if ( v265 != (unsigned int *)-8LL )
                                                                          {
                                                                            if ( v574 < v513 )
                                                                            {
LABEL_655:
                                                                              v512 = -1073741675;
                                                                            }
                                                                            else
                                                                            {
                                                                              v578 = v265;
                                                                              while ( 1 )
                                                                              {
                                                                                v512 = 0;
                                                                                if ( v513 >= v574 )
                                                                                {
                                                                                  break;
                                                                                }
                                                                                if ( v513 + 1 < v513 )
                                                                                {
                                                                                  goto LABEL_655;
                                                                                }
                                                                                if ( v513 + 1 > v574 )
                                                                                {
                                                                                  goto LABEL_679;
                                                                                }
                                                                                v511 = (unsigned int)(*v513 + 4);
                                                                                if ( *v513 >= 0xFFFFFFFC )
                                                                                {
                                                                                  goto LABEL_655;
                                                                                }
                                                                                v584 = (char *)v513 + v511;
                                                                                if ( (_DWORD *)((char *)v513 + v511) < v513 )
                                                                                {
                                                                                  goto LABEL_655;
                                                                                }
                                                                                v513 = v584;
                                                                                v514 = v567;
                                                                                v555 = v9;
                                                                                v556 = v518;
                                                                                ullAugend = v517;
                                                                                v580 = v519;
                                                                                v578 = v265;
                                                                                if ( v584 > v574 )
                                                                                {
                                                                                  v512 = -1073741811;
                                                                                  v578 = v265;
                                                                                  goto LABEL_674;
                                                                                }
                                                                                ++v568;
                                                                              }
                                                                              if ( v513 == v574 )
                                                                              {
                                                                                goto LABEL_664;
                                                                              }
LABEL_679:
                                                                              v512 = -1073741811;
                                                                            }
                                                                            goto LABEL_656;
                                                                          }
                                                                          v512 = 0;
                                                                          v578 = (LPVOID)-8LL;
LABEL_664:
                                                                          v515 = 0LL;
                                                                          LODWORD(v579) = *v265;
                                                                          v574 = 0LL;
                                                                          if ( *(_DWORD *)v595 )
                                                                          {
                                                                            v516 = GetProcessHeap();
                                                                            v574 = HeapAlloc(v516, 8u, v576);
                                                                            v515 = v574;
                                                                            if ( !v574 )
                                                                            {
                                                                              v512 = -1073741801;
                                                                              goto LABEL_656;
                                                                            }
                                                                            v514 = v567;
                                                                            v512 = 0;
                                                                            v517 = ullAugend;
                                                                            v518 = v556;
                                                                            v519 = v580;
                                                                            v520 = v578;
                                                                          }
                                                                          v555 = v9;
                                                                          v567 = v514;
                                                                          v556 = v518;
                                                                          ullAugend = v517;
                                                                          v580 = v519;
                                                                          v578 = v520;
                                                                          if ( v594 )
                                                                          {
                                                                            memcpy_0(v515, v594, v576);
                                                                            v514 = v567;
                                                                            v517 = ullAugend;
                                                                            v518 = v556;
                                                                            v519 = v580;
                                                                            v520 = v578;
                                                                          }
                                                                          v577 = v568;
                                                                          if ( (_DWORD)v579 != v568 )
                                                                          {
                                                                            v512 = -1073741762;
                                                                            v581 = v574;
                                                                            goto LABEL_656;
                                                                          }
                                                                          v567 = v514;
                                                                          v581 = v574;
                                                                          v578 = v520;
LABEL_675:
                                                                          v580 = v519;
                                                                          ullAugend = v517;
                                                                          v556 = v518;
                                                                          v555 = v9;
LABEL_656:
                                                                          v8 = v512 | 0x10000000;
LABEL_223:
                                                                          if ( !v26 )
                                                                          {
                                                                            goto LABEL_225;
                                                                          }
                                                                          goto LABEL_224;
                                                                        }
                                                                        goto LABEL_699;
                                                                      }
                                                                      goto LABEL_671;
                                                                    }
                                                                  }
LABEL_699:
                                                                  v514 = v567;
                                                                  v512 = -1073741762;
LABEL_673:
                                                                  v578 = v265;
LABEL_674:
                                                                  v567 = v514;
                                                                  goto LABEL_675;
                                                                }
                                                                v8 = -805306345;
                                                                v9 = v570;
                                                                v556 = (void *)dwBytes;
                                                                v567 = v575;
LABEL_222:
                                                                v555 = v9;
                                                                goto LABEL_223;
                                                              }
                                                            }
                                                            goto LABEL_764;
                                                          }
                                                        }
                                                        goto LABEL_218;
                                                      }
LABEL_764:
                                                      v8 = -805306306;
                                                      v556 = (void *)dwBytes;
                                                      v567 = v575;
                                                      goto LABEL_221;
                                                    }
                                                  }
                                                }
LABEL_218:
                                                v8 = -805306219;
LABEL_219:
                                                v169 = v567;
LABEL_220:
                                                v567 = v169;
LABEL_221:
                                                ullAugend = (unsigned int *)*((_QWORD *)&v213 + 1);
                                                goto LABEL_222;
                                              }
                                            }
                                            v8 = -805306306;
                                            v556 = (void *)dwBytes;
                                            v169 = v575;
                                            goto LABEL_220;
                                          }
LABEL_760:
                                          *((_QWORD *)&v213 + 1) = ullAugend;
                                          goto LABEL_219;
                                        }
                                        v8 = -2147024774;
                                        v556 = (void *)dwBytes;
                                        v224 = v575;
LABEL_331:
                                        v567 = v224;
                                        goto LABEL_222;
                                      }
                                      v8 = -805306345;
                                      ullAugend = 0LL;
LABEL_330:
                                      v224 = v567;
                                      goto LABEL_331;
                                    }
                                  }
                                }
LABEL_216:
                                v8 = -1073741675;
                                goto LABEL_217;
                              }
                            }
                            v8 = -1073741811;
                            goto LABEL_217;
                          }
                        }
                        else
                        {
                          v37 = v539 >> (64 - 8 * v35) << (64 - 8 * v35);
                        }
                        v36 = puResult[0];
                        goto LABEL_56;
                      }
                    }
                    v28 = GetProcessHeap();
                    HeapFree(v28, 0, v26);
                  }
                }
                v8 = -805306219;
                goto LABEL_48;
              }
            }
            goto LABEL_23;
          }
          for ( nn = 0; nn < v15; nn += v108 )
          {
            v17 = *v14 + 4;
            if ( *v14 >= 0xFFFFFFFC || (_DWORD *)((char *)v14 + v17) < v14 )
            {
              goto LABEL_22;
            }
            v14 = (_DWORD *)((char *)v14 + v17);
          }
          if ( v14 + 1 >= v14 )
          {
            if ( v14 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            {
              *v14 = 4;
              v14[1] = 4;
              goto LABEL_41;
            }
            goto LABEL_734;
          }
LABEL_22:
          v8 = -1073741675;
LABEL_23:
          v10 = v572;
          goto LABEL_24;
        }
        for ( i1 = 0; i1 < LODWORD(Src[0]); i1 += v108 )
        {
          v117 = *v115 + 4;
          if ( *v115 >= 0xFFFFFFFC || (_DWORD *)((char *)v115 + v117) < v115 )
          {
            goto LABEL_22;
          }
          v115 = (_DWORD *)((char *)v115 + v117);
        }
        if ( v115 + 1 < v115 )
        {
          goto LABEL_22;
        }
        if ( v115 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        {
          *v115 = 4;
          v115[1] = 0;
          goto LABEL_18;
        }
LABEL_734:
        v8 = -1073741789;
        goto LABEL_23;
      }
      goto LABEL_731;
    }
    goto LABEL_95;
  }
  puResult[0] = 0;
  v8 = RtlUIntAdd(4u, 8u, puResult);
  if ( v8 >= 0 )
  {
    v8 = RtlUIntAdd(HIDWORD(Src[0]), puResult[0], (UINT *)Src + 1);
    if ( v8 >= 0 )
    {
      goto LABEL_109;
    }
  }
LABEL_96:
  v10 = v97;
LABEL_24:
  if ( v8 >= 0 )
  {
LABEL_122:
    if ( v560 )
    {
      v8 = v560;
    }
  }
LABEL_25:
  Src[0] = 0LL;
  lpMem = Src[1];
  if ( Src[1] )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, lpMem);
    Src[1] = 0LL;
  }
  if ( v581 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v581);
  }
  if ( v10 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v10);
  }
  v21 = (void *)v571;
  if ( v571 )
  {
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v21);
  }
  if ( v8 < 0 )
  {
    v11 = 0LL;
    if ( v2 )
    {
      LocalFree(v2);
      v11 = 0LL;
    }
    switch ( v8 )
    {
      case -805306316:
        v8 = -1073418222;
        goto LABEL_11;
      case -805306139:
      case -1073425151:
        v8 = -1073418201;
        goto LABEL_11;
      case -805306306:
        v8 = -1073418200;
        goto LABEL_11;
    }
    v11 = 0LL;
    if ( v8 == -2147024774 )
    {
      v8 = -1073418210;
      v12 = 0;
      goto LABEL_12;
    }
LABEL_11:
    v12 = v592;
    goto LABEL_12;
  }
  if ( v0 )
  {
    v118 = 0LL;
    ullAugenda = 0LL;
    *(_OWORD *)uAugend = 0LL;
    v119 = GetProcessHeap();
    v120 = HeapAlloc(v119, 8u, 0xA0uLL);
    Size = (SIZE_T)v120;
    v121 = v120;
    if ( v120 )
    {
      *v120 = xmmword_180724110;
      v120[1] = xmmword_180724120;
      v120[2] = xmmword_180724130;
      v120[3] = xmmword_180724140;
      v120[4] = xmmword_180724150;
      v120[5] = xmmword_180724160;
      v120[6] = xmmword_180724170;
      v120[7] = xmmword_180724180;
      v120[8] = xmmword_180724190;
      v120[9] = xmmword_1807241A0;
      v122 = GetProcessHeap();
      v123 = HeapAlloc(v122, 8u, 8uLL);
      pullResult = (SIZE_T)v123;
      if ( v123 )
      {
        *v123 = qword_180724108;
        lpMem = (LPVOID)__rdtsc();
        uAugend[1] = 196;
        v124 = GetProcessHeap();
        v125 = HeapAlloc(v124, 8u, 0xC4uLL);
        if ( v125 )
        {
          v118 = (_QWORD *)pullResult;
          dwBytes = pullResult;
          *(_QWORD *)&uAugend[2] = v125;
          uAugend[0] = 0;
          v126 = 4;
          v127 = 1;
          if ( v125 + 1 < v125 || (unsigned __int64)(v125 + 2) > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
          {
            goto LABEL_148;
          }
          *v125 = 4;
          v125[1] = 4;
          v133 = *(_QWORD *)&uAugend[2];
          v134 = ++uAugend[0];
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( i2 = 0; i2 < v134; ++i2 )
            {
              v136 = *(_DWORD *)v133 + 4;
              if ( v136 < 4 || v133 + v136 < v133 )
              {
                goto LABEL_148;
              }
              v133 += v136;
            }
            if ( v133 + 4 < v133 || v133 + 164 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_148;
            }
            *(_DWORD *)v133 = 160;
            *(_OWORD *)(v133 + 4) = *v121;
            *(_OWORD *)(v133 + 20) = v121[1];
            *(_OWORD *)(v133 + 36) = v121[2];
            *(_OWORD *)(v133 + 52) = v121[3];
            *(_OWORD *)(v133 + 68) = v121[4];
            *(_OWORD *)(v133 + 84) = v121[5];
            *(_OWORD *)(v133 + 100) = v121[6];
            *(_OWORD *)(v133 + 116) = v121[7];
            *(_OWORD *)(v133 + 132) = v121[8];
            *(_OWORD *)(v133 + 148) = v121[9];
          }
          else
          {
            puResult[0] = 0;
            if ( RtlUIntAdd(4u, 0xA0u, puResult) < 0 || RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]) < 0 )
            {
              goto LABEL_148;
            }
          }
          v137 = *(_QWORD *)&uAugend[2];
          v138 = v127 + uAugend[0];
          uAugend[0] += v127;
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( i3 = 0; i3 < v138; i3 += v127 )
            {
              v140 = *(_DWORD *)v137 + 4;
              if ( v140 < v126 || v137 + v140 < v137 )
              {
                goto LABEL_148;
              }
              v137 += v140;
            }
            if ( v137 + 4 < v137 || v137 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_148;
            }
            *(_DWORD *)v137 = 8;
            *(_QWORD *)(v137 + 4) = *v118;
          }
          else
          {
            puResult[0] = 0;
            if ( RtlUIntAdd(v126, 8u, puResult) < 0 || RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]) < 0 )
            {
              goto LABEL_148;
            }
          }
          v141 = *(_QWORD *)&uAugend[2];
          v142 = v127 + uAugend[0];
          uAugend[0] += v127;
          if ( *(_QWORD *)&uAugend[2] )
          {
            for ( i4 = 0; i4 < v142; i4 += v127 )
            {
              v144 = *(_DWORD *)v141 + 4;
              if ( v144 < v126 || v141 + v144 < v141 )
              {
                goto LABEL_148;
              }
              v141 += v144;
            }
            if ( v141 + 4 < v141 || v141 + 12 > *(_QWORD *)&uAugend[2] + (unsigned __int64)uAugend[1] )
            {
              goto LABEL_148;
            }
            v145 = lpMem;
            *(_DWORD *)v141 = 8;
            *(_QWORD *)(v141 + 4) = v145;
          }
          else
          {
            puResult[0] = 0;
            if ( RtlUIntAdd(v126, 8u, puResult) < 0 || RtlUIntAdd(uAugend[1], puResult[0], &uAugend[1]) < 0 )
            {
              goto LABEL_148;
            }
          }
          uAugend[0] += v127;
          v577 = 8;
          puResult[0] = 0;
          if ( RtlUIntAdd(v126, 8u, puResult) >= 0 && RtlUIntAdd(8u, puResult[0], &v577) >= 0 )
          {
            v584 = (LPVOID)__rdtsc();
            if ( uAugend[1] + 8 >= 8 )
            {
              v146 = (uAugend[1] + 15) & 0xFFFFFFF8;
              LODWORD(v579) = v146;
              if ( v146 >= uAugend[1] + 8 )
              {
                v147 = (uAugend[1] + 15) & 0xFFFFFFF8;
                lpMem = (LPVOID)v146;
                v148 = GetProcessHeap();
                v557 = HeapAlloc(v148, 8u, v147);
                if ( v557 )
                {
                  v149 = v557 + 1;
                  *v557 = uAugend[0];
                  if ( v557 + 1 >= v557 )
                  {
                    *v149 = uAugend[1];
                    if ( v557 + 2 >= v149 )
                    {
                      v570 = 0;
                      v354 = 0LL;
                      v572 = 0LL;
                      v352 = 0LL;
                      v582 = 0LL;
                      v581 = 0LL;
                      v580 = 0LL;
                      *(_QWORD *)((char *)v557 + (_QWORD)lpMem - 8) = v584;
                      memcpy_0(v557 + 2, *(const void **)&uAugend[2], uAugend[1]);
                      v566 = (unsigned int)v579;
                      v571 = (unsigned int)v579 + 8LL;
                      *(_QWORD *)puResult = DirectUI::HAlloc((DirectUI *)v571);
                      if ( !*(_QWORD *)puResult )
                      {
                        goto LABEL_473;
                      }
                      v353 = 0;
                      v521 = 0LL;
                      v351 = (unsigned __int8 *)v557;
                      v574 = v557;
                      v522 = v557;
                      v559 = v577;
                      v575 = v2;
                      do
                      {
                        v353 ^= *((_BYTE *)v522 + v521++);
                        v557 = v351;
                      }
                      while ( v521 < v566 );
                      v569 = v353;
                      v578 = (LPVOID)0xC81ECB17B1B54A58LL;
                      v576 = *(_QWORD *)puResult;
                      v568 = 0;
                      v314 = v566 & 7;
                      if ( (v566 & 7) != 0 )
                      {
                        v543 = 0;
                        LODWORD(v587) = 0;
                        v544 = 0;
                        v545 = 0;
                        do
                        {
                          v546 = *v351;
                          v547 = 8 * v543;
                          ++v351;
                          if ( v543 >= 4 )
                          {
                            v544 |= v546 << (56 - v547);
                          }
                          else
                          {
                            v545 |= v546 << (24 - v547);
                          }
                          ++v543;
                        }
                        while ( (int)v543 < v314 );
                        LODWORD(v587) = v545;
                        v548 = v545;
                        v9 = v555;
                        v568 = v544;
                        v574 = v351;
                        v315 = v548 ^ 0xB17A307A;
                        v549 = v544 ^ 0x42F6B18D;
                        v577 = 0;
                        v550 = v315;
                        v551 = v544 ^ 0x42F6B18D;
                        if ( (v566 & 7) != 0 )
                        {
                          v552 = (_BYTE *)v576;
                          do
                          {
                            lpMem = v552 + 1;
                            if ( v577 >= 4 )
                            {
                              v551 = __ROR4__(v551, 24);
                              v553 = v551;
                            }
                            else
                            {
                              v550 = __ROR4__(v550, 24);
                              v553 = v550;
                            }
                            *v552 = v553;
                            ++v577;
                            v552 = lpMem;
                          }
                          while ( (int)v577 < v314 );
                          v576 = (SIZE_T)lpMem;
                          v121 = (_OWORD *)Size;
                        }
                        if ( (unsigned int)v314 <= 4 )
                        {
                          v316 = 0;
                          if ( (unsigned int)v314 < 4 )
                          {
                            v315 = v315 >> (32 - 8 * v314) << (32 - 8 * v314);
                          }
                        }
                        else
                        {
                          v316 = v549 >> (64 - 8 * v314) << (64 - 8 * v314);
                        }
                      }
                      else
                      {
                        v315 = 0;
                        LODWORD(v587) = 0;
                        v316 = -1;
                        v557 = v351;
                        v559 = v577;
                        v575 = v2;
                      }
                      lpMem = (LPVOID)(v566 >> 3);
                      if ( v566 >> 3 )
                      {
                        v317 = (_BYTE *)v576;
                        v318 = (char *)lpMem;
                        v319 = v568;
                        v320 = (int)v587;
                        v321 = WORD2(v578);
                        LODWORD(v579) = WORD1(v578);
                        do
                        {
                          v322 = v351[3] | ((v351[2] | ((v351[1] | (*v351 << 8)) << 8)) << 8);
                          v323 = *((unsigned __int8 *)v574 + 7) | ((*((unsigned __int8 *)v574 + 6) | ((*((unsigned __int8 *)v574 + 5) | (v351[4] << 8)) << 8)) << 8);
                          v574 = (char *)v574 + 8;
                          v324 = v316 ^ v323;
                          v325 = (v316 ^ v323) - 19032;
                          v326 = __ROR4__(v315 ^ v322 ^ v325, 15);
                          v327 = v315 ^ v322 ^ HIDWORD(v578) ^ v325;
                          v328 = v324 ^ (__ROR4__(v327, 7) + WORD1(v578) * v326);
                          v329 = v327 ^ (v321 * __ROR4__(v328 - 1313519016, 9) - __ROR4__(v328, 10));
                          v330 = v328 ^ (__ROR4__(v329, 27) + HIWORD(v578) * __ROR4__(v329 ^ v321, 28));
                          v331 = HIDWORD(v578);
                          v332 = v329 ^ (HIDWORD(v578) - (v330 ^ 0xB1B54A58));
                          v333 = v330 ^ (WORD1(v578) * (v332 - 19032) - (v332 >> 6));
                          v334 = v332 ^ (19032 * (v321 ^ __ROR4__(v333, 15)));
                          v335 = v333 ^ (v321 * (HIWORD(v578) + __ROR4__(~v334, 3)));
                          v336 = v334 ^ (v335 - HIDWORD(v578) - 19032);
                          v337 = v335 ^ (v579 * (v336 ^ HIWORD(v578))) ^ __ROR4__(v336, 10);
                          v338 = v336 ^ __ROR4__(v337, 3) ^ (v321 * __ROR4__(v337 ^ 0x4A58, 26));
                          v339 = v337 ^ (19032 * (__ROR4__(v338, 15) - HIWORD(v578)));
                          v340 = v338 ^ (19032 * (v339 ^ HIWORD(v578))) ^ ((v339 ^ (v339 >> 14)) >> 1) ^ (19032 * __ROR4__(v339 - v321, 29));
                          v341 = v339 ^ (WORD1(v578) * (v340 - v321) - (v340 >> 13));
                          v342 = v340 ^ __ROR4__(v341, 11) ^ (v321 * __ROR4__(-1313519016 - v341, 9));
                          v343 = v341 ^ (v342 - HIWORD(v578) + 1313519016);
                          v344 = v342 ^ (19032 * (v343 ^ WORD1(v578)) - __ROR4__(v343, 7));
                          v345 = v343 ^ (WORD1(v578) * __ROR4__(v344 ^ HIWORD(v578), 28) - __ROR4__(v344, 16));
                          v346 = v344 ^ (__ROR4__(v345, 4) + v321 * __ROR4__(-1313519016 - v345, 10));
                          v347 = v345 ^ __ROR4__(v346, 9) ^ (HIWORD(v578) * __ROR4__(v346 + 1313519016, 4));
                          v348 = v346 ^ (19032 * __ROR4__(HIDWORD(v578) ^ v347, 24) - __ROR4__(v347, 30));
                          v349 = v347 ^ (WORD1(v578) * __ROR4__(HIDWORD(v578) - v348, 11) - __ROR4__(v348, 12));
                          v350 = v348 ^ (v349 >> 8) ^ (v321 * (v349 ^ WORD1(v578)));
                          v315 = v320 ^ v350;
                          v317[3] = v320 ^ v350;
                          v316 = v319 ^ v331 ^ v350 ^ v349 ^ 0xB1B54A58;
                          LOBYTE(v334) = __ROR4__(v320 ^ v350, 8);
                          v319 = v323;
                          v351 = (unsigned __int8 *)v574;
                          v320 = v322;
                          v317[7] = v316;
                          v317[2] = v334;
                          v317[6] = __ROR4__(v316, 8);
                          v317[1] = __ROR4__(v315, 16);
                          v317[5] = __ROR4__(v316, 16);
                          *v317 = __ROR4__(v315, 24);
                          v317[4] = __ROR4__(v316, 24);
                          v317 += 8;
                          --v318;
                        }
                        while ( v318 );
                        v352 = (unsigned int *)v582;
                        v353 = v569;
                        v354 = (unsigned int *)v582;
                        v2 = v575;
                        v121 = (_OWORD *)Size;
                        v9 = v555;
                      }
                      *(_QWORD *)(*(_QWORD *)puResult + v566) = v353;
                      v355 = GetProcessHeap();
                      v356 = (unsigned int *)HeapAlloc(v355, 8u, 0x30uLL);
                      v357 = v356;
                      if ( v356 )
                      {
                        v566 = (ULONGLONG)v356;
                        *v356 = v571;
                        v358 = GetProcessHeap();
                        v359 = HeapAlloc(v358, 8u, (unsigned int)v571);
                        if ( !v359 )
                        {
                          goto LABEL_464;
                        }
                        *((_QWORD *)v357 + 1) = v359;
                        memcpy_0(v359, *(const void **)puResult, (unsigned int)v571);
                        v357[4] = 160;
                        v360 = GetProcessHeap();
                        v361 = HeapAlloc(v360, 8u, 0xA0uLL);
                        if ( !v361 )
                        {
                          goto LABEL_464;
                        }
                        *((_QWORD *)v357 + 3) = v361;
                        *v361 = xmmword_1807241B0;
                        v361[1] = xmmword_1807241C0;
                        v361[2] = xmmword_1807241D0;
                        v361[3] = xmmword_1807241E0;
                        v361[4] = xmmword_1807241F0;
                        v361[5] = xmmword_180724200;
                        v361[6] = xmmword_180724210;
                        v361[7] = xmmword_180724220;
                        v361[8] = xmmword_180724230;
                        v361[9] = xmmword_180724240;
                        v357[8] = 8;
                        v362 = GetProcessHeap();
                        v363 = HeapAlloc(v362, 8u, 8uLL);
                        if ( v363 )
                        {
                          *((_QWORD *)v357 + 5) = v363;
                          *v363 = qword_180724250;
                          v561 = 0;
                          v354 = v357;
                        }
                        else
                        {
LABEL_464:
                          v364 = v566;
                          v561 = -1073741801;
                          lpMem = *(LPVOID *)(v566 + 8);
                          if ( lpMem )
                          {
                            v365 = GetProcessHeap();
                            HeapFree(v365, 0, lpMem);
                            v364 = v566;
                            *(_QWORD *)(v566 + 8) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v364 + 24);
                          if ( lpMem )
                          {
                            v366 = GetProcessHeap();
                            HeapFree(v366, 0, lpMem);
                            v364 = v566;
                            *(_QWORD *)(v566 + 24) = 0LL;
                          }
                          lpMem = *(LPVOID *)(v364 + 40);
                          if ( lpMem )
                          {
                            v367 = GetProcessHeap();
                            HeapFree(v367, 0, lpMem);
                            *(_QWORD *)(v566 + 40) = 0LL;
                          }
                          v368 = GetProcessHeap();
                          HeapFree(v368, 0, (LPVOID)v566);
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                      v591 = v354;
                      v369 = GetProcessHeap();
                      HeapFree(v369, 0, *(LPVOID *)puResult);
                      v591 = v354;
                      if ( v561 < 0 )
                      {
                        v558 = v561 | 0x10000000;
LABEL_473:
                        v370 = GetProcessHeap();
                        HeapFree(v370, 0, v557);
                        if ( v354 )
                        {
                          v371 = (void *)*((_QWORD *)v354 + 1);
                          if ( v371 )
                          {
                            v372 = GetProcessHeap();
                            HeapFree(v372, 0, v371);
                            *((_QWORD *)v354 + 1) = 0LL;
                          }
                          v373 = (void *)*((_QWORD *)v354 + 3);
                          if ( v373 )
                          {
                            v374 = GetProcessHeap();
                            HeapFree(v374, 0, v373);
                            *((_QWORD *)v354 + 3) = 0LL;
                          }
                          v375 = (void *)*((_QWORD *)v354 + 5);
                          if ( v375 )
                          {
                            v376 = GetProcessHeap();
                            HeapFree(v376, 0, v375);
                            *((_QWORD *)v354 + 5) = 0LL;
                          }
                          v377 = GetProcessHeap();
                          HeapFree(v377, 0, v354);
                        }
                        v378 = v572;
                        if ( v572 )
                        {
                          v379 = GetProcessHeap();
                          HeapFree(v379, 0, v378);
                        }
                        if ( v352 )
                        {
                          v380 = GetProcessHeap();
                          HeapFree(v380, 0, v352);
                        }
                        v381 = v581;
                        if ( v581 )
                        {
                          v382 = (void *)*((_QWORD *)v581 + 1);
                          if ( v382 )
                          {
                            v383 = GetProcessHeap();
                            HeapFree(v383, 0, v382);
                            v381[1] = 0LL;
                          }
                          v384 = (void *)v381[3];
                          if ( v384 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v384);
                            v381[3] = 0LL;
                          }
                          v386 = (void *)v381[5];
                          if ( v386 )
                          {
                            v387 = GetProcessHeap();
                            HeapFree(v387, 0, v386);
                            v381[5] = 0LL;
                          }
                          v388 = GetProcessHeap();
                          HeapFree(v388, 0, v381);
                        }
                        v389 = v580;
                        if ( v580 )
                        {
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v389);
                        }
                        v128 = ullAugenda;
                        if ( v558 >= 0 )
                        {
                          if ( v570 )
                          {
                            if ( ullAugenda )
                            {
                              pullResult = (SIZE_T)ullAugenda;
                              if ( RtlULongLongAdd((ULONGLONG)ullAugenda, 4uLL, &pullResult) >= 0 )
                              {
                                v530 = (int *)pullResult;
                                if ( !*ullAugenda )
                                {
                                  v530 = 0LL;
                                }
                                if ( *ullAugenda == (_DWORD)v527 && *v530 >= 0 && v529 > v528 )
                                {
                                  v531 = ullAugenda;
                                  v566 = (ULONGLONG)ullAugenda;
                                  v532 = 0;
                                  while ( v532 < v528 )
                                  {
                                    v533 = *v531;
                                    if ( RtlULongLongAdd((ULONGLONG)v531, v527, &v566) < 0
                                      || RtlULongLongAdd(v566, v533, &v566) < 0 )
                                    {
                                      goto LABEL_496;
                                    }
                                    v531 = (unsigned int *)v566;
                                    v532 = v528 + v534;
                                    v527 = 4LL;
                                  }
                                  RtlULongLongAdd((ULONGLONG)v531, v527, &v566);
                                }
                              }
                            }
                          }
                        }
LABEL_496:
                        v118 = (_QWORD *)dwBytes;
                        goto LABEL_149;
                      }
                      v391 = *v354;
                      if ( *v354 >= 0xFFFFFFFC
                        || v391 + 8 < *v354 + 4
                        || (v482 = v391 + v354[4], pullResult = (SIZE_T)(v354 + 4), v482 + 8 < v391 + 8)
                        || v482 + 12 < v482 + 8
                        || (v562 = v482 + v354[8] + 12, v562 < v482 + 12) )
                      {
                        v575 = v2;
                        v572 = 0LL;
                        v558 = -805306219;
                        goto LABEL_473;
                      }
                      v483 = v482 + v354[8] + 12;
                      v484 = GetProcessHeap();
                      v485 = (char *)HeapAlloc(v484, 8u, v483);
                      v486 = v485;
                      if ( !v485 )
                      {
                        goto LABEL_648;
                      }
                      *(_DWORD *)v485 = *v354;
                      if ( v485 + 4 < v485 )
                      {
                        goto LABEL_608;
                      }
                      memcpy_0(v485 + 4, *((const void **)v354 + 1), *v354);
                      v488 = &v486[*v354];
                      lpMem = v488;
                      v489 = v488 + 4;
                      if ( v488 + 4 < v486 + 4 )
                      {
                        goto LABEL_608;
                      }
                      v490 = (unsigned int *)pullResult;
                      *(_DWORD *)v489 = *(_DWORD *)pullResult;
                      if ( v488 + 8 < v489
                        || (memcpy_0(v488 + 8, *((const void **)v354 + 3), *v490),
                            v491 = (char *)lpMem + 8,
                            v492 = (char *)lpMem + *(unsigned int *)pullResult,
                            lpMem = v492,
                            v493 = v492 + 8,
                            v492 + 8 < v491)
                        || (*(_DWORD *)v493 = v354[8], v492 + 12 < v493)
                        || (memcpy_0(v492 + 12, *((const void **)v354 + 5), v354[8]),
                            (char *)lpMem + v354[8] + 12 < (char *)lpMem + 12) )
                      {
LABEL_608:
                        v487 = GetProcessHeap();
                        HeapFree(v487, 0, v486);
                        v558 = -805306219;
                        goto LABEL_473;
                      }
                      v494 = v486;
                      v572 = v486;
                      v591 = v354;
                      v575 = v2;
                      v392 = -1;
                      v393 = -1073741675;
                      if ( v559 < 0xFFFFFFF8 )
                      {
                        v392 = v559 + 8;
                      }
                      if ( v559 + 8 < 8 )
                      {
                        v393 = v559 >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
                        goto LABEL_510;
                      }
                      v394 = (v392 + 7) & 0xFFFFFFF8;
                      if ( v394 < v392 )
                      {
                        goto LABEL_544;
                      }
                      v395 = v394 + 8;
                      if ( v394 + 8 < v394 )
                      {
                        goto LABEL_544;
                      }
                      v396 = *(unsigned int **)&uAugend[2];
                      v575 = v2;
                      v591 = v354;
                      v572 = v494;
                      if ( *(_QWORD *)&uAugend[2] )
                      {
                        v572 = v494;
                        v591 = v354;
                        v575 = v2;
                        if ( uAugend[0] > 1 )
                        {
                          for ( puResult[0] = 0; ; ++puResult[0] )
                          {
                            LODWORD(v579) = *v396;
                            v397 = v396 + 1;
                            lpMem = v396 + 1;
                            if ( puResult[0] )
                            {
                              break;
                            }
                            if ( v397 < v396 )
                            {
                              goto LABEL_510;
                            }
                            v396 = (unsigned int *)((char *)v396 + *v396 + 4);
                            if ( v396 < lpMem )
                            {
                              goto LABEL_510;
                            }
                          }
                          if ( v397 < v396 )
                          {
                            goto LABEL_510;
                          }
                          if ( uAugend[0] > 2 )
                          {
                            v406 = *(UINT **)&uAugend[2];
                            for ( puResult[0] = 0; ; ++puResult[0] )
                            {
                              v577 = *v406;
                              v407 = v406 + 1;
                              lpMem = v406 + 1;
                              if ( puResult[0] >= 2 )
                              {
                                break;
                              }
                              if ( v407 < v406 )
                              {
                                goto LABEL_510;
                              }
                              v406 = (UINT *)((char *)v406 + *v406 + 4);
                              if ( v406 < lpMem )
                              {
                                goto LABEL_510;
                              }
                            }
                            if ( v407 >= v406 )
                            {
                              if ( v395 >= 0xFFFFFFFC )
                              {
                                goto LABEL_544;
                              }
                              if ( v395 + 8 < v395 + 4 )
                              {
                                goto LABEL_544;
                              }
                              v408 = v395 + v579;
                              v409 = v395 + v579 + 8;
                              if ( v409 < v395 + 8 )
                              {
                                goto LABEL_544;
                              }
                              v410 = v408 + 12;
                              if ( v408 + 12 < v409 )
                              {
                                goto LABEL_544;
                              }
                              v398 = v577 + 12 + v408;
                              puResult[0] = v398;
                              if ( v398 < v410 )
                              {
                                goto LABEL_544;
                              }
                              v572 = v494;
                              if ( v398 > 0x400000 )
                              {
                                v393 = -2147418113;
                                goto LABEL_544;
                              }
                              v591 = v354;
                              v575 = v2;
                              goto LABEL_511;
                            }
LABEL_510:
                            v398 = 0;
                            puResult[0] = 0;
                            if ( v393 < 0 )
                            {
LABEL_544:
                              v558 = v393;
                              goto LABEL_473;
                            }
LABEL_511:
                            v399 = v398;
                            v400 = GetProcessHeap();
                            v401 = (unsigned int *)HeapAlloc(v400, 8u, v399);
                            v352 = v401;
                            if ( !v401 )
                            {
                              v558 = -805306345;
                              v352 = 0LL;
                              goto LABEL_473;
                            }
                            v402 = v572;
                            hModule = 0LL;
                            v599 = 0LL;
                            v600 = 0LL;
                            if ( !v572 )
                            {
                              v558 = -2147024809;
                              goto LABEL_473;
                            }
                            LODWORD(v600) = v562;
                            *((_QWORD *)&v599 + 1) = v401;
                            *(_QWORD *)&v599 = v572;
                            *(_QWORD *)((char *)&v600 + 4) = puResult[0];
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v403 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v404 = v403(134LL, &v599) | 0x10000000;
                              if ( v404 >= 0 )
                              {
                                v405 = DWORD1(v600);
LABEL_537:
                                if ( v405 < 4 )
                                {
                                  goto LABEL_796;
                                }
                                if ( v352 + 1 < v352 )
                                {
LABEL_539:
                                  v558 = -805306219;
                                  goto LABEL_473;
                                }
                                v415 = *v352;
                                LODWORD(v579) = v415;
                                if ( v405 - 4 < (unsigned int)v415 )
                                {
                                  goto LABEL_796;
                                }
                                v416 = (char *)v352 + v415;
                                pullResult = v415;
                                v417 = (unsigned __int64)v352 + v415 + 4;
                                if ( v417 < (unsigned __int64)(v352 + 1) )
                                {
                                  goto LABEL_539;
                                }
                                v418 = v415 + 4;
                                if ( (unsigned int)v415 >= 0xFFFFFFFC )
                                {
                                  goto LABEL_539;
                                }
                                if ( v405 - v418 < 4 )
                                {
                                  goto LABEL_796;
                                }
                                v574 = v416 + 8;
                                if ( (unsigned __int64)(v416 + 8) < v417 || (int)v415 + 8 < v418 )
                                {
                                  goto LABEL_539;
                                }
                                v419 = *((unsigned int *)v416 + 1);
                                puResult[0] = v419;
                                if ( v405 - ((_DWORD)v415 + 8) < (unsigned int)v419 )
                                {
                                  goto LABEL_796;
                                }
                                v576 = v419;
                                lpMem = &v416[v419 + 8];
                                if ( lpMem < v416 + 8 )
                                {
                                  goto LABEL_539;
                                }
                                v420 = v419 + v415 + 8;
                                if ( v420 < (int)v415 + 8 )
                                {
                                  goto LABEL_539;
                                }
                                if ( v405 - v420 < 4 )
                                {
                                  goto LABEL_796;
                                }
                                v582 = &v416[v419 + 12];
                                if ( v582 < lpMem )
                                {
                                  goto LABEL_539;
                                }
                                v421 = v419 + v415 + 12;
                                if ( v421 < v420 )
                                {
                                  goto LABEL_539;
                                }
                                v422 = *(_DWORD *)lpMem;
                                v577 = v422;
                                if ( v405 - v421 < v422 )
                                {
                                  goto LABEL_796;
                                }
                                v423 = v422 + v419 + v415 + 12;
                                if ( v423 < v421 )
                                {
                                  goto LABEL_539;
                                }
                                if ( v405 != v423 || (unsigned int)v419 + v422 + (_DWORD)v415 + 12LL != v405 )
                                {
LABEL_796:
                                  v558 = -805306306;
                                  goto LABEL_473;
                                }
                                v424 = GetProcessHeap();
                                v425 = HeapAlloc(v424, 8u, 0x30uLL);
                                v566 = (ULONGLONG)v425;
                                if ( v425 )
                                {
                                  if ( v352 == (unsigned int *)-4LL )
                                  {
                                    *(_DWORD *)v425 = 0;
                                    v425[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v425 = v579;
                                    v426 = GetProcessHeap();
                                    v427 = HeapAlloc(v426, 8u, pullResult);
                                    if ( !v427 )
                                    {
                                      goto LABEL_578;
                                    }
                                    *(_QWORD *)(v566 + 8) = v427;
                                    memcpy_0(v427, v352 + 1, pullResult);
                                    v425 = (_QWORD *)v566;
                                  }
                                  if ( v574 )
                                  {
                                    *((_DWORD *)v425 + 4) = puResult[0];
                                    v428 = GetProcessHeap();
                                    v429 = HeapAlloc(v428, 8u, v576);
                                    if ( !v429 )
                                    {
                                      goto LABEL_578;
                                    }
                                    *(_QWORD *)(v566 + 24) = v429;
                                    memcpy_0(v429, v574, v576);
                                    v425 = (_QWORD *)v566;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v425 + 4) = 0;
                                    v425[3] = 0LL;
                                  }
                                  if ( !v582 )
                                  {
                                    *((_DWORD *)v425 + 8) = 0;
                                    v425[5] = 0LL;
                                    goto LABEL_577;
                                  }
                                  v430 = v577;
                                  *((_DWORD *)v425 + 8) = v577;
                                  pullResult = v430;
                                  v431 = GetProcessHeap();
                                  v432 = HeapAlloc(v431, 8u, pullResult);
                                  if ( v432 )
                                  {
                                    *(_QWORD *)(v566 + 40) = v432;
                                    memcpy_0(v432, v582, pullResult);
                                    v425 = (_QWORD *)v566;
LABEL_577:
                                    v581 = v425;
                                    v433 = 0;
                                    goto LABEL_585;
                                  }
LABEL_578:
                                  v434 = v566;
                                  lpMem = *(LPVOID *)(v566 + 8);
                                  if ( lpMem )
                                  {
                                    v435 = GetProcessHeap();
                                    HeapFree(v435, 0, lpMem);
                                    v434 = v566;
                                    *(_QWORD *)(v566 + 8) = 0LL;
                                  }
                                  lpMem = *(LPVOID *)(v434 + 24);
                                  if ( lpMem )
                                  {
                                    v436 = GetProcessHeap();
                                    HeapFree(v436, 0, lpMem);
                                    v434 = v566;
                                    *(_QWORD *)(v566 + 24) = 0LL;
                                  }
                                  lpMem = *(LPVOID *)(v434 + 40);
                                  if ( lpMem )
                                  {
                                    v437 = GetProcessHeap();
                                    HeapFree(v437, 0, lpMem);
                                    *(_QWORD *)(v566 + 40) = 0LL;
                                  }
                                  v438 = GetProcessHeap();
                                  HeapFree(v438, 0, (LPVOID)v566);
                                  v433 = -1073741801;
                                  v572 = v402;
                                  v591 = v354;
                                  v575 = v2;
LABEL_585:
                                  v582 = v352;
                                  v439 = v433 | 0x10000000;
                                  if ( v439 < 0 )
                                  {
                                    v558 = v439;
                                    goto LABEL_473;
                                  }
                                  if ( !v581 || (v578 = (LPVOID)*((_QWORD *)v581 + 1)) == 0LL || !*(_DWORD *)v581 )
                                  {
                                    v558 = -805306355;
                                    goto LABEL_601;
                                  }
                                  v574 = (LPVOID)(*(unsigned int *)v581 - 8LL);
                                  v584 = DirectUI::HAlloc((DirectUI *)v574);
                                  v440 = v584;
                                  if ( !v584 )
                                  {
LABEL_600:
                                    v558 = -805306367;
LABEL_601:
                                    v580 = 0LL;
                                    goto LABEL_473;
                                  }
                                  v441 = (unsigned __int64)v574;
                                  v442 = 0;
                                  v443 = (unsigned __int8 *)v578;
                                  v569 = 0;
                                  v566 = 0x7F1137FAB69605ELL;
                                  pullResult = (SIZE_T)v578;
                                  v576 = (SIZE_T)v584;
                                  v444 = (unsigned __int8)v574 & 7;
                                  if ( ((unsigned __int8)v574 & 7) != 0 )
                                  {
                                    v590 = 0;
                                    v568 = 0;
                                    puResult[0] = 0;
                                    v499 = 0;
                                    v500 = 0;
                                    v501 = 0;
                                    do
                                    {
                                      v502 = *v443;
                                      v503 = 8 * v499;
                                      ++v443;
                                      if ( v499 >= 4 )
                                      {
                                        v501 |= v502 << (56 - v503);
                                      }
                                      else
                                      {
                                        v500 |= v502 << (24 - v503);
                                      }
                                      v499 = puResult[0] + 1;
                                      puResult[0] = v499;
                                    }
                                    while ( (int)v499 < v444 );
                                    v9 = v555;
                                    v504 = v584;
                                    v590 = v501;
                                    v121 = (_OWORD *)Size;
                                    v568 = v500;
                                    pullResult = (SIZE_T)v443;
                                    LODWORD(v579) = 0;
                                    v446 = v500 ^ 0x92F65A5;
                                    v505 = v590 ^ 0x699A899C;
                                    if ( ((unsigned __int8)v574 & 7) != 0 )
                                    {
                                      v506 = v579;
                                      v507 = v500 ^ 0x92F65A5;
                                      v508 = v590 ^ 0x699A899C;
                                      do
                                      {
                                        lpMem = v504 + 1;
                                        if ( v506 >= 4 )
                                        {
                                          v508 = __ROR4__(v508, 24);
                                          v509 = v508;
                                        }
                                        else
                                        {
                                          v507 = __ROR4__(v507, 24);
                                          v509 = v507;
                                        }
                                        *v504 = v509;
                                        ++v506;
                                        v504 = lpMem;
                                      }
                                      while ( (int)v506 < v444 );
                                      v121 = (_OWORD *)Size;
                                      v402 = v572;
                                      v576 = (SIZE_T)lpMem;
                                      v442 = v569;
                                    }
                                    if ( (unsigned int)v444 <= 4 )
                                    {
                                      v445 = 0;
                                      if ( (unsigned int)v444 < 4 )
                                      {
                                        v446 = v446 >> (32 - 8 * v444) << (32 - 8 * v444);
                                      }
                                    }
                                    else
                                    {
                                      v445 = v505 >> (64 - 8 * v444) << (64 - 8 * v444);
                                    }
                                  }
                                  else
                                  {
                                    v445 = 0;
                                    v568 = (unsigned __int8)v574 & 7;
                                    v446 = 0;
                                  }
                                  lpMem = (LPVOID)(v441 >> 3);
                                  if ( v441 >> 3 )
                                  {
                                    v447 = HIDWORD(v566);
                                    v448 = (_BYTE *)v576;
                                    v449 = v568;
                                    v450 = (char *)lpMem;
                                    LODWORD(v579) = HIDWORD(v566) ^ 0xAB69605E;
                                    v451 = (unsigned __int8 *)pullResult;
                                    puResult[0] = WORD2(v566);
                                    do
                                    {
                                      v452 = v451[1];
                                      v453 = *v451;
                                      v454 = v451[4];
                                      v451 += 8;
                                      v455 = *(v451 - 5) | ((*(v451 - 6) | ((v452 | (v453 << 8)) << 8)) << 8);
                                      v456 = *(v451 - 1) | ((*(v451 - 2) | ((*(v451 - 3) | (v454 << 8)) << 8)) << 8);
                                      v457 = v447 ^ v445 ^ v456 ^ v446 ^ v455 ^ 0xAB69605E;
                                      v458 = v446 ^ v455 ^ (__ROR4__(v457, 22)
                                                          + puResult[0] * __ROR4__(v457 + 1419157410, 27));
                                      v459 = v457 ^ (WORD1(v566) * __ROR4__(v458 + v447, 9) - __ROR4__(v458, 30));
                                      v460 = v458 ^ (24670 * (v459 - puResult[0]) - (v459 >> 13));
                                      v461 = v459 ^ (HIWORD(v566) * __ROR4__(WORD1(v566) ^ v460, 26) - __ROR4__(v460, 30));
                                      v462 = v460 ^ (v447 - (v461 ^ 0xAB69605E));
                                      v463 = v461 ^ (WORD1(v566) * (v462 ^ puResult[0])) ^ __ROR4__(v462, 6);
                                      v464 = v462 ^ (__ROR4__(v463, 30) + 24670 * __ROR4__(v447 + v463, 15));
                                      v465 = v463 ^ (HIWORD(v566) * __ROR4__(v464 + 1419157410, 14) - __ROR4__(v464, 24));
                                      v466 = v464 ^ __ROR4__(v465, 10) ^ (puResult[0] * __ROR4__(v465 ^ 0xAB69605E, 12));
                                      v467 = v465 ^ (v466 >> 10) ^ (WORD1(v566) * (HIWORD(v566) ^ v466));
                                      v468 = v466 ^ (HIWORD(v566) * (__ROR4__(~v467, 5) + 24670));
                                      v469 = v467 ^ (v468 - HIWORD(v566)) ^ 0xAB69605E;
                                      v470 = v468 ^ ((v469 >> 2) + puResult[0] * __ROR4__(v469 ^ HIWORD(v566), 30));
                                      v471 = v469 ^ (__ROR4__(v470, 25) + WORD1(v566) * __ROR4__(v470 - v447, 6));
                                      v472 = v470 ^ (24670 * (puResult[0] ^ v471) + __ROR4__(v471, 9));
                                      v473 = v471 ^ (__ROR4__(v472, 25) + HIWORD(v566)
                                                                        * __ROR4__(WORD1(v566) ^ v472, 27));
                                      v474 = v472 ^ v473 ^ v579;
                                      v475 = v473 ^ (puResult[0] * (__ROR4__(v474, 3) - WORD1(v566)));
                                      v476 = v474 ^ (24670 * __ROR4__(v475 - v447, 1) - __ROR4__(v475, 6));
                                      v477 = v475 ^ (__ROR4__(v476, 18) + HIWORD(v566) * __ROR4__(v476 - 1419157410, 29));
                                      v478 = v476 ^ (puResult[0] * __ROR4__(v477 - 1419157410, 17) - __ROR4__(v477, 14));
                                      v479 = v477 ^ (v478 >> 3) ^ (WORD1(v566) * (v478 ^ 0x605E));
                                      v480 = v479 ^ v447;
                                      v445 = v590 ^ v479;
                                      v590 = v456;
                                      v446 = v449 ^ v478 ^ __ROR4__(
                                                             v477 ^ (v478 >> 3) ^ (WORD1(v566) * (v478 ^ 0x605E)),
                                                             30) ^ (24670 * __ROR4__(v480, 28));
                                      v449 = v455;
                                      v448[3] = v446;
                                      v448[7] = v445;
                                      v448[2] = __ROR4__(v446, 8);
                                      v448[6] = __ROR4__(v445, 8);
                                      v448[1] = __ROR4__(v446, 16);
                                      v448[5] = __ROR4__(v445, 16);
                                      *v448 = __ROR4__(v446, 24);
                                      v448[4] = __ROR4__(v445, 24);
                                      v448 += 8;
                                      --v450;
                                    }
                                    while ( v450 );
                                    v442 = v569;
                                    v2 = v575;
                                    v121 = (_OWORD *)Size;
                                    v9 = v555;
                                    v352 = (unsigned int *)v582;
                                    v354 = v591;
                                    v402 = v572;
                                    v440 = v584;
                                    v441 = (unsigned __int64)v574;
                                  }
                                  for ( i5 = 0LL; i5 < v441; ++i5 )
                                  {
                                    v442 ^= *((_BYTE *)v440 + i5);
                                  }
                                  if ( v442 != *(_QWORD *)((char *)v578 + v441) )
                                  {
                                    DirectUI::HFree((DirectUI *)v440, (void *)v441);
                                    goto LABEL_600;
                                  }
                                  v497 = v557;
                                  v524 = v581;
                                  v572 = v402;
                                  v580 = v440;
                                  if ( (unsigned int)v441 < 4 )
                                  {
LABEL_626:
                                    v412 = -1073741762;
                                    goto LABEL_543;
                                  }
                                  v525 = v440 + 1;
                                  v498 = v440;
                                  if ( v440 + 1 < v440 )
                                  {
                                    goto LABEL_622;
                                  }
                                  if ( (unsigned int)(v441 - 4) >= 4 )
                                  {
                                    v414 = (char *)(v440 + 2);
                                    lpMem = v440 + 2;
                                    if ( v440 + 2 < v525 )
                                    {
                                      goto LABEL_622;
                                    }
                                    v526 = *v525;
                                    if ( (int)v441 - 8 >= (unsigned int)v526 )
                                    {
                                      if ( (unsigned int)v526 < 0xFFFFFFF8 )
                                      {
                                        v576 = v526;
                                        v523 = (unsigned __int64)v440 + v526 + 8;
                                        if ( (unsigned __int64)v440 + (unsigned int)v441 >= v523
                                          && (unsigned int)v441 + -8LL - v576 < 8 )
                                        {
                                          v577 = 0;
                                          v572 = v402;
                                          if ( v440 != (_DWORD *)-8LL )
                                          {
                                            if ( v523 < (unsigned __int64)v414 )
                                            {
LABEL_542:
                                              v412 = -1073741675;
                                            }
                                            else
                                            {
                                              v580 = v440;
                                              while ( 1 )
                                              {
                                                v412 = 0;
                                                if ( (unsigned __int64)v414 >= v523 )
                                                {
                                                  break;
                                                }
                                                if ( v414 + 4 < v414 )
                                                {
                                                  goto LABEL_542;
                                                }
                                                if ( (unsigned __int64)(v414 + 4) > v523 )
                                                {
                                                  goto LABEL_647;
                                                }
                                                v411 = *(_DWORD *)v414 + 4;
                                                if ( *(_DWORD *)v414 >= 0xFFFFFFFC )
                                                {
                                                  goto LABEL_542;
                                                }
                                                v413 = &v414[v411];
                                                if ( v413 < v414 )
                                                {
                                                  goto LABEL_542;
                                                }
                                                v557 = v497;
                                                v572 = v402;
                                                v581 = v524;
                                                v580 = v440;
                                                if ( (unsigned __int64)v413 > v523 )
                                                {
                                                  v412 = -1073741811;
                                                  goto LABEL_623;
                                                }
                                                ++v577;
                                                v414 += v411;
                                              }
                                              if ( v414 == (char *)v523 )
                                              {
                                                goto LABEL_616;
                                              }
LABEL_647:
                                              v412 = -1073741811;
                                            }
                                            goto LABEL_543;
                                          }
                                          v412 = 0;
                                          v580 = (LPVOID)-8LL;
LABEL_616:
                                          LODWORD(v579) = *v440;
                                          v495 = 0LL;
                                          v574 = 0LL;
                                          if ( v440[1] )
                                          {
                                            v496 = GetProcessHeap();
                                            v495 = HeapAlloc(v496, 8u, v576);
                                            v574 = v495;
                                            if ( !v495 )
                                            {
                                              v412 = -1073741801;
                                              goto LABEL_543;
                                            }
                                            v497 = v557;
                                            v412 = 0;
                                            v498 = v580;
                                          }
                                          v557 = v497;
                                          v572 = v402;
                                          v581 = v524;
                                          v580 = v498;
                                          if ( lpMem )
                                          {
                                            memcpy_0(v495, lpMem, v576);
                                            v497 = v557;
                                            v412 = 0;
                                            v498 = v580;
                                          }
                                          ullAugenda = v574;
                                          v570 = v577;
                                          if ( (_DWORD)v579 != v577 )
                                          {
                                            goto LABEL_626;
                                          }
                                          v580 = v498;
LABEL_624:
                                          v581 = v524;
                                          v572 = v402;
                                          v557 = v497;
LABEL_543:
                                          v393 = v412 | 0x10000000;
                                          goto LABEL_544;
                                        }
                                        goto LABEL_707;
                                      }
LABEL_622:
                                      v412 = -1073741675;
LABEL_623:
                                      v580 = v440;
                                      goto LABEL_624;
                                    }
                                  }
LABEL_707:
                                  v412 = -1073741762;
                                  goto LABEL_623;
                                }
LABEL_648:
                                v558 = -805306345;
                                goto LABEL_473;
                              }
                            }
                            else
                            {
                              v404 = GetLastError();
                              v510 = v404 < 0;
                              if ( v404 > 0 )
                              {
                                v404 = (unsigned __int16)v404 | 0x80070000;
                                v510 = v404 < 0;
                              }
                              if ( !v510 )
                              {
                                v558 = -2147467259;
                                goto LABEL_473;
                              }
                            }
                            if ( v404 == -805306333 )
                            {
                              v558 = -2147024774;
                              goto LABEL_473;
                            }
                            if ( v404 < 0 )
                            {
                              v558 = v404;
                              goto LABEL_473;
                            }
                            v405 = puResult[0];
                            goto LABEL_537;
                          }
                        }
                      }
                      v393 = -1073741811;
                      goto LABEL_510;
                    }
                  }
                  v150 = GetProcessHeap();
                  HeapFree(v150, 0, v557);
                }
              }
            }
          }
        }
        else
        {
          v118 = (_QWORD *)pullResult;
        }
      }
    }
    else
    {
      v121 = 0LL;
    }
LABEL_148:
    v128 = 0LL;
LABEL_149:
    v129 = *(void **)&uAugend[2];
    *(_QWORD *)uAugend = 0LL;
    if ( *(_QWORD *)&uAugend[2] )
    {
      v130 = GetProcessHeap();
      HeapFree(v130, 0, v129);
      *(_QWORD *)&uAugend[2] = 0LL;
    }
    if ( v128 )
    {
      v131 = GetProcessHeap();
      HeapFree(v131, 0, v128);
    }
    if ( v121 )
    {
      v554 = GetProcessHeap();
      HeapFree(v554, 0, v121);
    }
    if ( v118 )
    {
      v132 = GetProcessHeap();
      HeapFree(v132, 0, v118);
    }
  }
  v11 = v2;
  if ( v9 != 4 )
  {
    v8 = -1073418210;
    goto LABEL_11;
  }
  v12 = *v2;
  v8 = 0;
LABEL_12:
  if ( v11 )
  {
    LocalFree(v11);
  }
  result = 0;
  if ( v8 >= 0 )
  {
    if ( v12 )
    {
      SystemInformation = 0;
      if ( NtQuerySystemInformation(SystemSecureBootInformation, &SystemInformation, 2u, 0LL) >= 0
        && !(_BYTE)SystemInformation )
      {
        return 1;
      }
    }
  }
  return result;
}
