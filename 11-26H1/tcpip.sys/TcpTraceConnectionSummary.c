/*
 * XREFs of TcpTraceConnectionSummary
 * Callers:
 *     TcpConnectionRundown
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     INETADDR_SETSOCKADDR
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer
 *     memset
 *     ShouldLogAggregateRodTelemetry
 *     SOCKADDR_SIZE
 */

void __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  int v1; // r13d
  char v2; // al
  __int64 v3; // rdi
  __int64 QuadPart; // rbx
  LONGLONG v5; // rsi
  __int64 v6; // rax
  int v7; // ecx
  ADDRESS_FAMILY v8; // r14
  __int16 *v9; // r10
  char v10; // si
  IN_ADDR *v11; // rax
  USHORT v12; // bx
  int v13; // r12d
  __int64 v14; // rax
  int v15; // r13d
  int v16; // r15d
  int v17; // r14d
  __int64 v18; // r8
  IN_ADDR *v19; // rsi
  __int64 v20; // rax
  IN_ADDR *v21; // r8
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
  _KPROCESS *v37; // rcx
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
  _BYTE *ProcessImageFileName; // rax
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
  IN_ADDR *v68; // rsi
  __int64 v69; // rax
  IN_ADDR *v70; // rdi
  int v71; // r14d
  int v72; // r15d
  int v73; // r12d
  unsigned int v74; // r9d
  unsigned int v75; // r10d
  int v76; // r11d
  unsigned int v77; // ecx
  __int64 v78; // rcx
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
  IN_ADDR *v93; // [rsp+1B0h] [rbp-68h] BYREF
  int v94; // [rsp+1B8h] [rbp-60h] BYREF
  int v95; // [rsp+1BCh] [rbp-5Ch] BYREF
  unsigned int v96; // [rsp+1C0h] [rbp-58h] BYREF
  unsigned int ProcessId; // [rsp+1C4h] [rbp-54h] BYREF
  int v98; // [rsp+1C8h] [rbp-50h] BYREF
  int v99; // [rsp+1CCh] [rbp-4Ch] BYREF
  unsigned int v100; // [rsp+1D0h] [rbp-48h] BYREF
  int v101; // [rsp+1D4h] [rbp-44h] BYREF
  int v102; // [rsp+1D8h] [rbp-40h] BYREF
  int v103; // [rsp+1DCh] [rbp-3Ch] BYREF
  int v104; // [rsp+1E0h] [rbp-38h] BYREF
  bool v105; // [rsp+1E4h] [rbp-34h] BYREF
  char v106; // [rsp+1E5h] [rbp-33h] BYREF
  bool v107; // [rsp+1E6h] [rbp-32h] BYREF
  bool v108; // [rsp+1E7h] [rbp-31h] BYREF
  char v109; // [rsp+1E8h] [rbp-30h] BYREF
  char v110; // [rsp+1E9h] [rbp-2Fh] BYREF
  char v111; // [rsp+1EAh] [rbp-2Eh] BYREF
  char v112; // [rsp+1EBh] [rbp-2Dh] BYREF
  unsigned int v113; // [rsp+1ECh] [rbp-2Ch] BYREF
  int v114; // [rsp+1F0h] [rbp-28h] BYREF
  int v115; // [rsp+1F4h] [rbp-24h] BYREF
  int v116; // [rsp+1F8h] [rbp-20h] BYREF
  IN_ADDR *v117; // [rsp+200h] [rbp-18h] BYREF
  IN_ADDR *v118; // [rsp+208h] [rbp-10h] BYREF
  IN_ADDR *v119; // [rsp+210h] [rbp-8h] BYREF
  IN_ADDR *v120; // [rsp+218h] [rbp+0h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+220h] [rbp+8h] BYREF
  __int64 v122; // [rsp+228h] [rbp+10h] BYREF
  LONGLONG v123; // [rsp+230h] [rbp+18h] BYREF
  __int64 v124; // [rsp+238h] [rbp+20h] BYREF
  int v125; // [rsp+240h] [rbp+28h] BYREF
  int v126; // [rsp+244h] [rbp+2Ch] BYREF
  int v127; // [rsp+248h] [rbp+30h] BYREF
  int v128; // [rsp+24Ch] [rbp+34h] BYREF
  unsigned int v129; // [rsp+250h] [rbp+38h] BYREF
  sockaddr a[7]; // [rsp+258h] [rbp+40h] BYREF
  __int64 v131; // [rsp+2C8h] [rbp+B0h] BYREF
  __int64 v132; // [rsp+2D0h] [rbp+B8h] BYREF
  LONGLONG v133; // [rsp+2D8h] [rbp+C0h] BYREF
  __int64 v134; // [rsp+2E0h] [rbp+C8h] BYREF
  __int64 v135; // [rsp+2E8h] [rbp+D0h] BYREF
  __int64 v136; // [rsp+2F0h] [rbp+D8h] BYREF
  __int64 v137; // [rsp+2F8h] [rbp+E0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+300h] [rbp+E8h] BYREF
  GUID v139; // [rsp+310h] [rbp+F8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+328h] [rbp+110h] BYREF
  void *v141; // [rsp+338h] [rbp+120h]
  int v142; // [rsp+340h] [rbp+128h]
  int v143; // [rsp+344h] [rbp+12Ch]
  unsigned int *v144; // [rsp+348h] [rbp+130h]
  __int64 v145; // [rsp+350h] [rbp+138h]
  unsigned int *v146; // [rsp+358h] [rbp+140h]
  __int64 v147; // [rsp+360h] [rbp+148h]
  unsigned int *v148; // [rsp+368h] [rbp+150h]
  __int64 v149; // [rsp+370h] [rbp+158h]
  int *v150; // [rsp+378h] [rbp+160h]
  __int64 v151; // [rsp+380h] [rbp+168h]
  unsigned int *v152; // [rsp+388h] [rbp+170h]
  __int64 v153; // [rsp+390h] [rbp+178h]
  __int64 *v154; // [rsp+398h] [rbp+180h]
  __int64 v155; // [rsp+3A0h] [rbp+188h]
  sockaddr *v156; // [rsp+3A8h] [rbp+190h]
  __int64 v157; // [rsp+3B0h] [rbp+198h] BYREF
  __int64 *v158; // [rsp+3B8h] [rbp+1A0h]
  __int64 v159; // [rsp+3C0h] [rbp+1A8h]
  CHAR *v160; // [rsp+3C8h] [rbp+1B0h]
  __int64 v161; // [rsp+3D0h] [rbp+1B8h] BYREF
  unsigned int *v162; // [rsp+3D8h] [rbp+1C0h]
  __int64 v163; // [rsp+3E0h] [rbp+1C8h]
  unsigned int *p_ProcessId; // [rsp+3E8h] [rbp+1D0h]
  __int64 v165; // [rsp+3F0h] [rbp+1D8h]
  unsigned int *v166; // [rsp+3F8h] [rbp+1E0h]
  __int64 v167; // [rsp+400h] [rbp+1E8h]
  unsigned int *v168; // [rsp+408h] [rbp+1F0h]
  __int64 v169; // [rsp+410h] [rbp+1F8h]
  LONGLONG *v170; // [rsp+418h] [rbp+200h]
  __int64 v171; // [rsp+420h] [rbp+208h]
  IN_ADDR **v172; // [rsp+428h] [rbp+210h]
  __int64 v173; // [rsp+430h] [rbp+218h]
  unsigned int *v174; // [rsp+438h] [rbp+220h]
  __int64 v175; // [rsp+440h] [rbp+228h]
  int *v176; // [rsp+448h] [rbp+230h]
  __int64 v177; // [rsp+450h] [rbp+238h]
  int *v178; // [rsp+458h] [rbp+240h]
  __int64 v179; // [rsp+460h] [rbp+248h]
  char *v180; // [rsp+468h] [rbp+250h]
  __int64 v181; // [rsp+470h] [rbp+258h]
  char *v182; // [rsp+478h] [rbp+260h]
  __int64 v183; // [rsp+480h] [rbp+268h]
  int *v184; // [rsp+488h] [rbp+270h]
  __int64 v185; // [rsp+490h] [rbp+278h]
  int *v186; // [rsp+498h] [rbp+280h]
  __int64 v187; // [rsp+4A0h] [rbp+288h]
  char *v188; // [rsp+4A8h] [rbp+290h]
  __int64 v189; // [rsp+4B0h] [rbp+298h]
  char *v190; // [rsp+4B8h] [rbp+2A0h]
  __int64 v191; // [rsp+4C0h] [rbp+2A8h]
  char *v192; // [rsp+4C8h] [rbp+2B0h]
  __int64 v193; // [rsp+4D0h] [rbp+2B8h]
  int *v194; // [rsp+4D8h] [rbp+2C0h]
  __int64 v195; // [rsp+4E0h] [rbp+2C8h]
  int *v196; // [rsp+4E8h] [rbp+2D0h]
  __int64 v197; // [rsp+4F0h] [rbp+2D8h]
  int *v198; // [rsp+4F8h] [rbp+2E0h]
  __int64 v199; // [rsp+500h] [rbp+2E8h]
  __int64 *v200; // [rsp+508h] [rbp+2F0h]
  __int64 v201; // [rsp+510h] [rbp+2F8h]
  __int64 *v202; // [rsp+518h] [rbp+300h]
  __int64 v203; // [rsp+520h] [rbp+308h]
  __int64 *v204; // [rsp+528h] [rbp+310h]
  __int64 v205; // [rsp+530h] [rbp+318h]
  int *v206; // [rsp+538h] [rbp+320h]
  __int64 v207; // [rsp+540h] [rbp+328h]
  char *v208; // [rsp+548h] [rbp+330h]
  __int64 v209; // [rsp+550h] [rbp+338h]
  char *v210; // [rsp+558h] [rbp+340h]
  __int64 v211; // [rsp+560h] [rbp+348h]
  int *v212; // [rsp+568h] [rbp+350h]
  __int64 v213; // [rsp+570h] [rbp+358h]
  bool *v214; // [rsp+578h] [rbp+360h]
  __int64 v215; // [rsp+580h] [rbp+368h]
  char *v216; // [rsp+588h] [rbp+370h]
  __int64 v217; // [rsp+590h] [rbp+378h]
  bool *v218; // [rsp+598h] [rbp+380h]
  __int64 v219; // [rsp+5A0h] [rbp+388h]
  bool *v220; // [rsp+5A8h] [rbp+390h]
  __int64 v221; // [rsp+5B0h] [rbp+398h]
  char *v222; // [rsp+5B8h] [rbp+3A0h]
  __int64 v223; // [rsp+5C0h] [rbp+3A8h]
  int *v224; // [rsp+5C8h] [rbp+3B0h]
  __int64 v225; // [rsp+5D0h] [rbp+3B8h]
  unsigned int *v226; // [rsp+5D8h] [rbp+3C0h]
  __int64 v227; // [rsp+5E0h] [rbp+3C8h]
  unsigned int *v228; // [rsp+5E8h] [rbp+3D0h]
  __int64 v229; // [rsp+5F0h] [rbp+3D8h]
  int *v230; // [rsp+5F8h] [rbp+3E0h]
  __int64 v231; // [rsp+600h] [rbp+3E8h]
  int *v232; // [rsp+608h] [rbp+3F0h]
  __int64 v233; // [rsp+610h] [rbp+3F8h]
  int *v234; // [rsp+618h] [rbp+400h]
  __int64 v235; // [rsp+620h] [rbp+408h]
  int *v236; // [rsp+628h] [rbp+410h]
  __int64 v237; // [rsp+630h] [rbp+418h]
  int *v238; // [rsp+638h] [rbp+420h]
  __int64 v239; // [rsp+640h] [rbp+428h]
  int *v240; // [rsp+648h] [rbp+430h]
  __int64 v241; // [rsp+650h] [rbp+438h]
  __int64 *v242; // [rsp+658h] [rbp+440h]
  __int64 v243; // [rsp+660h] [rbp+448h]
  __int64 *v244; // [rsp+668h] [rbp+450h]
  __int64 v245; // [rsp+670h] [rbp+458h]
  char v246[16]; // [rsp+678h] [rbp+460h] BYREF
  LONGLONG *v247; // [rsp+688h] [rbp+470h]
  __int64 v248; // [rsp+690h] [rbp+478h]
  IN_ADDR **v249; // [rsp+698h] [rbp+480h]
  __int64 v250; // [rsp+6A0h] [rbp+488h]
  IN_ADDR **v251; // [rsp+6A8h] [rbp+490h]
  __int64 v252; // [rsp+6B0h] [rbp+498h]
  char *v253; // [rsp+6B8h] [rbp+4A0h]
  __int64 v254; // [rsp+6C0h] [rbp+4A8h]
  int *v255; // [rsp+6C8h] [rbp+4B0h]
  __int64 v256; // [rsp+6D0h] [rbp+4B8h]
  char *v257; // [rsp+6D8h] [rbp+4C0h]
  __int64 v258; // [rsp+6E0h] [rbp+4C8h]
  IN_ADDR **v259; // [rsp+6E8h] [rbp+4D0h]
  __int64 v260; // [rsp+6F0h] [rbp+4D8h]
  IN_ADDR **v261; // [rsp+6F8h] [rbp+4E0h]
  __int64 v262; // [rsp+700h] [rbp+4E8h]
  unsigned __int128 *v263; // [rsp+708h] [rbp+4F0h]
  __int64 v264; // [rsp+710h] [rbp+4F8h]
  char *v265; // [rsp+718h] [rbp+500h]
  __int64 v266; // [rsp+720h] [rbp+508h]

  v1 = 0;
  v2 = *(_BYTE *)(a1 + 776) & 7;
  v124 = a1;
  CurrentTime.QuadPart = 0LL;
  v3 = a1;
  if ( v2 == 7 && *(_QWORD *)(a1 + 32) )
  {
    KeQuerySystemTimePrecise(&CurrentTime);
    QuadPart = CurrentTime.QuadPart;
    v5 = (CurrentTime.QuadPart - *(_QWORD *)(v3 + 872)) / 10000;
    v123 = v5;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v3 + 804) < 0) )
    {
      v139 = 0LL;
      if ( (unk_140236828 & 0x20) != 0 )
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
                *(const IN_ADDR **)(*(_QWORD *)(v3 + 32) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(v3 + 32) + 8LL),
                *(_WORD *)(v3 + 118));
        v12 = *(_WORD *)(v3 + 116);
        v13 = *(_DWORD *)(v3 + 160);
        v93 = v11;
        ProcessId = *(unsigned __int16 *)(v3 + 812);
        v14 = *(_QWORD *)(v3 + 32);
        v15 = *(_DWORD *)(v3 + 760);
        v139 = (GUID)(unsigned __int64)v3;
        v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14 + 8LL) + 8LL);
        v96 = *(_DWORD *)(v3 + 544);
        v92 = *(_DWORD *)(v3 + 200);
        v91 = *(_DWORD *)(v3 + 196);
        v17 = SOCKADDR_SIZE(v8);
        v19 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v3 + 24), v10, v18, v12);
        v20 = *(_QWORD *)(v3 + 928);
        v21 = *(IN_ADDR **)(v20 + 16);
        v117 = *(IN_ADDR **)(v20 + 8);
        v118 = v21;
        v22 = SOCKADDR_SIZE(v90);
        v79 = (__int64)v19;
        v5 = v123;
        McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)v23,
          &v139,
          v3,
          *(_QWORD *)(v3 + 384),
          *(_QWORD *)(v3 + 512),
          *v23,
          v23[1],
          v23[2],
          v23[3],
          v118[18].S_un.S_addr,
          v118[19].S_un.S_addr,
          *(_DWORD *)(v3 + 1128),
          *(_DWORD *)(v3 + 1120),
          *(_DWORD *)(v3 + 1132),
          v118[32].S_un.S_addr,
          *(_DWORD *)(v3 + 1124),
          v117[5].S_un.S_addr,
          v117[3].S_un.S_addr,
          v117[4].S_un.S_addr,
          *(_DWORD *)(v3 + 408),
          *(_DWORD *)(v3 + 412),
          *(_QWORD *)(v3 + 416),
          *(_DWORD *)(v3 + 424),
          *(_DWORD *)(v3 + 428),
          *(_QWORD *)(v3 + 432),
          *(_DWORD *)(v3 + 392),
          *(_DWORD *)(v3 + 396),
          *(_QWORD *)(v3 + 400),
          v123,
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
          v96,
          v15,
          v13,
          v16,
          v12,
          ProcessId);
        QuadPart = CurrentTime.QuadPart;
        v1 = 0;
      }
    }
    if ( (*(_DWORD *)(v3 + 124) & 2) != 0
      && !TcpipIsServerSKU
      && (unsigned int)dword_14022C448 > 0x10
      && (qword_14022C458 & 0x200000000000LL) != 0
      && (qword_14022C460 & 0x200000000000LL) == qword_14022C460 )
    {
      v24 = 0;
      ProcessId = 0;
      if ( !TcpFirstConnectionTime )
      {
        TcpFirstConnectionTime = QuadPart;
      }
      if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= QuadPart )
      {
        v25 = (TcpTelemetryLastResetTime - QuadPart + 36000000000LL) / 10000;
        v122 = v25;
      }
      else
      {
        v25 = 0LL;
        v122 = 0LL;
        TcpTelemetryEventCount = 0;
        TcpTelemetryConnectionCountSinceLastReset = 0;
        TcpTelemetryLastResetTime = QuadPart;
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
      if ( ShouldLogAggregateRodTelemetry(v3, QuadPart) )
      {
        memset(a, 0, 0x68uLL);
        if ( *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL) == 2 )
        {
          TcpGlobalRodIPV4LogSystemTime = QuadPart;
        }
        else
        {
          TcpGlobalRodIPV6LogSystemTime = QuadPart;
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( ActiveProcessorCount )
        {
          v63 = *(_QWORD *)(v3 + 24);
          v64 = 0;
          v65 = 0;
          v117 = 0LL;
          v66 = 0;
          v118 = 0LL;
          v67 = 0;
          v99 = 0;
          v62 = 0;
          v93 = *(IN_ADDR **)(v63 + 128);
          v68 = 0LL;
          v69 = 0LL;
          v70 = 0LL;
          v96 = 0;
          v71 = 0;
          v98 = 0;
          v72 = 0;
          v104 = 0;
          v73 = 0;
          v100 = 0;
          v119 = 0LL;
          v120 = 0LL;
          v101 = 0;
          v103 = 0;
          v102 = 0;
          v94 = 0;
          v95 = 0;
          v91 = 0;
          v92 = 0;
          do
          {
            v65 += v93[48 * v69].S_un.S_addr;
            v66 += v93[48 * v69 + 1].S_un.S_addr;
            v67 += v93[48 * v69 + 2].S_un.S_addr;
            v62 += v93[48 * v69 + 3].S_un.S_addr;
            v1 += v93[48 * v69 + 4].S_un.S_addr;
            v68 = (IN_ADDR *)((char *)v68 + *(_QWORD *)&v93[48 * v69 + 10].S_un.S_un_b.s_b1);
            v70 = (IN_ADDR *)((char *)v70 + *(_QWORD *)&v93[48 * v69 + 14].S_un.S_un_b.s_b1);
            v71 += v93[48 * v69 + 16].S_un.S_addr;
            v72 += v93[48 * v69 + 17].S_un.S_addr;
            v73 += v93[48 * v69 + 18].S_un.S_addr;
            v90 = v93[48 * v69 + 5].S_un.S_addr + v64;
            v100 += v93[48 * v69 + 19].S_un.S_addr;
            v119 = (IN_ADDR *)((char *)v119 + *(_QWORD *)&v93[48 * v69 + 20].S_un.S_un_b.s_b1);
            v120 = (IN_ADDR *)((char *)v120 + *(_QWORD *)&v93[48 * v69 + 22].S_un.S_un_b.s_b1);
            v101 += v93[48 * v69 + 24].S_un.S_addr;
            v103 += v93[48 * v69 + 25].S_un.S_addr;
            v102 += v93[48 * v69 + 26].S_un.S_addr;
            v94 += v93[48 * v69 + 27].S_un.S_addr;
            v95 += v93[48 * v69 + 28].S_un.S_addr;
            v91 += v93[48 * v69 + 29].S_un.S_addr;
            v92 += v93[48 * v69 + 30].S_un.S_addr;
            v64 = v90;
            v69 = v96 + 1;
            v96 = v69;
          }
          while ( (unsigned int)v69 < ActiveProcessorCount );
          v104 = v73;
          v24 = ProcessId;
          v98 = v72;
          v99 = v71;
          v25 = v122;
          v118 = v70;
          v3 = v124;
          v117 = v68;
          v5 = v123;
        }
        else
        {
          v1 = *(_DWORD *)&a[1].sa_family;
          v62 = *(_DWORD *)&a[0].sa_data[10];
          v91 = *(_DWORD *)&a[5].sa_data[10];
          v95 = *(_DWORD *)&a[5].sa_data[6];
          v94 = *(_DWORD *)&a[5].sa_data[2];
          v102 = *(_DWORD *)&a[5].sa_family;
          v103 = *(_DWORD *)&a[4].sa_data[10];
          v101 = *(_DWORD *)&a[4].sa_data[6];
          v120 = *(IN_ADDR **)&a[4].sa_family;
          v119 = *(IN_ADDR **)&a[3].sa_data[6];
          v100 = *(_DWORD *)&a[3].sa_data[2];
          v104 = *(_DWORD *)&a[3].sa_family;
          v98 = *(_DWORD *)&a[2].sa_data[10];
          v99 = *(_DWORD *)&a[2].sa_data[6];
          v118 = *(IN_ADDR **)&a[2].sa_family;
          v117 = *(IN_ADDR **)&a[1].sa_data[6];
          v90 = *(_DWORD *)&a[1].sa_data[2];
          v92 = *(_DWORD *)&a[6].sa_family;
        }
        v27 = dword_14022C448;
        if ( (unsigned int)dword_14022C448 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
        {
          v77 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 24) + 24LL);
          v144 = &ProcessId;
          v146 = &v96;
          v148 = &v113;
          v150 = &v114;
          v152 = (unsigned int *)&v115;
          v154 = (__int64 *)&v116;
          v156 = (sockaddr *)&v90;
          v93 = v117;
          v158 = (__int64 *)&v93;
          v117 = v118;
          v160 = (CHAR *)&v117;
          v162 = (unsigned int *)&v99;
          p_ProcessId = (unsigned int *)&v98;
          v166 = (unsigned int *)&v104;
          v168 = &v100;
          v118 = v119;
          v170 = (LONGLONG *)&v118;
          v119 = v120;
          v172 = &v119;
          v174 = (unsigned int *)&v101;
          v116 = v1;
          v176 = &v103;
          ProcessId = v77;
          v145 = 4LL;
          v96 = v74;
          v147 = 4LL;
          v113 = v75;
          v149 = 4LL;
          v114 = v76;
          v151 = 4LL;
          v115 = v62;
          v153 = 4LL;
          v155 = 4LL;
          v157 = 4LL;
          v159 = 8LL;
          v161 = 8LL;
          v163 = 4LL;
          v165 = 4LL;
          v167 = 4LL;
          v169 = 4LL;
          v171 = 8LL;
          v173 = 8LL;
          v175 = 4LL;
          v177 = 4LL;
          v178 = &v102;
          v180 = (char *)&v94;
          v182 = (char *)&v95;
          v184 = &v91;
          v186 = &v92;
          v179 = 4LL;
          v181 = 4LL;
          v183 = 4LL;
          v185 = 4LL;
          v187 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FBED0, 0LL, 0LL, 0x18u, &UserData);
          v27 = dword_14022C448;
        }
        QuadPart = CurrentTime.QuadPart;
      }
      if ( TcpLogGlobalRw == 1 )
      {
        if ( TcpFirstConnectionTime )
        {
          if ( QuadPart - TcpFirstConnectionTime > 36000000000LL )
          {
            TcpLogGlobalRw = 0;
            if ( v27 > 5 && tlgKeywordOn((__int64)&dword_14022C448, 0x400000000000LL) )
            {
              v78 = *(_QWORD *)(v3 + 24);
              v116 = *(unsigned __int16 *)(v78 + 24);
              v144 = (unsigned int *)&v116;
              v145 = 4LL;
              v80 = *(_BYTE *)(v78 + 156);
              v146 = (unsigned int *)&v80;
              v147 = 1LL;
              v81 = *(_BYTE *)(v78 + 157);
              v148 = (unsigned int *)&v81;
              v149 = 1LL;
              v82 = *(_BYTE *)(v78 + 158);
              v150 = (int *)&v82;
              v151 = 1LL;
              v83 = *(_BYTE *)(v78 + 159);
              v152 = (unsigned int *)&v83;
              v154 = (__int64 *)&v115;
              v153 = 1LL;
              v115 = 0;
              v155 = 4LL;
              v84 = *(_BYTE *)(v78 + 161);
              v156 = (sockaddr *)&v84;
              v157 = 1LL;
              v85 = *(_BYTE *)(v78 + 162);
              v158 = (__int64 *)&v85;
              v159 = 1LL;
              v114 = *(unsigned __int8 *)(v78 + 163);
              v160 = (CHAR *)&v114;
              v161 = 4LL;
              v113 = *(_DWORD *)(v78 + 164);
              v162 = &v113;
              v163 = 4LL;
              ProcessId = *(_DWORD *)(v78 + 168);
              p_ProcessId = &ProcessId;
              v165 = 4LL;
              v96 = *(_DWORD *)(v78 + 172);
              v166 = &v96;
              v167 = 4LL;
              v90 = *(_DWORD *)(v78 + 176);
              v168 = (unsigned int *)&v90;
              v169 = 4LL;
              v92 = *(_DWORD *)(v78 + 180);
              v170 = (LONGLONG *)&v92;
              v171 = 4LL;
              v91 = *(unsigned __int8 *)(v78 + 184);
              v172 = (IN_ADDR **)&v91;
              v173 = 4LL;
              v86 = *(_BYTE *)(v78 + 185);
              v174 = (unsigned int *)&v86;
              v175 = 1LL;
              v95 = *(_DWORD *)(v78 + 188);
              v177 = 4LL;
              v176 = &v95;
              v94 = *(_DWORD *)(v78 + 192);
              v178 = &v94;
              v179 = 4LL;
              v87 = *(_BYTE *)(v78 + 196);
              v180 = &v87;
              v181 = 1LL;
              v88 = *(_BYTE *)(v78 + 197);
              v182 = &v88;
              v184 = (int *)v89;
              v183 = 1LL;
              v89[0] = 0;
              v185 = 1LL;
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FC04D, 0LL, 0LL, 0x17u, &UserData);
            }
          }
        }
      }
      if ( v24 )
      {
        v28 = *(_QWORD *)(v3 + 32);
        memset(a, 0, 56);
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL),
          a,
          **(const void ***)(*(_QWORD *)v28 + 16LL),
          *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)v28 + 16LL) + 8LL),
          *(_WORD *)(v3 + 116));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(v3 + 24) + 24LL),
          (PSOCKADDR)&a[1].sa_data[10],
          *(const void **)(*(_QWORD *)(v3 + 32) + 16LL),
          *(SCOPE_ID *)(*(_QWORD *)(v3 + 32) + 8LL),
          *(_WORD *)(v3 + 118));
        if ( (unsigned int)dword_14022C448 > 0x10
          && (qword_14022C458 & 0x400000000000LL) != 0
          && (qword_14022C460 & 0x400000000000LL) == qword_14022C460 )
        {
          v29 = *(_DWORD **)(v3 + 32);
          v30 = *(_QWORD *)(v3 + 24);
          v116 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 8LL);
          v144 = (unsigned int *)&v116;
          v145 = 4LL;
          v31 = *(_QWORD *)(*(_QWORD *)v29 + 8LL) + 60LL;
          v147 = 16LL;
          v146 = (unsigned int *)v31;
          LODWORD(v31) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v29 + 8LL) + 48LL) + 12LL);
          v148 = (unsigned int *)&v115;
          v115 = v31;
          v149 = 4LL;
          v114 = *(unsigned __int16 *)(v30 + 24);
          v150 = &v114;
          v151 = 4LL;
          v32 = v29[2];
          v33 = 28;
          v113 = v32 >> 28;
          v152 = &v113;
          v153 = 4LL;
          v34 = *(_WORD *)(v30 + 24) == 23;
          v154 = &v157;
          v155 = 2LL;
          v156 = a;
          v35 = 28;
          HIDWORD(v157) = 0;
          if ( !v34 )
          {
            v35 = 16;
          }
          LODWORD(v157) = v35;
          v36 = *(_WORD *)(v30 + 24);
          v158 = &v161;
          v159 = 2LL;
          if ( v36 != 23 )
          {
            v33 = 16;
          }
          v160 = &a[1].sa_data[10];
          v37 = *(_KPROCESS **)(v3 + 848);
          v89[0] = *(_WORD *)(v3 + 812) != 0;
          v161 = v33;
          v162 = (unsigned int *)v89;
          v163 = 1LL;
          ProcessId = (unsigned int)PsGetProcessId(v37);
          p_ProcessId = &ProcessId;
          v131 = *(_QWORD *)(v3 + 384);
          v166 = (unsigned int *)&v131;
          v132 = *(_QWORD *)(v3 + 512);
          v168 = (unsigned int *)&v132;
          v170 = &v133;
          v165 = 4LL;
          v167 = 8LL;
          v169 = 8LL;
          v133 = v5;
          v171 = 8LL;
          v38 = *(_QWORD *)(v3 + 928);
          v39 = *(_DWORD *)(v3 + 880) / 0x3E8u;
          v40 = *(_DWORD *)(v3 + 712) >> 3;
          v173 = 8LL;
          v175 = 4LL;
          v177 = 4LL;
          v134 = v39;
          v172 = (IN_ADDR **)&v134;
          v41 = v40;
          v42 = 12LL;
          v174 = &v96;
          v90 = *(_DWORD *)(v3 + 176);
          v176 = &v90;
          v96 = v41 / 0x3E8;
          v43 = *(_QWORD *)(v38 + 8);
          if ( *(_DWORD *)(v43 + 12) <= *(_DWORD *)(v43 + 16) )
          {
            v42 = 16LL;
          }
          v44 = *(_DWORD *)(v42 + v43);
          v45 = *(_BYTE *)(v3 + 793);
          v92 = v44;
          v178 = &v92;
          LOBYTE(v44) = *(_DWORD *)(v3 + 120) & 1;
          v179 = 4LL;
          v88 = v44;
          v181 = 1LL;
          v180 = &v88;
          v87 = (v45 & 2) != 0;
          v183 = 1LL;
          v185 = 1LL;
          v182 = &v87;
          v86 = (v45 & 4) != 0;
          v34 = (*(_DWORD *)(v3 + 808) & 0x200000) == 0;
          v184 = (int *)&v86;
          v186 = (int *)&v85;
          v85 = !v34;
          v187 = 1LL;
          v188 = &v84;
          LOBYTE(v44) = *(_BYTE *)(v3 + 796);
          v84 = (v45 & 0x10) != 0;
          v189 = 1LL;
          v83 = (unsigned __int8)v44 >> 5;
          v190 = &v83;
          v191 = 1LL;
          LOBYTE(v44) = *(_BYTE *)(v38 + 64) & 7;
          v193 = 1LL;
          v82 = v44;
          v192 = &v82;
          v91 = *(_DWORD *)(v3 + 1120);
          v194 = &v91;
          v195 = 4LL;
          v95 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 68LL);
          v196 = &v95;
          v94 = *(_DWORD *)(v3 + 1128);
          v198 = &v94;
          v135 = *(_QWORD *)(v3 + 416);
          v200 = &v135;
          v136 = *(_QWORD *)(v3 + 432);
          v202 = &v136;
          v137 = *(_QWORD *)(v3 + 400);
          v204 = &v137;
          v206 = &v102;
          LOBYTE(v44) = *(_BYTE *)(v3 + 792) & 7;
          v80 = v45 & 1;
          v34 = (*(_BYTE *)(v3 + 797) & 8) == 0;
          v81 = v44;
          v208 = &v81;
          v210 = &v80;
          v197 = 4LL;
          v199 = 4LL;
          v201 = 8LL;
          v203 = 8LL;
          v205 = 8LL;
          v102 = v24;
          v207 = 4LL;
          v209 = 1LL;
          v211 = 1LL;
          v46 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 124LL);
          v105 = !v34;
          v103 = v46;
          v212 = &v103;
          v218 = &v107;
          v214 = &v105;
          v216 = &v106;
          LOBYTE(v44) = *(_BYTE *)(v3 + 798);
          v213 = 4LL;
          v215 = 1LL;
          v107 = (v44 & 0x10) != 0;
          v106 = 1;
          v217 = 1LL;
          v219 = 1LL;
          v220 = &v108;
          v108 = (v44 & 0x20) != 0;
          LOBYTE(v44) = *(_DWORD *)(v3 + 124) & 1;
          v221 = 1LL;
          v223 = 1LL;
          v109 = v44 ^ 1;
          v222 = &v109;
          v47 = *(_DWORD *)(v3 + 720);
          v101 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 132LL);
          v224 = &v101;
          v100 = v47 / 0x3E8;
          v225 = 4LL;
          v226 = &v100;
          v48 = *(_DWORD *)(v3 + 724);
          v227 = 4LL;
          v228 = &v129;
          v128 = *(_DWORD *)(v3 + 1124);
          v230 = &v128;
          v127 = *(_DWORD *)(v3 + 1132);
          v232 = &v127;
          v229 = 4LL;
          v231 = 4LL;
          v233 = 4LL;
          v129 = v48 / 0x3E8;
          v49 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 4LL);
          v234 = &v126;
          v126 = v49;
          v235 = 4LL;
          v50 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 128LL);
          v236 = &v125;
          LOWORD(v104) = *(_WORD *)(v3 + 118);
          v238 = &v104;
          LOWORD(v98) = *(_WORD *)(v3 + 116);
          v240 = &v98;
          v125 = v50;
          v237 = 4LL;
          v239 = 2LL;
          v241 = 2LL;
          v51 = *(_DWORD *)(*(_QWORD *)(v38 + 16) + 136LL);
          v242 = &v124;
          v52 = *(_WORD *)(v3 + 128) & 0x1F;
          LODWORD(v124) = v51;
          v53 = *(_QWORD *)(v3 + 848);
          LODWORD(v122) = v52;
          v244 = &v122;
          v243 = 4LL;
          v245 = 4LL;
          ProcessImageFileName = (_BYTE *)PsGetProcessImageFileName(v53);
          tlgCreate1Sz_char((__int64)v246, ProcessImageFileName);
          v55 = *(_QWORD *)(v3 + 928);
          v56 = *(_DWORD *)(v3 + 760);
          v247 = &v123;
          LODWORD(v123) = v56;
          v248 = 4LL;
          v57 = *(_DWORD *)(*(_QWORD *)(v55 + 16) + 140LL);
          v249 = &v120;
          LODWORD(v120) = v57;
          v250 = 4LL;
          v58 = *(_DWORD *)(*(_QWORD *)(v55 + 16) + 144LL);
          v251 = &v119;
          v59 = *(_BYTE *)(v3 + 798) & 7;
          LODWORD(v119) = v58;
          v110 = v59;
          v253 = &v110;
          v252 = 4LL;
          LOWORD(v99) = *(_WORD *)(v3 + 782);
          v254 = 1LL;
          v255 = &v99;
          v112 = *(_BYTE *)(v3 + 792) >> 7;
          v257 = &v112;
          LODWORD(v118) = TcpTelemetryConnectionCountSinceLastReset;
          v259 = &v118;
          LODWORD(v117) = TcpTelemetryEventCount;
          v261 = &v117;
          v263 = (unsigned __int128 *)&v139;
          v60 = *(_DWORD *)(v3 + 808) & 1;
          v256 = 2LL;
          v111 = v60;
          v265 = &v111;
          UserData.Ptr = (ULONGLONG)off_14022C450;
          v258 = 1LL;
          v260 = 4LL;
          v262 = 4LL;
          *(_QWORD *)&v139.Data1 = v25;
          v264 = 8LL;
          v266 = 1LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 16;
          EventDescriptor.Keyword = 0x400000000000LL;
          UserData.Size = *(unsigned __int16 *)off_14022C450;
          v141 = &unk_1401FC22E;
          UserData.Reserved = 2;
          v142 = 1151;
          v143 = 1;
          LODWORD(v93) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x40u, &UserData);
        }
      }
    }
  }
}
