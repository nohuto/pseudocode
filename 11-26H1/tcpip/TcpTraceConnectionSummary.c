/*
 * XREFs of TcpTraceConnectionSummary @ 0x1401099C0
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     ShouldLogAggregateRodTelemetry @ 0x14010AA44 (ShouldLogAggregateRodTelemetry.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer @ 0x14010AAA8 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x14010AF30 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall TcpTraceConnectionSummary(unsigned __int64 a1)
{
  int v1; // r13d
  __int64 v2; // rax
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // ecx
  ADDRESS_FAMILY v8; // r14
  __int16 *v9; // r10
  char v10; // si
  char *v11; // rax
  __int16 v12; // bx
  int v13; // r12d
  __int64 v14; // rax
  int v15; // r13d
  int v16; // r15d
  int v17; // r14d
  __int64 v18; // r8
  char *v19; // rsi
  __int64 v20; // rax
  char *v21; // r8
  UCHAR v22; // al
  _QWORD *v23; // rdx
  int v24; // r12d
  __int64 v25; // r14
  unsigned __int64 v26; // r9
  unsigned int v27; // r8d
  __int64 v28; // rax
  _DWORD *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned int v33; // edx
  bool v34; // zf
  int v35; // eax
  __int16 v36; // ax
  struct _KPROCESS *v37; // rcx
  __int64 v38; // r8
  unsigned int v39; // edx
  unsigned int v40; // ecx
  unsigned int v41; // kr00_4
  __int64 v42; // rcx
  __int64 v43; // rdx
  int v44; // eax
  char v45; // dl
  int v46; // ecx
  unsigned int v47; // kr04_4
  unsigned int v48; // kr08_4
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // eax
  __int64 v53; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v55; // rdx
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  char v59; // al
  char v60; // al
  ULONG ActiveProcessorCount; // edx
  int v62; // ebx
  __int64 v63; // rcx
  int v64; // r8d
  int v65; // r9d
  int v66; // r10d
  int v67; // r11d
  char *v68; // rsi
  char *v69; // rdi
  int v70; // r14d
  int v71; // r15d
  int v72; // r12d
  unsigned int v73; // r9d
  unsigned int v74; // r10d
  int v75; // r11d
  unsigned int v76; // ecx
  __int64 v77; // rcx
  __int64 v79; // [rsp+138h] [rbp-E0h]
  char v80; // [rsp+198h] [rbp-80h] BYREF
  char v81; // [rsp+199h] [rbp-7Fh] BYREF
  char v82; // [rsp+19Ah] [rbp-7Eh] BYREF
  char v83; // [rsp+19Bh] [rbp-7Dh] BYREF
  char v84; // [rsp+19Ch] [rbp-7Ch] BYREF
  char v85; // [rsp+19Dh] [rbp-7Bh] BYREF
  char v86; // [rsp+19Eh] [rbp-7Ah] BYREF
  char v87; // [rsp+19Fh] [rbp-79h] BYREF
  char v88; // [rsp+1A0h] [rbp-78h] BYREF
  _BYTE v89[3]; // [rsp+1A1h] [rbp-77h] BYREF
  int v90; // [rsp+1A4h] [rbp-74h] BYREF
  int v91; // [rsp+1A8h] [rbp-70h] BYREF
  int v92; // [rsp+1ACh] [rbp-6Ch] BYREF
  char *v93; // [rsp+1B0h] [rbp-68h] BYREF
  __int64 v94; // [rsp+1B8h] [rbp-60h] BYREF
  unsigned int v95; // [rsp+1C0h] [rbp-58h] BYREF
  unsigned int ProcessId; // [rsp+1C4h] [rbp-54h] BYREF
  int v97; // [rsp+1C8h] [rbp-50h] BYREF
  int v98; // [rsp+1CCh] [rbp-4Ch] BYREF
  unsigned int v99; // [rsp+1D0h] [rbp-48h] BYREF
  int v100; // [rsp+1D4h] [rbp-44h] BYREF
  int v101; // [rsp+1D8h] [rbp-40h] BYREF
  int v102; // [rsp+1DCh] [rbp-3Ch] BYREF
  int v103; // [rsp+1E0h] [rbp-38h] BYREF
  bool v104; // [rsp+1E4h] [rbp-34h] BYREF
  char v105; // [rsp+1E5h] [rbp-33h] BYREF
  bool v106; // [rsp+1E6h] [rbp-32h] BYREF
  bool v107; // [rsp+1E7h] [rbp-31h] BYREF
  char v108; // [rsp+1E8h] [rbp-30h] BYREF
  char v109; // [rsp+1E9h] [rbp-2Fh] BYREF
  char v110; // [rsp+1EAh] [rbp-2Eh] BYREF
  char v111; // [rsp+1EBh] [rbp-2Dh] BYREF
  unsigned int v112; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v113; // [rsp+1F0h] [rbp-28h] BYREF
  int v114; // [rsp+1F4h] [rbp-24h] BYREF
  int v115; // [rsp+1F8h] [rbp-20h] BYREF
  char *v116; // [rsp+200h] [rbp-18h] BYREF
  char *v117; // [rsp+208h] [rbp-10h] BYREF
  char *v118; // [rsp+210h] [rbp-8h] BYREF
  char *v119; // [rsp+218h] [rbp+0h] BYREF
  __int64 v120; // [rsp+220h] [rbp+8h] BYREF
  __int64 v121; // [rsp+228h] [rbp+10h] BYREF
  __int64 v122; // [rsp+230h] [rbp+18h] BYREF
  unsigned __int64 v123; // [rsp+238h] [rbp+20h] BYREF
  int v124; // [rsp+240h] [rbp+28h] BYREF
  int v125; // [rsp+244h] [rbp+2Ch] BYREF
  int v126; // [rsp+248h] [rbp+30h] BYREF
  int v127; // [rsp+24Ch] [rbp+34h] BYREF
  unsigned int v128; // [rsp+250h] [rbp+38h] BYREF
  _OWORD v129[7]; // [rsp+258h] [rbp+40h] BYREF
  __int64 v130; // [rsp+2C8h] [rbp+B0h] BYREF
  __int64 v131; // [rsp+2D0h] [rbp+B8h] BYREF
  __int64 v132; // [rsp+2D8h] [rbp+C0h] BYREF
  __int64 v133; // [rsp+2E0h] [rbp+C8h] BYREF
  __int64 v134; // [rsp+2E8h] [rbp+D0h] BYREF
  __int64 v135; // [rsp+2F0h] [rbp+D8h] BYREF
  __int64 v136; // [rsp+2F8h] [rbp+E0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+300h] [rbp+E8h] BYREF
  __int128 v138; // [rsp+310h] [rbp+F8h] BYREF
  void *UserData; // [rsp+328h] [rbp+110h] BYREF
  int v140; // [rsp+330h] [rbp+118h]
  int v141; // [rsp+334h] [rbp+11Ch]
  void *v142; // [rsp+338h] [rbp+120h]
  int v143; // [rsp+340h] [rbp+128h]
  int v144; // [rsp+344h] [rbp+12Ch]
  unsigned int *v145; // [rsp+348h] [rbp+130h]
  __int64 v146; // [rsp+350h] [rbp+138h]
  unsigned int *v147; // [rsp+358h] [rbp+140h]
  __int64 v148; // [rsp+360h] [rbp+148h]
  unsigned int *v149; // [rsp+368h] [rbp+150h]
  __int64 v150; // [rsp+370h] [rbp+158h]
  int *v151; // [rsp+378h] [rbp+160h]
  __int64 v152; // [rsp+380h] [rbp+168h]
  unsigned int *v153; // [rsp+388h] [rbp+170h]
  __int64 v154; // [rsp+390h] [rbp+178h]
  __int64 *v155; // [rsp+398h] [rbp+180h]
  __int64 v156; // [rsp+3A0h] [rbp+188h]
  int *v157; // [rsp+3A8h] [rbp+190h]
  __int64 v158; // [rsp+3B0h] [rbp+198h] BYREF
  __int64 *v159; // [rsp+3B8h] [rbp+1A0h]
  __int64 v160; // [rsp+3C0h] [rbp+1A8h]
  char **v161; // [rsp+3C8h] [rbp+1B0h]
  __int64 v162; // [rsp+3D0h] [rbp+1B8h] BYREF
  unsigned int *v163; // [rsp+3D8h] [rbp+1C0h]
  __int64 v164; // [rsp+3E0h] [rbp+1C8h]
  unsigned int *p_ProcessId; // [rsp+3E8h] [rbp+1D0h]
  __int64 v166; // [rsp+3F0h] [rbp+1D8h]
  unsigned int *v167; // [rsp+3F8h] [rbp+1E0h]
  __int64 v168; // [rsp+400h] [rbp+1E8h]
  unsigned int *v169; // [rsp+408h] [rbp+1F0h]
  __int64 v170; // [rsp+410h] [rbp+1F8h]
  __int64 *v171; // [rsp+418h] [rbp+200h]
  __int64 v172; // [rsp+420h] [rbp+208h]
  char **v173; // [rsp+428h] [rbp+210h]
  __int64 v174; // [rsp+430h] [rbp+218h]
  unsigned int *v175; // [rsp+438h] [rbp+220h]
  __int64 v176; // [rsp+440h] [rbp+228h]
  int *v177; // [rsp+448h] [rbp+230h]
  __int64 v178; // [rsp+450h] [rbp+238h]
  int *v179; // [rsp+458h] [rbp+240h]
  __int64 v180; // [rsp+460h] [rbp+248h]
  char *v181; // [rsp+468h] [rbp+250h]
  __int64 v182; // [rsp+470h] [rbp+258h]
  char *v183; // [rsp+478h] [rbp+260h]
  __int64 v184; // [rsp+480h] [rbp+268h]
  int *v185; // [rsp+488h] [rbp+270h]
  __int64 v186; // [rsp+490h] [rbp+278h]
  int *v187; // [rsp+498h] [rbp+280h]
  __int64 v188; // [rsp+4A0h] [rbp+288h]
  char *v189; // [rsp+4A8h] [rbp+290h]
  __int64 v190; // [rsp+4B0h] [rbp+298h]
  char *v191; // [rsp+4B8h] [rbp+2A0h]
  __int64 v192; // [rsp+4C0h] [rbp+2A8h]
  char *v193; // [rsp+4C8h] [rbp+2B0h]
  __int64 v194; // [rsp+4D0h] [rbp+2B8h]
  int *v195; // [rsp+4D8h] [rbp+2C0h]
  __int64 v196; // [rsp+4E0h] [rbp+2C8h]
  char *v197; // [rsp+4E8h] [rbp+2D0h]
  __int64 v198; // [rsp+4F0h] [rbp+2D8h]
  __int64 *v199; // [rsp+4F8h] [rbp+2E0h]
  __int64 v200; // [rsp+500h] [rbp+2E8h]
  __int64 *v201; // [rsp+508h] [rbp+2F0h]
  __int64 v202; // [rsp+510h] [rbp+2F8h]
  __int64 *v203; // [rsp+518h] [rbp+300h]
  __int64 v204; // [rsp+520h] [rbp+308h]
  __int64 *v205; // [rsp+528h] [rbp+310h]
  __int64 v206; // [rsp+530h] [rbp+318h]
  int *v207; // [rsp+538h] [rbp+320h]
  __int64 v208; // [rsp+540h] [rbp+328h]
  char *v209; // [rsp+548h] [rbp+330h]
  __int64 v210; // [rsp+550h] [rbp+338h]
  char *v211; // [rsp+558h] [rbp+340h]
  __int64 v212; // [rsp+560h] [rbp+348h]
  int *v213; // [rsp+568h] [rbp+350h]
  __int64 v214; // [rsp+570h] [rbp+358h]
  bool *v215; // [rsp+578h] [rbp+360h]
  __int64 v216; // [rsp+580h] [rbp+368h]
  char *v217; // [rsp+588h] [rbp+370h]
  __int64 v218; // [rsp+590h] [rbp+378h]
  bool *v219; // [rsp+598h] [rbp+380h]
  __int64 v220; // [rsp+5A0h] [rbp+388h]
  bool *v221; // [rsp+5A8h] [rbp+390h]
  __int64 v222; // [rsp+5B0h] [rbp+398h]
  char *v223; // [rsp+5B8h] [rbp+3A0h]
  __int64 v224; // [rsp+5C0h] [rbp+3A8h]
  int *v225; // [rsp+5C8h] [rbp+3B0h]
  __int64 v226; // [rsp+5D0h] [rbp+3B8h]
  unsigned int *v227; // [rsp+5D8h] [rbp+3C0h]
  __int64 v228; // [rsp+5E0h] [rbp+3C8h]
  unsigned int *v229; // [rsp+5E8h] [rbp+3D0h]
  __int64 v230; // [rsp+5F0h] [rbp+3D8h]
  int *v231; // [rsp+5F8h] [rbp+3E0h]
  __int64 v232; // [rsp+600h] [rbp+3E8h]
  int *v233; // [rsp+608h] [rbp+3F0h]
  __int64 v234; // [rsp+610h] [rbp+3F8h]
  int *v235; // [rsp+618h] [rbp+400h]
  __int64 v236; // [rsp+620h] [rbp+408h]
  int *v237; // [rsp+628h] [rbp+410h]
  __int64 v238; // [rsp+630h] [rbp+418h]
  int *v239; // [rsp+638h] [rbp+420h]
  __int64 v240; // [rsp+640h] [rbp+428h]
  int *v241; // [rsp+648h] [rbp+430h]
  __int64 v242; // [rsp+650h] [rbp+438h]
  unsigned __int64 *v243; // [rsp+658h] [rbp+440h]
  __int64 v244; // [rsp+660h] [rbp+448h]
  __int64 *v245; // [rsp+668h] [rbp+450h]
  __int64 v246; // [rsp+670h] [rbp+458h]
  char v247[16]; // [rsp+678h] [rbp+460h] BYREF
  __int64 *v248; // [rsp+688h] [rbp+470h]
  __int64 v249; // [rsp+690h] [rbp+478h]
  char **v250; // [rsp+698h] [rbp+480h]
  __int64 v251; // [rsp+6A0h] [rbp+488h]
  char **v252; // [rsp+6A8h] [rbp+490h]
  __int64 v253; // [rsp+6B0h] [rbp+498h]
  char *v254; // [rsp+6B8h] [rbp+4A0h]
  __int64 v255; // [rsp+6C0h] [rbp+4A8h]
  int *v256; // [rsp+6C8h] [rbp+4B0h]
  __int64 v257; // [rsp+6D0h] [rbp+4B8h]
  char *v258; // [rsp+6D8h] [rbp+4C0h]
  __int64 v259; // [rsp+6E0h] [rbp+4C8h]
  char **v260; // [rsp+6E8h] [rbp+4D0h]
  __int64 v261; // [rsp+6F0h] [rbp+4D8h]
  char **v262; // [rsp+6F8h] [rbp+4E0h]
  __int64 v263; // [rsp+700h] [rbp+4E8h]
  __int128 *v264; // [rsp+708h] [rbp+4F0h]
  __int64 v265; // [rsp+710h] [rbp+4F8h]
  char *v266; // [rsp+718h] [rbp+500h]
  __int64 v267; // [rsp+720h] [rbp+508h]

  v1 = 0;
  LOBYTE(v2) = *(_BYTE *)(a1 + 776) & 7;
  v123 = a1;
  v120 = 0LL;
  v3 = a1;
  if ( (_BYTE)v2 == 7 && *(_QWORD *)(a1 + 32) )
  {
    KeQuerySystemTimePrecise(&v120);
    v4 = v120;
    v5 = (v120 - *(_QWORD *)(v3 + 872)) / 10000;
    v122 = v5;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v3 + 804) < 0) )
    {
      v138 = 0LL;
      if ( (byte_140236828 & 0x20) != 0 )
      {
        v6 = *(_QWORD *)(v3 + 24);
        v7 = *(_DWORD *)(v3 + 120) & 8;
        if ( v7 )
        {
          v90 = 23;
          v8 = 23;
          v9 = (__int16 *)(v6 + 24);
        }
        else
        {
          v8 = *(_WORD *)(v6 + 24);
          v9 = (__int16 *)(v6 + 24);
          v90 = v8;
        }
        v10 = v7 != 0;
        v11 = InetFormatSockAddrAtDispatchLevel(
                *v9,
                v7 != 0,
                1,
                *(_BYTE **)(*(_QWORD *)(v3 + 32) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v3 + 32) + 8LL),
                *(_WORD *)(v3 + 118));
        v12 = *(_WORD *)(v3 + 116);
        v13 = *(_DWORD *)(v3 + 160);
        v93 = v11;
        ProcessId = *(unsigned __int16 *)(v3 + 812);
        v14 = *(_QWORD *)(v3 + 32);
        v15 = *(_DWORD *)(v3 + 760);
        v138 = v3;
        v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL) + 8LL);
        v95 = *(_DWORD *)(v3 + 544);
        v92 = *(_DWORD *)(v3 + 200);
        v91 = *(_DWORD *)(v3 + 196);
        v17 = SOCKADDR_SIZE(v8);
        v19 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v3 + 24), v10, v18, v12);
        v20 = *(_QWORD *)(v3 + 928);
        v21 = *(char **)(v20 + 16);
        v116 = *(char **)(v20 + 8);
        v117 = v21;
        v22 = SOCKADDR_SIZE(v90);
        v79 = (__int64)v19;
        v5 = v122;
        McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)v23,
          (unsigned int)&v138,
          v3,
          *(_QWORD *)(v3 + 384),
          *(_QWORD *)(v3 + 512),
          *v23,
          v23[1],
          v23[2],
          v23[3],
          *((_DWORD *)v117 + 18),
          *((_DWORD *)v117 + 19),
          *(_DWORD *)(v3 + 1128),
          *(_DWORD *)(v3 + 1120),
          *(_DWORD *)(v3 + 1132),
          *((_DWORD *)v117 + 32),
          *(_DWORD *)(v3 + 1124),
          *((_DWORD *)v116 + 5),
          *((_DWORD *)v116 + 3),
          *((_DWORD *)v116 + 4),
          *(_DWORD *)(v3 + 408),
          *(_DWORD *)(v3 + 412),
          *(_QWORD *)(v3 + 416),
          *(_DWORD *)(v3 + 424),
          *(_DWORD *)(v3 + 428),
          *(_QWORD *)(v3 + 432),
          *(_DWORD *)(v3 + 392),
          *(_DWORD *)(v3 + 396),
          *(_QWORD *)(v3 + 400),
          v122,
          (*(_BYTE *)(v3 + 793) & 4) != 0,
          *(_DWORD *)(v3 + 712) >> 3,
          *(_DWORD *)(v3 + 720),
          *(_DWORD *)(v3 + 724),
          *(_BYTE *)(v3 + 1140),
          *(_BYTE *)(v3 + 792) & 7,
          *(_DWORD *)(v3 + 112),
          v22,
          v79,
          v17,
          (__int64)v93,
          v91,
          v92,
          v95,
          v15,
          v13,
          v16,
          v12,
          ProcessId);
        v4 = v120;
        v1 = 0;
      }
    }
    LODWORD(v2) = *(_DWORD *)(v3 + 124);
    if ( (v2 & 2) != 0
      && !TcpipIsServerSKU
      && (unsigned int)dword_14022C448 > 0x10
      && (qword_14022C458 & 0x200000000000LL) != 0 )
    {
      LOBYTE(v2) = 0;
      if ( (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
      {
        v24 = 0;
        ProcessId = 0;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = v4;
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= v4 )
        {
          v25 = (TcpTelemetryLastResetTime - v4 + 36000000000LL) / 10000;
          v121 = v25;
        }
        else
        {
          v25 = 0LL;
          v121 = 0LL;
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = v4;
        }
        ++TcpTelemetryConnectionCountSinceLastReset;
        if ( !*(_WORD *)(v3 + 812) && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v26 = *(_QWORD *)(v3 + 64);
          if ( v26 )
          {
            if ( v26 % 0x3E8 < 0xA )
            {
              v24 = 5;
              ProcessId = 5;
              ++TcpTelemetryEventCount;
            }
          }
        }
        LOBYTE(v2) = ShouldLogAggregateRodTelemetry(v3, v4);
        if ( (_BYTE)v2 )
        {
          memset(v129, 0, 0x68uLL);
          if ( *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL) == 2 )
            TcpGlobalRodIPV4LogSystemTime = v4;
          else
            TcpGlobalRodIPV6LogSystemTime = v4;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount )
          {
            v63 = *(_QWORD *)(v3 + 24);
            v64 = 0;
            v65 = 0;
            v116 = 0LL;
            v66 = 0;
            v117 = 0LL;
            v67 = 0;
            v98 = 0;
            v62 = 0;
            v93 = *(char **)(v63 + 128);
            v68 = 0LL;
            v2 = 0LL;
            v69 = 0LL;
            v95 = 0;
            v70 = 0;
            v97 = 0;
            v71 = 0;
            v103 = 0;
            v72 = 0;
            v99 = 0;
            v118 = 0LL;
            v119 = 0LL;
            v100 = 0;
            v102 = 0;
            v101 = 0;
            v94 = 0LL;
            v91 = 0;
            v92 = 0;
            do
            {
              v65 += *(_DWORD *)&v93[192 * v2];
              v66 += *(_DWORD *)&v93[192 * v2 + 4];
              v67 += *(_DWORD *)&v93[192 * v2 + 8];
              v62 += *(_DWORD *)&v93[192 * v2 + 12];
              v1 += *(_DWORD *)&v93[192 * v2 + 16];
              v68 += *(_QWORD *)&v93[192 * v2 + 40];
              v69 += *(_QWORD *)&v93[192 * v2 + 56];
              v70 += *(_DWORD *)&v93[192 * v2 + 64];
              v71 += *(_DWORD *)&v93[192 * v2 + 68];
              v72 += *(_DWORD *)&v93[192 * v2 + 72];
              v90 = *(_DWORD *)&v93[192 * v2 + 20] + v64;
              v99 += *(_DWORD *)&v93[192 * v2 + 76];
              v118 += *(_QWORD *)&v93[192 * v2 + 80];
              v119 += *(_QWORD *)&v93[192 * v2 + 88];
              v100 += *(_DWORD *)&v93[192 * v2 + 96];
              v102 += *(_DWORD *)&v93[192 * v2 + 100];
              v101 += *(_DWORD *)&v93[192 * v2 + 104];
              LODWORD(v94) = *(_DWORD *)&v93[192 * v2 + 108] + v94;
              HIDWORD(v94) += *(_DWORD *)&v93[192 * v2 + 112];
              v91 += *(_DWORD *)&v93[192 * v2 + 116];
              v92 += *(_DWORD *)&v93[192 * v2 + 120];
              v64 = v90;
              v2 = v95 + 1;
              v95 = v2;
            }
            while ( (unsigned int)v2 < ActiveProcessorCount );
            v103 = v72;
            v24 = ProcessId;
            v97 = v71;
            v98 = v70;
            v25 = v121;
            v117 = v69;
            v3 = v123;
            v116 = v68;
            v5 = v122;
          }
          else
          {
            v1 = v129[1];
            v62 = HIDWORD(v129[0]);
            v91 = HIDWORD(v129[5]);
            v94 = *(_QWORD *)((char *)&v129[5] + 4);
            v101 = v129[5];
            v102 = HIDWORD(v129[4]);
            v100 = DWORD2(v129[4]);
            v119 = *(char **)&v129[4];
            v118 = (char *)*((_QWORD *)&v129[3] + 1);
            v99 = DWORD1(v129[3]);
            v103 = v129[3];
            v97 = HIDWORD(v129[2]);
            v98 = DWORD2(v129[2]);
            v117 = *(char **)&v129[2];
            v116 = (char *)*((_QWORD *)&v129[1] + 1);
            LOBYTE(v2) = BYTE4(v129[1]);
            v90 = DWORD1(v129[1]);
            v92 = v129[6];
          }
          v27 = dword_14022C448;
          if ( (unsigned int)dword_14022C448 > 5 )
          {
            LOBYTE(v2) = tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL);
            if ( (_BYTE)v2 )
            {
              v76 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 24) + 24LL);
              v145 = &ProcessId;
              v147 = &v95;
              v149 = &v112;
              v151 = &v113;
              v153 = (unsigned int *)&v114;
              v155 = (__int64 *)&v115;
              v157 = &v90;
              v93 = v116;
              v159 = (__int64 *)&v93;
              v116 = v117;
              v161 = &v116;
              v163 = (unsigned int *)&v98;
              p_ProcessId = (unsigned int *)&v97;
              v167 = (unsigned int *)&v103;
              v169 = &v99;
              v117 = v118;
              v171 = (__int64 *)&v117;
              v118 = v119;
              v173 = &v118;
              v175 = (unsigned int *)&v100;
              v115 = v1;
              v177 = &v102;
              ProcessId = v76;
              v146 = 4LL;
              v95 = v73;
              v148 = 4LL;
              v112 = v74;
              v150 = 4LL;
              v113 = v75;
              v152 = 4LL;
              v114 = v62;
              v154 = 4LL;
              v156 = 4LL;
              v158 = 4LL;
              v160 = 8LL;
              v162 = 8LL;
              v164 = 4LL;
              v166 = 4LL;
              v168 = 4LL;
              v170 = 4LL;
              v172 = 8LL;
              v174 = 8LL;
              v176 = 4LL;
              v178 = 4LL;
              v179 = &v101;
              v181 = (char *)&v94;
              v183 = (char *)&v94 + 4;
              v185 = &v91;
              v187 = &v92;
              v180 = 4LL;
              v182 = 4LL;
              v184 = 4LL;
              v186 = 4LL;
              v188 = 4LL;
              LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                             (__int64)&dword_14022C448,
                             byte_1401FBED0,
                             0LL,
                             0LL,
                             0x18u,
                             (PEVENT_DATA_DESCRIPTOR)&UserData);
              v27 = dword_14022C448;
            }
          }
          v4 = v120;
        }
        if ( TcpLogGlobalRw == 1 )
        {
          LOBYTE(v2) = TcpFirstConnectionTime;
          if ( TcpFirstConnectionTime )
          {
            if ( v4 - TcpFirstConnectionTime > 36000000000LL )
            {
              TcpLogGlobalRw = 0;
              if ( v27 > 5 )
              {
                LOBYTE(v2) = tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL);
                if ( (_BYTE)v2 )
                {
                  v77 = *(_QWORD *)(v3 + 24);
                  v115 = *(unsigned __int16 *)(v77 + 24);
                  v145 = (unsigned int *)&v115;
                  v146 = 4LL;
                  v80 = *(_BYTE *)(v77 + 156);
                  v147 = (unsigned int *)&v80;
                  v148 = 1LL;
                  v81 = *(_BYTE *)(v77 + 157);
                  v149 = (unsigned int *)&v81;
                  v150 = 1LL;
                  v82 = *(_BYTE *)(v77 + 158);
                  v151 = (int *)&v82;
                  v152 = 1LL;
                  v83 = *(_BYTE *)(v77 + 159);
                  v153 = (unsigned int *)&v83;
                  v155 = (__int64 *)&v114;
                  v154 = 1LL;
                  v114 = 0;
                  v156 = 4LL;
                  v84 = *(_BYTE *)(v77 + 161);
                  v157 = (int *)&v84;
                  v158 = 1LL;
                  v85 = *(_BYTE *)(v77 + 162);
                  v159 = (__int64 *)&v85;
                  v160 = 1LL;
                  v113 = *(unsigned __int8 *)(v77 + 163);
                  v161 = (char **)&v113;
                  v162 = 4LL;
                  v112 = *(_DWORD *)(v77 + 164);
                  v163 = &v112;
                  v164 = 4LL;
                  ProcessId = *(_DWORD *)(v77 + 168);
                  p_ProcessId = &ProcessId;
                  v166 = 4LL;
                  v95 = *(_DWORD *)(v77 + 172);
                  v167 = &v95;
                  v168 = 4LL;
                  v90 = *(_DWORD *)(v77 + 176);
                  v169 = (unsigned int *)&v90;
                  v170 = 4LL;
                  v92 = *(_DWORD *)(v77 + 180);
                  v171 = (__int64 *)&v92;
                  v172 = 4LL;
                  v91 = *(unsigned __int8 *)(v77 + 184);
                  v173 = (char **)&v91;
                  v174 = 4LL;
                  v86 = *(_BYTE *)(v77 + 185);
                  v175 = (unsigned int *)&v86;
                  v176 = 1LL;
                  HIDWORD(v94) = *(_DWORD *)(v77 + 188);
                  v178 = 4LL;
                  v177 = (int *)&v94 + 1;
                  LODWORD(v94) = *(_DWORD *)(v77 + 192);
                  v179 = (int *)&v94;
                  v180 = 4LL;
                  v87 = *(_BYTE *)(v77 + 196);
                  v181 = &v87;
                  v182 = 1LL;
                  v88 = *(_BYTE *)(v77 + 197);
                  v183 = &v88;
                  v185 = (int *)v89;
                  v184 = 1LL;
                  v89[0] = 0;
                  v186 = 1LL;
                  LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                                 (__int64)&dword_14022C448,
                                 byte_1401FC04D,
                                 0LL,
                                 0LL,
                                 0x17u,
                                 (PEVENT_DATA_DESCRIPTOR)&UserData);
                }
              }
            }
          }
        }
        if ( v24 )
        {
          v28 = *(_QWORD *)(v3 + 32);
          memset(v129, 0, 56);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL),
            (__int64)v129,
            **(__int128 ***)(*(_QWORD *)v28 + 16LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 16LL) + 8LL),
            *(_WORD *)(v3 + 116));
          LOBYTE(v2) = INETADDR_SETSOCKADDR(
                         *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL),
                         (__int64)&v129[1] + 12,
                         *(__int128 **)(*(_QWORD *)(v3 + 32) + 16LL),
                         *(_DWORD *)(*(_QWORD *)(v3 + 32) + 8LL),
                         *(_WORD *)(v3 + 118));
          if ( (unsigned int)dword_14022C448 > 0x10 && (qword_14022C458 & 0x400000000000LL) != 0 )
          {
            LOBYTE(v2) = 0;
            if ( (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
            {
              v29 = *(_DWORD **)(v3 + 32);
              v30 = *(_QWORD *)(v3 + 24);
              v115 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 8LL);
              v145 = (unsigned int *)&v115;
              v146 = 4LL;
              v31 = *(_QWORD *)(*(_QWORD *)v29 + 8LL) + 60LL;
              v148 = 16LL;
              v147 = (unsigned int *)v31;
              LODWORD(v31) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 48LL) + 12LL);
              v149 = (unsigned int *)&v114;
              v114 = v31;
              v150 = 4LL;
              v113 = *(unsigned __int16 *)(v30 + 24);
              v151 = &v113;
              v152 = 4LL;
              v32 = v29[2];
              v33 = 28;
              v112 = v32 >> 28;
              v153 = &v112;
              v154 = 4LL;
              v34 = *(_WORD *)(v30 + 24) == 23;
              v155 = &v158;
              v156 = 2LL;
              v157 = (int *)v129;
              v35 = 28;
              HIDWORD(v158) = 0;
              if ( !v34 )
                v35 = 16;
              LODWORD(v158) = v35;
              v36 = *(_WORD *)(v30 + 24);
              v159 = &v162;
              v160 = 2LL;
              if ( v36 != 23 )
                v33 = 16;
              v161 = (char **)((char *)&v129[1] + 12);
              v37 = *(struct _KPROCESS **)(v3 + 848);
              v89[0] = *(_WORD *)(v3 + 812) != 0;
              v162 = v33;
              v163 = (unsigned int *)v89;
              v164 = 1LL;
              ProcessId = (unsigned int)PsGetProcessId(v37);
              p_ProcessId = &ProcessId;
              v130 = *(_QWORD *)(v3 + 384);
              v167 = (unsigned int *)&v130;
              v131 = *(_QWORD *)(v3 + 512);
              v169 = (unsigned int *)&v131;
              v171 = &v132;
              v166 = 4LL;
              v168 = 8LL;
              v170 = 8LL;
              v132 = v5;
              v172 = 8LL;
              v38 = *(_QWORD *)(v3 + 928);
              v39 = *(_DWORD *)(v3 + 880) / 0x3E8u;
              v40 = *(_DWORD *)(v3 + 712) >> 3;
              v174 = 8LL;
              v176 = 4LL;
              v178 = 4LL;
              v133 = v39;
              v173 = (char **)&v133;
              v41 = v40;
              v42 = 12LL;
              v175 = &v95;
              v90 = *(_DWORD *)(v3 + 176);
              v177 = &v90;
              v95 = v41 / 0x3E8;
              v43 = *(_QWORD *)(v38 + 8);
              if ( *(_DWORD *)(v43 + 12) <= *(_DWORD *)(v43 + 16) )
                v42 = 16LL;
              v44 = *(_DWORD *)(v42 + v43);
              v45 = *(_BYTE *)(v3 + 793);
              v92 = v44;
              v179 = &v92;
              LOBYTE(v44) = *(_DWORD *)(v3 + 120) & 1;
              v180 = 4LL;
              v88 = v44;
              v182 = 1LL;
              v181 = &v88;
              v87 = (v45 & 2) != 0;
              v184 = 1LL;
              v186 = 1LL;
              v183 = &v87;
              v86 = (v45 & 4) != 0;
              v34 = (*(_DWORD *)(v3 + 808) & 0x200000) == 0;
              v185 = (int *)&v86;
              v187 = (int *)&v85;
              v85 = !v34;
              v188 = 1LL;
              v189 = &v84;
              LOBYTE(v44) = *(_BYTE *)(v3 + 796);
              v84 = (v45 & 0x10) != 0;
              v190 = 1LL;
              v83 = (unsigned __int8)v44 >> 5;
              v191 = &v83;
              v192 = 1LL;
              LOBYTE(v44) = *(_BYTE *)(v38 + 64) & 7;
              v194 = 1LL;
              v82 = v44;
              v193 = &v82;
              v91 = *(_DWORD *)(v3 + 1120);
              v195 = &v91;
              v196 = 4LL;
              HIDWORD(v94) = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 68LL);
              v197 = (char *)&v94 + 4;
              LODWORD(v94) = *(_DWORD *)(v3 + 1128);
              v199 = &v94;
              v134 = *(_QWORD *)(v3 + 416);
              v201 = &v134;
              v135 = *(_QWORD *)(v3 + 432);
              v203 = &v135;
              v136 = *(_QWORD *)(v3 + 400);
              v205 = &v136;
              v207 = &v101;
              LOBYTE(v44) = *(_BYTE *)(v3 + 792) & 7;
              v80 = v45 & 1;
              v34 = (*(_BYTE *)(v3 + 797) & 8) == 0;
              v81 = v44;
              v209 = &v81;
              v211 = &v80;
              v198 = 4LL;
              v200 = 4LL;
              v202 = 8LL;
              v204 = 8LL;
              v206 = 8LL;
              v101 = v24;
              v208 = 4LL;
              v210 = 1LL;
              v212 = 1LL;
              v46 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 124LL);
              v104 = !v34;
              v102 = v46;
              v213 = &v102;
              v219 = &v106;
              v215 = &v104;
              v217 = &v105;
              LOBYTE(v44) = *(_BYTE *)(v3 + 798);
              v214 = 4LL;
              v216 = 1LL;
              v106 = (v44 & 0x10) != 0;
              v105 = 1;
              v218 = 1LL;
              v220 = 1LL;
              v221 = &v107;
              v107 = (v44 & 0x20) != 0;
              LOBYTE(v44) = *(_DWORD *)(v3 + 124) & 1;
              v222 = 1LL;
              v224 = 1LL;
              v108 = v44 ^ 1;
              v223 = &v108;
              v47 = *(_DWORD *)(v3 + 720);
              v100 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 132LL);
              v225 = &v100;
              v99 = v47 / 0x3E8;
              v226 = 4LL;
              v227 = &v99;
              v48 = *(_DWORD *)(v3 + 724);
              v228 = 4LL;
              v229 = &v128;
              v127 = *(_DWORD *)(v3 + 1124);
              v231 = &v127;
              v126 = *(_DWORD *)(v3 + 1132);
              v233 = &v126;
              v230 = 4LL;
              v232 = 4LL;
              v234 = 4LL;
              v128 = v48 / 0x3E8;
              v49 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 4LL);
              v235 = &v125;
              v125 = v49;
              v236 = 4LL;
              v50 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 128LL);
              v237 = &v124;
              LOWORD(v103) = *(_WORD *)(v3 + 118);
              v239 = &v103;
              LOWORD(v97) = *(_WORD *)(v3 + 116);
              v241 = &v97;
              v124 = v50;
              v238 = 4LL;
              v240 = 2LL;
              v242 = 2LL;
              v51 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 136LL);
              v243 = &v123;
              v52 = *(_WORD *)(v3 + 128) & 0x1F;
              LODWORD(v123) = v51;
              v53 = *(_QWORD *)(v3 + 848);
              LODWORD(v121) = v52;
              v245 = &v121;
              v244 = 4LL;
              v246 = 4LL;
              ProcessImageFileName = PsGetProcessImageFileName(v53);
              tlgCreate1Sz_char(v247, ProcessImageFileName);
              v55 = *(_QWORD *)(v3 + 928);
              v56 = *(_DWORD *)(v3 + 760);
              v248 = &v122;
              LODWORD(v122) = v56;
              v249 = 4LL;
              v57 = *(_DWORD *)(*(_QWORD *)(v55 + 16) + 140LL);
              v250 = &v119;
              LODWORD(v119) = v57;
              v251 = 4LL;
              v58 = *(_DWORD *)(*(_QWORD *)(v55 + 16) + 144LL);
              v252 = &v118;
              v59 = *(_BYTE *)(v3 + 798) & 7;
              LODWORD(v118) = v58;
              v109 = v59;
              v254 = &v109;
              v253 = 4LL;
              LOWORD(v98) = *(_WORD *)(v3 + 782);
              v255 = 1LL;
              v256 = &v98;
              v111 = *(_BYTE *)(v3 + 792) >> 7;
              v258 = &v111;
              LODWORD(v117) = TcpTelemetryConnectionCountSinceLastReset;
              v260 = &v117;
              LODWORD(v116) = TcpTelemetryEventCount;
              v262 = &v116;
              v264 = &v138;
              v60 = *(_DWORD *)(v3 + 808) & 1;
              v257 = 2LL;
              v110 = v60;
              v266 = &v110;
              UserData = off_14022C450;
              v259 = 1LL;
              v261 = 4LL;
              v263 = 4LL;
              *(_QWORD *)&v138 = v25;
              v265 = 8LL;
              v267 = 1LL;
              *(_DWORD *)&EventDescriptor.Id = 184549376;
              *(_DWORD *)&EventDescriptor.Level = 16;
              EventDescriptor.Keyword = 0x400000000000LL;
              v140 = *(unsigned __int16 *)off_14022C450;
              v142 = &unk_1401FC22E;
              v141 = 2;
              v143 = 1151;
              v144 = 1;
              LODWORD(v93) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
              LOBYTE(v2) = EtwWriteTransfer(
                             RegHandle,
                             &EventDescriptor,
                             0LL,
                             0LL,
                             0x40u,
                             (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
          }
        }
      }
    }
  }
  return v2;
}
