/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C00EB298
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1)
{
  _UNKNOWN **v1; // rax
  __int64 v2; // rdi
  __int32 v3; // eax
  _QWORD *v4; // r13
  __int64 v5; // r12
  const void *v6; // rdx
  _QWORD *v7; // r14
  const void *v8; // rdx
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG UnbiasedInterruptTime; // r8
  ULONGLONG v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  PVOID v15; // r15
  PVOID v16; // rsi
  unsigned int v17; // ebx
  unsigned int v18; // r11d
  __int64 v19; // rsi
  unsigned int v20; // r8d
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned int v24; // r15d
  unsigned int v25; // ebx
  char *v26; // rdi
  _QWORD *v27; // r9
  _QWORD *v28; // r11
  __int64 v29; // r14
  _QWORD *v30; // r13
  char *v31; // r11
  char *v32; // r12
  __int64 v33; // r10
  __int64 v34; // r12
  unsigned int v35; // r8d
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // r10
  __int64 v39; // r9
  __int64 v40; // rbx
  int v41; // r14d
  unsigned int v42; // esi
  char *v43; // rdi
  char *v44; // r10
  char *v45; // r13
  _QWORD *v46; // r9
  __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // r8
  _QWORD *v50; // rdx
  int v51; // r11d
  const GUID *v52; // r9
  int v53; // r11d
  const GUID *v54; // r8
  const GUID *v55; // r9
  int v56; // r11d
  __int32 v58; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int i; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v60; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v61; // [rsp+44h] [rbp-C4h] BYREF
  __int16 v62; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v63; // [rsp+4Ch] [rbp-BCh] BYREF
  int v64; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v65; // [rsp+54h] [rbp-B4h] BYREF
  BOOL v66; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v67; // [rsp+5Ch] [rbp-ACh] BYREF
  int v68; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v69; // [rsp+64h] [rbp-A4h] BYREF
  __int16 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v71; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v72; // [rsp+70h] [rbp-98h] BYREF
  __int16 v73; // [rsp+74h] [rbp-94h] BYREF
  __int16 v74; // [rsp+78h] [rbp-90h] BYREF
  __int16 v75; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v76; // [rsp+80h] [rbp-88h] BYREF
  __int16 v77; // [rsp+84h] [rbp-84h] BYREF
  __int16 v78; // [rsp+88h] [rbp-80h] BYREF
  __int16 v79; // [rsp+8Ch] [rbp-7Ch] BYREF
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v81; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v82; // [rsp+A0h] [rbp-68h]
  __int64 v83; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v84; // [rsp+B0h] [rbp-58h]
  __int64 v85; // [rsp+B8h] [rbp-50h] BYREF
  char *v86; // [rsp+C0h] [rbp-48h]
  char *v87; // [rsp+C8h] [rbp-40h]
  _QWORD *v88; // [rsp+D0h] [rbp-38h] BYREF
  int v89; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v90; // [rsp+E0h] [rbp-28h] BYREF
  int v91; // [rsp+E8h] [rbp-20h] BYREF
  int v92; // [rsp+ECh] [rbp-1Ch] BYREF
  __int32 v93; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v94; // [rsp+F8h] [rbp-10h]
  __int64 v95; // [rsp+100h] [rbp-8h] BYREF
  LARGE_INTEGER v96; // [rsp+108h] [rbp+0h] BYREF
  LARGE_INTEGER v97; // [rsp+110h] [rbp+8h] BYREF
  __int64 v98; // [rsp+118h] [rbp+10h] BYREF
  LARGE_INTEGER v99; // [rsp+120h] [rbp+18h] BYREF
  __int64 v100; // [rsp+128h] [rbp+20h] BYREF
  __int64 v101; // [rsp+130h] [rbp+28h] BYREF
  char pData[32]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v103; // [rsp+158h] [rbp+50h]
  __int64 v104; // [rsp+160h] [rbp+58h]
  __int64 v105; // [rsp+168h] [rbp+60h]
  __int64 v106; // [rsp+170h] [rbp+68h]
  int *v107; // [rsp+178h] [rbp+70h]
  __int64 v108; // [rsp+180h] [rbp+78h]
  int *v109; // [rsp+188h] [rbp+80h]
  __int64 v110; // [rsp+190h] [rbp+88h]
  int *v111; // [rsp+198h] [rbp+90h]
  __int64 v112; // [rsp+1A0h] [rbp+98h]
  __int64 *v113; // [rsp+1A8h] [rbp+A0h]
  __int64 v114; // [rsp+1B0h] [rbp+A8h]
  __int16 *v115; // [rsp+1B8h] [rbp+B0h]
  __int64 v116; // [rsp+1C0h] [rbp+B8h]
  __int64 v117; // [rsp+1C8h] [rbp+C0h]
  int v118; // [rsp+1D0h] [rbp+C8h]
  int v119; // [rsp+1D4h] [rbp+CCh]
  __int16 *v120; // [rsp+1D8h] [rbp+D0h]
  __int64 v121; // [rsp+1E0h] [rbp+D8h]
  __int64 v122; // [rsp+1E8h] [rbp+E0h]
  int v123; // [rsp+1F0h] [rbp+E8h]
  int v124; // [rsp+1F4h] [rbp+ECh]
  __int16 *v125; // [rsp+1F8h] [rbp+F0h]
  __int64 v126; // [rsp+200h] [rbp+F8h]
  __int64 v127; // [rsp+208h] [rbp+100h]
  int v128; // [rsp+210h] [rbp+108h]
  int v129; // [rsp+214h] [rbp+10Ch]
  __int16 *v130; // [rsp+218h] [rbp+110h]
  __int64 v131; // [rsp+220h] [rbp+118h]
  __int64 v132; // [rsp+228h] [rbp+120h]
  int v133; // [rsp+230h] [rbp+128h]
  int v134; // [rsp+234h] [rbp+12Ch]
  LARGE_INTEGER *v135; // [rsp+238h] [rbp+130h]
  __int64 v136; // [rsp+240h] [rbp+138h]
  __int64 *v137; // [rsp+248h] [rbp+140h]
  __int64 v138; // [rsp+250h] [rbp+148h]
  __int32 *v139; // [rsp+258h] [rbp+150h]
  __int64 v140; // [rsp+260h] [rbp+158h]
  __int16 *v141; // [rsp+268h] [rbp+160h]
  __int64 v142; // [rsp+270h] [rbp+168h]
  _DWORD *v143; // [rsp+278h] [rbp+170h]
  int v144; // [rsp+280h] [rbp+178h]
  int v145; // [rsp+284h] [rbp+17Ch]
  __int16 *v146; // [rsp+288h] [rbp+180h]
  __int64 v147; // [rsp+290h] [rbp+188h]
  char *v148; // [rsp+298h] [rbp+190h]
  int v149; // [rsp+2A0h] [rbp+198h]
  int v150; // [rsp+2A4h] [rbp+19Ch]
  __int16 *v151; // [rsp+2A8h] [rbp+1A0h]
  __int64 v152; // [rsp+2B0h] [rbp+1A8h]
  char *v153; // [rsp+2B8h] [rbp+1B0h]
  int v154; // [rsp+2C0h] [rbp+1B8h]
  int v155; // [rsp+2C4h] [rbp+1BCh]
  __int16 *v156; // [rsp+2C8h] [rbp+1C0h]
  __int64 v157; // [rsp+2D0h] [rbp+1C8h]
  _QWORD *v158; // [rsp+2D8h] [rbp+1D0h]
  int v159; // [rsp+2E0h] [rbp+1D8h]
  int v160; // [rsp+2E4h] [rbp+1DCh]
  __int16 *v161; // [rsp+2E8h] [rbp+1E0h]
  __int64 v162; // [rsp+2F0h] [rbp+1E8h]
  PVOID v163; // [rsp+2F8h] [rbp+1F0h]
  int v164; // [rsp+300h] [rbp+1F8h]
  int v165; // [rsp+304h] [rbp+1FCh]
  char v166[32]; // [rsp+308h] [rbp+200h] BYREF
  __int64 v167; // [rsp+328h] [rbp+220h]
  __int64 v168; // [rsp+330h] [rbp+228h]
  __int64 v169; // [rsp+338h] [rbp+230h]
  __int64 v170; // [rsp+340h] [rbp+238h]
  PVOID *v171; // [rsp+348h] [rbp+240h]
  __int64 v172; // [rsp+350h] [rbp+248h]
  __int64 *v173; // [rsp+358h] [rbp+250h]
  __int64 v174; // [rsp+360h] [rbp+258h]
  __int16 *v175; // [rsp+368h] [rbp+260h]
  __int64 v176; // [rsp+370h] [rbp+268h]
  __int64 v177; // [rsp+378h] [rbp+270h]
  int v178; // [rsp+380h] [rbp+278h]
  int v179; // [rsp+384h] [rbp+27Ch]
  __int16 *v180; // [rsp+388h] [rbp+280h]
  __int64 v181; // [rsp+390h] [rbp+288h]
  __int64 v182; // [rsp+398h] [rbp+290h]
  int v183; // [rsp+3A0h] [rbp+298h]
  int v184; // [rsp+3A4h] [rbp+29Ch]
  LARGE_INTEGER *v185; // [rsp+3A8h] [rbp+2A0h]
  __int64 v186; // [rsp+3B0h] [rbp+2A8h]
  __int64 *v187; // [rsp+3B8h] [rbp+2B0h]
  __int64 v188; // [rsp+3C0h] [rbp+2B8h]
  void **p_Src; // [rsp+3C8h] [rbp+2C0h]
  __int64 v190; // [rsp+3D0h] [rbp+2C8h]
  __int16 *v191; // [rsp+3D8h] [rbp+2D0h]
  __int64 v192; // [rsp+3E0h] [rbp+2D8h]
  char *v193; // [rsp+3E8h] [rbp+2E0h]
  int v194; // [rsp+3F0h] [rbp+2E8h]
  int v195; // [rsp+3F4h] [rbp+2ECh]
  int *v196; // [rsp+3F8h] [rbp+2F0h]
  __int64 v197; // [rsp+400h] [rbp+2F8h]
  char *v198; // [rsp+408h] [rbp+300h]
  int v199; // [rsp+410h] [rbp+308h]
  int v200; // [rsp+414h] [rbp+30Ch]
  BOOL *v201; // [rsp+418h] [rbp+310h]
  __int64 v202; // [rsp+420h] [rbp+318h]
  char *v203; // [rsp+428h] [rbp+320h]
  int v204; // [rsp+430h] [rbp+328h]
  int v205; // [rsp+434h] [rbp+32Ch]
  int *v206; // [rsp+438h] [rbp+330h]
  __int64 v207; // [rsp+440h] [rbp+338h]
  char *v208; // [rsp+448h] [rbp+340h]
  int v209; // [rsp+450h] [rbp+348h]
  int v210; // [rsp+454h] [rbp+34Ch]
  __int32 *v211; // [rsp+458h] [rbp+350h]
  __int64 v212; // [rsp+460h] [rbp+358h]
  PVOID v213; // [rsp+468h] [rbp+360h]
  int v214; // [rsp+470h] [rbp+368h]
  int v215; // [rsp+474h] [rbp+36Ch]
  char v216[32]; // [rsp+478h] [rbp+370h] BYREF
  __int64 v217; // [rsp+498h] [rbp+390h]
  __int64 v218; // [rsp+4A0h] [rbp+398h]
  __int64 v219; // [rsp+4A8h] [rbp+3A0h]
  __int64 v220; // [rsp+4B0h] [rbp+3A8h]
  __int64 *v221; // [rsp+4B8h] [rbp+3B0h]
  __int64 v222; // [rsp+4C0h] [rbp+3B8h]
  PVOID *v223; // [rsp+4C8h] [rbp+3C0h]
  __int64 v224; // [rsp+4D0h] [rbp+3C8h]
  __int16 *v225; // [rsp+4D8h] [rbp+3D0h]
  __int64 v226; // [rsp+4E0h] [rbp+3D8h]
  __int64 v227; // [rsp+4E8h] [rbp+3E0h]
  int v228; // [rsp+4F0h] [rbp+3E8h]
  int v229; // [rsp+4F4h] [rbp+3ECh]
  __int16 *v230; // [rsp+4F8h] [rbp+3F0h]
  __int64 v231; // [rsp+500h] [rbp+3F8h]
  __int64 v232; // [rsp+508h] [rbp+400h]
  int v233; // [rsp+510h] [rbp+408h]
  int v234; // [rsp+514h] [rbp+40Ch]
  LARGE_INTEGER *v235; // [rsp+518h] [rbp+410h]
  __int64 v236; // [rsp+520h] [rbp+418h]
  __int64 *v237; // [rsp+528h] [rbp+420h]
  __int64 v238; // [rsp+530h] [rbp+428h]
  __int64 *v239; // [rsp+538h] [rbp+430h]
  __int64 v240; // [rsp+540h] [rbp+438h]
  __int16 *v241; // [rsp+548h] [rbp+440h]
  __int64 v242; // [rsp+550h] [rbp+448h]
  _DWORD *v243; // [rsp+558h] [rbp+450h]
  int v244; // [rsp+560h] [rbp+458h]
  int v245; // [rsp+564h] [rbp+45Ch]
  __int16 *v246; // [rsp+568h] [rbp+460h]
  __int64 v247; // [rsp+570h] [rbp+468h]
  char *v248; // [rsp+578h] [rbp+470h]
  int v249; // [rsp+580h] [rbp+478h]
  int v250; // [rsp+584h] [rbp+47Ch]
  __int16 *v251; // [rsp+588h] [rbp+480h]
  __int64 v252; // [rsp+590h] [rbp+488h]
  char *v253; // [rsp+598h] [rbp+490h]
  int v254; // [rsp+5A0h] [rbp+498h]
  int v255; // [rsp+5A4h] [rbp+49Ch]
  unsigned int *p_i; // [rsp+5A8h] [rbp+4A0h]
  __int64 v257; // [rsp+5B0h] [rbp+4A8h]
  _QWORD *v258; // [rsp+5B8h] [rbp+4B0h]
  int v259; // [rsp+5C0h] [rbp+4B8h]
  int v260; // [rsp+5C4h] [rbp+4BCh]
  _UNKNOWN *retaddr; // [rsp+600h] [rbp+4F8h] BYREF

  v1 = &retaddr;
  v94 = a1;
  v2 = a1;
  if ( ::Src && *(_QWORD *)(a1 + 8408) )
  {
    v3 = _InterlockedExchange(&TelemetryPerfContext, 0);
    v4 = ::Src;
    v5 = *(_QWORD *)(a1 + 8416);
    v6 = *(const void **)(a1 + 8408);
    v58 = v3;
    v88 = ::Src;
    memmove(::Src, v6, (unsigned int)Size);
    v7 = qword_1C0070758;
    v8 = *(const void **)(v2 + 8424);
    v90 = *(_QWORD *)(v2 + 8432);
    Src = qword_1C0070758;
    memmove(qword_1C0070758, v8, (unsigned int)dword_1C00706E4);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v11 = UnbiasedInterruptTime - *(_QWORD *)(v2 + 8448);
    v12 = 1000000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v2 + 8440)) / NtfsPerformanceFrequency.QuadPart;
    *(LARGE_INTEGER *)(v2 + 8440) = PerformanceCounter;
    v83 = v12;
    *(_QWORD *)(v2 + 8448) = UnbiasedInterruptTime;
    v13 = v11 / 0xA;
    if ( v12 > (__int64)(v11 / 0xA) )
      v14 = v12 - v13;
    else
      v14 = v13 - v12;
    v15 = qword_1C0070770;
    v82 = qword_1C0070770;
    v16 = qword_1C0070768;
    v86 = (char *)qword_1C0070760;
    v66 = v14 > v12 / 10;
    v87 = (char *)qword_1C0070768;
    v17 = 8 * dword_1C0070738;
    memset(qword_1C0070760, 0, (unsigned int)(8 * dword_1C0070738));
    memset(v16, 0, v17);
    memset(v15, 0, v17);
    v84 = qword_1C0070780;
    memset(qword_1C0070780, 0, 4LL * (unsigned int)dword_1C0070738);
    v81 = qword_1C0070778;
    memset(qword_1C0070778, 0, 8LL * (unsigned int)dword_1C00706AC);
    v18 = NtfsNumberProcessors;
    v19 = (unsigned int)dword_1C00706F4;
    v20 = 1;
    v68 = NtfsNumberProcessors;
    if ( (unsigned int)NtfsNumberProcessors > 1 )
    {
      do
      {
        if ( (_DWORD)v19 )
        {
          v21 = v4 + 1;
          v22 = v20 * (unsigned int)dword_1C0070728;
          v23 = v19;
          do
          {
            *(v21 - 1) += *(_QWORD *)((char *)v21 + v22 - 8);
            *v21 += *(_QWORD *)((char *)v21 + v22);
            v21[1] += *(_QWORD *)((char *)v21 + v22 + 8);
            v21 += 3;
            --v23;
          }
          while ( v23 );
        }
        ++v20;
      }
      while ( v20 < v18 );
      v7 = Src;
    }
    v85 = 0LL;
    v24 = 0;
    v25 = 0;
    if ( (_DWORD)v19 )
    {
      v26 = v87;
      v27 = (_QWORD *)(v5 + 8);
      v28 = v4;
      v29 = 0LL;
      v30 = v82;
      v31 = (char *)v28 - v5;
      v32 = v86;
      do
      {
        v33 = *(_QWORD *)((char *)v27 + (_QWORD)v31 - 8) - *(v27 - 1);
        if ( v33 > 0 )
        {
          v48 = v24;
          v29 += v33;
          *(_QWORD *)&v32[8 * v24] = v33;
          *(_QWORD *)&v26[8 * v24] = *(_QWORD *)((char *)v27 + (_QWORD)v31) - *v27;
          v30[v24++] = 1000000LL
                     * (*(_QWORD *)((char *)v27 + (_QWORD)v31 + 8) - v27[1])
                     / NtfsPerformanceFrequency.QuadPart;
          v84[v48] = v25;
        }
        ++v25;
        v27 += 3;
      }
      while ( v25 < (unsigned int)v19 );
      v2 = v94;
      v4 = v88;
      v18 = v68;
      v85 = v29;
      v7 = Src;
    }
    v34 = (unsigned int)dword_1C00706AC;
    v35 = 1;
    for ( i = v24; v35 < v18; ++v35 )
    {
      if ( (_DWORD)v34 )
      {
        v36 = v35 * (unsigned int)dword_1C00706E0;
        v37 = v7;
        v38 = v34;
        do
        {
          v39 = 4LL;
          do
          {
            *v37 += *(_QWORD *)((char *)v37 + v36);
            ++v37;
            --v39;
          }
          while ( v39 );
          --v38;
        }
        while ( v38 );
      }
    }
    v40 = 0LL;
    v41 = 0;
    v42 = 0;
    if ( (_DWORD)v34 )
    {
      v43 = v86;
      v44 = (char *)Src - v90;
      v45 = v87;
      v46 = (_QWORD *)(v90 + 8);
      do
      {
        v47 = *(_QWORD *)((char *)v46 + (_QWORD)v44 - 8) - *(v46 - 1);
        if ( v47 > 0 )
        {
          v49 = v24;
          v40 += v47;
          *(_QWORD *)&v43[8 * v24] = v47;
          *(_QWORD *)&v45[8 * v24] = *(_QWORD *)((char *)v46 + (_QWORD)v44) - *v46;
          v50 = v81;
          v82[v24] = 1000000LL
                   * (*(_QWORD *)((char *)v46 + (_QWORD)v44 + 8) - v46[1])
                   / NtfsPerformanceFrequency.QuadPart;
          v50[v41] = *(_QWORD *)((char *)v46 + (_QWORD)v44 + 16) - v46[2];
          ++v24;
          ++v41;
          v84[v49] = v42;
        }
        ++v42;
        v46 += 4;
      }
      while ( v42 < (unsigned int)v34 );
      v2 = v94;
      v4 = v88;
    }
    memmove(*(void **)(v2 + 8416), v4, (unsigned int)dword_1C0070728);
    LOBYTE(v1) = (unsigned __int8)memmove(*(void **)(v2 + 8432), Src, (unsigned int)dword_1C00706E0);
    if ( !v66 )
    {
      LOBYTE(v1) = v85;
      if ( v85 > qword_1C0070730 )
      {
        if ( v40 <= qword_1C00706E8 )
        {
          if ( dword_1C0070050 > 5u )
          {
            LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x200000000000uLL);
            if ( (_BYTE)v1 )
            {
              v99 = NtfsPerformanceFrequency;
              v100 = v83;
              LODWORD(v83) = v58;
              v217 = v2 + 7800;
              v219 = v2 + 8456;
              v221 = &v90;
              v223 = (PVOID *)&v81;
              v225 = &v74;
              v227 = qword_1C0070710;
              v228 = 8 * (unsigned __int16)dword_1C0070704;
              v230 = &v69;
              v232 = qword_1C0070720;
              v233 = 8 * (unsigned __int16)dword_1C0070708;
              v235 = &v99;
              v237 = &v100;
              v239 = &v83;
              v241 = &v77;
              v243 = v84;
              v74 = dword_1C0070704;
              LODWORD(v90) = 18;
              v244 = 4 * (unsigned __int16)i;
              v246 = &v71;
              v248 = v86;
              v251 = &v79;
              v253 = v87;
              LODWORD(v81) = 2;
              v69 = dword_1C0070708;
              v77 = i;
              v71 = i;
              v79 = i;
              v218 = 16LL;
              v220 = 8LL;
              v222 = 4LL;
              v224 = 4LL;
              v226 = 2LL;
              v229 = v53;
              v231 = 2LL;
              v234 = v53;
              v236 = 8LL;
              v238 = 8LL;
              v240 = 4LL;
              v242 = 2LL;
              v245 = v53;
              v247 = 2LL;
              v249 = 8 * (unsigned __int16)i;
              v250 = v53;
              v252 = 2LL;
              v254 = v249;
              v255 = v53;
              p_i = &i;
              v258 = v82;
              v257 = 2LL;
              v259 = v249;
              v260 = v53;
              LOBYTE(v1) = TlgWrite(
                             (TraceLoggingHProvider)&dword_1C0070050,
                             &unk_1C0050659,
                             (LPCGUID)i,
                             v52,
                             0x15u,
                             (EVENT_DATA_DESCRIPTOR *)v216);
            }
          }
        }
        else if ( dword_1C0070050 > 5u )
        {
          LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x200000000000uLL);
          if ( (_BYTE)v1 )
          {
            v101 = i;
            v97 = NtfsPerformanceFrequency;
            v95 = v83;
            v93 = v58;
            v103 = v2 + 7800;
            v105 = v2 + 8456;
            v107 = &v92;
            v109 = &v89;
            v111 = &v91;
            v113 = &v101;
            v115 = &v72;
            v117 = qword_1C0070710;
            v118 = 8 * (unsigned __int16)dword_1C0070704;
            v120 = &v73;
            v122 = qword_1C0070720;
            v123 = 8 * (unsigned __int16)dword_1C0070708;
            v125 = &v70;
            v127 = qword_1C00706C8;
            v128 = 8 * (unsigned __int16)word_1C00706BC;
            v130 = &v76;
            v132 = qword_1C00706D8;
            v133 = 8 * (unsigned __int16)word_1C00706C0;
            v135 = &v97;
            v92 = 18;
            v89 = 2;
            v91 = 2;
            v72 = dword_1C0070704;
            v73 = dword_1C0070708;
            v70 = word_1C00706BC;
            v76 = word_1C00706C0;
            v63 = v24;
            v75 = v24;
            v65 = v24;
            v78 = v24;
            v67 = v41;
            v104 = 16LL;
            v106 = 8LL;
            v108 = 4LL;
            v110 = 4LL;
            v112 = 4LL;
            v114 = 8LL;
            v116 = 2LL;
            v119 = v51;
            v121 = 2LL;
            v124 = v51;
            v126 = 2LL;
            v129 = v51;
            v131 = 2LL;
            v134 = v51;
            v137 = &v95;
            v139 = &v93;
            v141 = &v63;
            v143 = v84;
            v144 = 4 * (unsigned __int16)v24;
            v146 = &v75;
            v148 = v86;
            v151 = &v65;
            v153 = v87;
            v156 = &v78;
            v158 = v82;
            v161 = &v67;
            v163 = v81;
            v164 = 8 * (unsigned __int16)v41;
            v136 = 8LL;
            v138 = 8LL;
            v140 = 4LL;
            v142 = 2LL;
            v145 = v51;
            v147 = 2LL;
            v149 = 8 * (unsigned __int16)v24;
            v150 = v51;
            v152 = 2LL;
            v154 = v149;
            v155 = v51;
            v157 = 2LL;
            v159 = v149;
            v160 = v51;
            v162 = 2LL;
            v165 = v51;
            LOBYTE(v1) = TlgWrite(
                           (TraceLoggingHProvider)&dword_1C0070050,
                           &unk_1C0050775,
                           (LPCGUID)(unsigned __int16)word_1C00706BC,
                           (LPCGUID)(unsigned __int16)word_1C00706C0,
                           0x1Du,
                           (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      else if ( v40 > qword_1C00706E8 && dword_1C0070050 > 5u )
      {
        LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x200000000000uLL);
        if ( (_BYTE)v1 )
        {
          v96 = NtfsPerformanceFrequency;
          v98 = v83;
          LODWORD(Src) = v58;
          v167 = v2 + 7800;
          v169 = v2 + 8456;
          v171 = (PVOID *)&v88;
          v173 = &v85;
          v175 = &v60;
          v177 = qword_1C00706C8;
          v178 = 8 * (unsigned __int16)word_1C00706BC;
          v180 = &v61;
          v182 = qword_1C00706D8;
          v183 = 8 * (unsigned __int16)word_1C00706C0;
          v185 = &v96;
          v187 = &v98;
          p_Src = &Src;
          v191 = &v62;
          v60 = word_1C00706BC;
          v61 = word_1C00706C0;
          LODWORD(v88) = 2;
          LODWORD(v85) = 2;
          v62 = v41;
          LOWORD(v64) = v41;
          v193 = (char *)&v84[i];
          v194 = 4 * (unsigned __int16)v41;
          v196 = &v64;
          LOWORD(v66) = v41;
          LOWORD(v68) = v41;
          LOWORD(v58) = v41;
          v198 = &v86[8 * i];
          v201 = &v66;
          v168 = 16LL;
          v170 = 8LL;
          v172 = 4LL;
          v174 = 4LL;
          v176 = 2LL;
          v179 = v56;
          v181 = 2LL;
          v184 = v56;
          v186 = 8LL;
          v188 = 8LL;
          v190 = 4LL;
          v192 = 2LL;
          v195 = v56;
          v197 = 2LL;
          v199 = 8 * (unsigned __int16)v41;
          v200 = v56;
          v202 = 2LL;
          v204 = v199;
          v205 = v56;
          v207 = 2LL;
          v209 = v199;
          v203 = &v87[8 * i];
          v206 = &v68;
          v210 = v56;
          v212 = 2LL;
          v214 = v199;
          v215 = v56;
          v208 = (char *)&v82[i];
          v211 = &v58;
          v213 = v81;
          LOBYTE(v1) = TlgWrite(
                         (TraceLoggingHProvider)&dword_1C0070050,
                         &unk_1C0050539,
                         v54,
                         v55,
                         0x17u,
                         (EVENT_DATA_DESCRIPTOR *)v166);
        }
      }
    }
  }
  return (char)v1;
}
