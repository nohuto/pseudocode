/*
 * XREFs of TcpBeginTcbSend @ 0x140051AA8
 * Callers:
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 * Callees:
 *     TcpHeaderSizeForSynSend @ 0x14002B140 (TcpHeaderSizeForSynSend.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x140033CEC (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpSendTrackerMarkTransmits @ 0x140043E30 (TcpSendTrackerMarkTransmits.c)
 *     Bbr2OnSend @ 0x140044A94 (Bbr2OnSend.c)
 *     TcpComputeTcbRcvWnd @ 0x140048010 (TcpComputeTcbRcvWnd.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpSegmentTcbSend @ 0x14004E9C0 (TcpSegmentTcbSend.c)
 *     TcpLocateTcbSend @ 0x14004F640 (TcpLocateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetInspectReevaluateOffload @ 0x1400EC720 (InetInspectReevaluateOffload.c)
 *     Bbr2CheckAppLimited @ 0x1400F2650 (Bbr2CheckAppLimited.c)
 *     TcpUpdateTcbSendWithLocation @ 0x1400F53C0 (TcpUpdateTcbSendWithLocation.c)
 *     TcpSendTrackerIsSegmentFullySacked @ 0x1400FF930 (TcpSendTrackerIsSegmentFullySacked.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x140100D00 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpSendTrackerCreateTransmit @ 0x140101870 (TcpSendTrackerCreateTransmit.c)
 *     TcpQueryTimerTcb @ 0x140102C10 (TcpQueryTimerTcb.c)
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer @ 0x14010E118 (McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer.c)
 *     McTemplateK0pqpqqp_EtwWriteTransfer @ 0x140112634 (McTemplateK0pqpqqp_EtwWriteTransfer.c)
 *     TcpipTransferActivityIDToNBL @ 0x140115E10 (TcpipTransferActivityIDToNBL.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x140119938 (TcpFindAndTransferActivityIDForSend.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

_QWORD *__fastcall TcpBeginTcbSend(
        __int64 a1,
        int *a2,
        unsigned int a3,
        char a4,
        _WORD *a5,
        char *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned __int8 *a9,
        __int64 a10)
{
  __int64 v10; // r14
  int *v11; // r12
  unsigned __int64 v12; // r15
  __int64 v13; // r13
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rax
  char v17; // dl
  char v18; // cl
  char v19; // al
  unsigned int v20; // edx
  char v21; // di
  unsigned int v22; // edx
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // ecx
  __int16 v26; // ax
  unsigned int v27; // ecx
  unsigned int *v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // rdx
  unsigned int v31; // ecx
  unsigned int *v32; // rdx
  int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // r10
  int v36; // ecx
  ADDRESS_FAMILY v37; // di
  __int64 v38; // r9
  int v39; // edx
  __int64 v40; // rax
  int v41; // r10d
  char v42; // r9
  unsigned int v43; // edx
  unsigned int v44; // eax
  unsigned int v45; // edx
  unsigned int v46; // eax
  unsigned int v47; // ecx
  int v48; // r9d
  unsigned int v49; // eax
  UCHAR v50; // al
  char v51; // r10
  char v52; // r12
  unsigned int v53; // r15d
  int v54; // r13d
  int v55; // esi
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // edi
  int v59; // eax
  int v60; // r14d
  unsigned int *v61; // r8
  unsigned int v62; // eax
  _QWORD *v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  int v66; // edx
  __int64 v67; // rcx
  __int64 *v68; // rdi
  _QWORD *v69; // rsi
  int v70; // eax
  int v71; // ecx
  int SegmentationOffloadSupport; // eax
  int v73; // r11^4
  unsigned int v74; // ecx
  unsigned int v75; // r9d
  unsigned int v76; // r8d
  unsigned int v77; // edi
  int v78; // esi
  unsigned int v79; // edi
  unsigned int v80; // esi
  int v81; // ecx
  int v82; // r8d
  int v83; // ecx
  __int64 v84; // rdx
  __int64 v85; // rax
  __int64 *v86; // r8
  __int64 v87; // r13
  __int64 v88; // rcx
  _QWORD *v89; // rsi
  __int64 v90; // rdx
  __int64 v91; // rcx
  unsigned int v92; // esi
  __int64 *v93; // rsi
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rax
  __int64 v97; // r8
  __int64 v98; // rdx
  __int16 v99; // ax
  char *v100; // rax
  __int64 v101; // r13
  __int64 v102; // rax
  __int64 v103; // r13
  __int64 v104; // rdx
  __int64 v105; // rcx
  _QWORD *v106; // rdi
  __int64 v107; // rcx
  __int64 *v108; // rsi
  PDEVICE_OBJECT *v109; // r9
  __int64 v110; // rcx
  unsigned int v111; // edi
  __int64 v112; // rax
  unsigned int v113; // ecx
  __int64 *v114; // rsi
  __int128 v115; // xmm1
  unsigned int *v116; // xmm0_8
  __int64 v117; // r14
  __int64 *v118; // rdi
  __int64 v119; // rdx
  __int64 v120; // rax
  __int64 v121; // r8
  __int64 v122; // rdx
  int v123; // ecx
  int v124; // r8d
  int v125; // eax
  PDEVICE_OBJECT v126; // rcx
  __int64 v127; // rdx
  int v128; // ecx
  __int64 NetBufferMdlAndData; // rax
  __int64 *v130; // rax
  __int16 v131; // ax
  __int64 v132; // rdx
  unsigned int v133; // r9d
  __int64 v134; // r8
  unsigned __int64 v135; // rdx
  _DWORD *v136; // rcx
  int v137; // r15d
  char v138; // zf
  int *v139; // r8
  __int64 v140; // r11
  int v141; // r10d
  __int64 v142; // r9
  char v143; // al
  int v144; // r13d
  unsigned int v145; // eax
  __int64 v146; // rdi
  __int64 Transmit; // rax
  __int64 v148; // rdx
  unsigned __int64 v149; // rdx
  BOOLEAN v150; // r8
  unsigned __int64 v151; // rax
  __int64 v152; // r9
  int v153; // r10d
  int v154; // eax
  _QWORD *v155; // rax
  int v156; // eax
  __int64 (__fastcall *v158)(__int64 *, __int64, unsigned __int8); // [rsp+20h] [rbp-120h]
  char v159; // [rsp+20h] [rbp-120h]
  __int64 v160; // [rsp+28h] [rbp-118h]
  __int16 v161; // [rsp+28h] [rbp-118h]
  __int64 v162; // [rsp+30h] [rbp-110h]
  int v163; // [rsp+30h] [rbp-110h]
  __int64 v164; // [rsp+38h] [rbp-108h]
  int v165; // [rsp+38h] [rbp-108h]
  __int64 v166; // [rsp+40h] [rbp-100h]
  char v167; // [rsp+40h] [rbp-100h]
  __int64 v168; // [rsp+48h] [rbp-F8h]
  unsigned __int8 v169; // [rsp+C0h] [rbp-80h]
  unsigned int v171; // [rsp+C4h] [rbp-7Ch] BYREF
  char v172[4]; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v173; // [rsp+CCh] [rbp-74h] BYREF
  __int64 *v174; // [rsp+D0h] [rbp-70h]
  unsigned int v175; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v176; // [rsp+DCh] [rbp-64h]
  unsigned int v177; // [rsp+E0h] [rbp-60h]
  unsigned int v178; // [rsp+E4h] [rbp-5Ch] BYREF
  int v179; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int v180; // [rsp+ECh] [rbp-54h] BYREF
  int v181; // [rsp+F0h] [rbp-50h]
  _QWORD *v182; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v183; // [rsp+100h] [rbp-40h]
  __int64 *v184; // [rsp+108h] [rbp-38h]
  __int64 v185; // [rsp+110h] [rbp-30h]
  unsigned int v186; // [rsp+118h] [rbp-28h]
  unsigned int v187; // [rsp+11Ch] [rbp-24h]
  int v188; // [rsp+120h] [rbp-20h]
  __int64 v189; // [rsp+128h] [rbp-18h]
  _WORD *v190; // [rsp+130h] [rbp-10h]
  __int64 v191; // [rsp+138h] [rbp-8h]
  __int64 v192; // [rsp+140h] [rbp+0h]
  int v193; // [rsp+148h] [rbp+8h]
  int v194; // [rsp+14Ch] [rbp+Ch]
  int v195; // [rsp+150h] [rbp+10h]
  __int64 v196; // [rsp+158h] [rbp+18h]
  __int128 v197; // [rsp+160h] [rbp+20h] BYREF
  __int128 v198; // [rsp+170h] [rbp+30h]
  int v199; // [rsp+180h] [rbp+40h]
  __int64 MicrosecondCount; // [rsp+188h] [rbp+48h]
  unsigned __int8 *v201; // [rsp+190h] [rbp+50h]
  __int64 v202; // [rsp+198h] [rbp+58h]
  __int128 v203; // [rsp+1A0h] [rbp+60h] BYREF
  __int128 v204; // [rsp+1B0h] [rbp+70h] BYREF
  GUID v205; // [rsp+1C0h] [rbp+80h] BYREF
  _OWORD v206[2]; // [rsp+1D0h] [rbp+90h] BYREF
  unsigned int *v207; // [rsp+1F0h] [rbp+B0h]
  __int64 v208; // [rsp+1F8h] [rbp+B8h]
  char v209[32]; // [rsp+200h] [rbp+C0h] BYREF
  int *v210; // [rsp+220h] [rbp+E0h]
  __int64 v211; // [rsp+228h] [rbp+E8h]
  unsigned int *v212; // [rsp+230h] [rbp+F0h]
  __int64 v213; // [rsp+238h] [rbp+F8h]

  v10 = a1;
  v11 = a2;
  v190 = a5;
  v202 = a10;
  v199 = 0;
  v12 = a3;
  v196 = a1;
  v13 = a7;
  v183 = (__int64)a2;
  v14 = *(unsigned int *)(a1 + 124);
  v181 = *(_DWORD *)(a1 + 124) >> 2;
  v179 = a3;
  v187 = a7;
  v201 = a9;
  v191 = 0LL;
  v197 = 0LL;
  v184 = 0LL;
  v198 = 0LL;
  v185 = 0LL;
  v192 = a7;
  if ( !*((_DWORD *)qword_140230818 + 16 * (unsigned __int64)a7)
    || (v14 &= 0xC0000u, v138 = (_DWORD)v14 == 0x40000, LOBYTE(v14) = 0, v138) )
  {
    LOBYTE(v14) = 1;
  }
  MicrosecondCount = TcpQueryMicrosecondCount(a7, v14);
  v15 = MicrosecondCount;
  if ( !v11 )
  {
    v11 = (int *)&v197;
    LODWORD(v197) = *(_DWORD *)(v10 + 140);
    v16 = *(_QWORD *)(v10 + 472);
    v183 = (__int64)&v197;
    *((_QWORD *)&v197 + 1) = v16;
    if ( v16 )
    {
      v198 = *(_OWORD *)(v10 + 480);
      v199 = *(_DWORD *)(v10 + 496);
    }
  }
  v17 = *(_BYTE *)(v10 + 793);
  v18 = v17 & 4;
  v188 = *v11;
  if ( (a4 & 2) != 0 )
  {
    v19 = TcpHeaderSizeForSynSend((*(_BYTE *)(v10 + 795) & 2) != 0, (v17 & 0x10) != 0, v17 & 1, v18 != 0, a9);
    v20 = *(_DWORD *)(v10 + 544);
    v169 = v19;
  }
  else
  {
    v21 = *(_BYTE *)(v10 + 801);
    v169 = v18 != 0 ? 32 : 20;
    v22 = TcpComputeTcbRcvWnd(v10);
    v19 = v169;
    v20 = v22 >> v21;
  }
  *a6 = v19;
  if ( v20 > 0xFFFF )
    v20 = 0xFFFF;
  v186 = v20;
  *v190 = v19 != 20 ? 2 : 0;
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(v10 + 124) & 0xC0000) == 0x40000 && (*(_BYTE *)(v10 + 798) & 8) != 0 )
      *(_DWORD *)(v10 + 960) += v12;
    *(_QWORD *)(v10 + 384) += v12;
    v23 = *v11;
    v24 = *(_DWORD *)(v10 + 144);
    if ( *v11 - v24 < 0 )
    {
      v25 = v24 - v23;
      if ( (unsigned int)v12 < v25 )
        v25 = v12;
      *(_DWORD *)(v10 + 1120) += v25;
      v23 = *v11;
    }
    v26 = *(_WORD *)(v10 + 776);
    if ( v26 )
    {
      if ( (v26 & 8) != 0 )
      {
        v27 = v23 + v12 - *(_DWORD *)(v10 + 136);
        v28 = *(unsigned int **)(*(_QWORD *)(v10 + 928) + 24LL);
        if ( *v28 < v27 )
          *v28 = v27;
      }
      if ( (*(_BYTE *)(v10 + 776) & 0x20) != 0 )
      {
        v29 = *(_DWORD *)(v10 + 544);
        v30 = *(_QWORD *)(*(_QWORD *)(v10 + 928) + 40LL);
        if ( *(_DWORD *)(v30 + 4) > v29 )
          *(_DWORD *)(v30 + 4) = v29;
        v31 = *(_DWORD *)(v10 + 544);
        v32 = *(unsigned int **)(*(_QWORD *)(v10 + 928) + 40LL);
        if ( *v32 < v31 )
          *v32 = v31;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 928) + 40LL) + 44LL) = *(_DWORD *)(v10 + 544);
      }
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
  {
    v203 = 0LL;
    if ( byte_140236822 < 0 )
    {
      v33 = *(_DWORD *)(v10 + 120);
      v34 = *(_QWORD *)(v10 + 24);
      *(_QWORD *)&v205.Data1 = v10 + 24;
      v35 = v34;
      v36 = v33 & 8;
      if ( v36 )
      {
        v37 = 23;
      }
      else
      {
        v37 = *(_WORD *)(v34 + 24);
        *(_QWORD *)&v205.Data1 = v10 + 24;
      }
      v38 = *(_QWORD *)(v10 + 32);
      v39 = *(unsigned __int16 *)(v10 + 118);
      v161 = *(_WORD *)(v10 + 118);
      LOBYTE(v173) = v36 != 0;
      LOBYTE(v39) = v36 != 0;
      v40 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v35 + 24),
              v39,
              1,
              *(_QWORD *)(v38 + 16),
              *(_DWORD *)(v38 + 8),
              v161);
      v41 = *(_DWORD *)(v10 + 112);
      v12 = v10 + 712;
      v42 = *(_BYTE *)(v10 + 752);
      *(_QWORD *)&v204 = v40;
      if ( v41 >= 4 )
      {
        v44 = *(unsigned __int16 *)(v10 + 778);
        v45 = (*(_DWORD *)(v10 + 716) + (*(_DWORD *)v12 >> 3)) / 0x3E8u;
        if ( v44 <= v45 )
          v44 = (*(_DWORD *)(v10 + 716) + (*(_DWORD *)v12 >> 3)) / 0x3E8u;
        v43 = v45 + 56;
        v46 = v44 << v42;
        v171 = v43;
        if ( v43 > v46 )
          goto LABEL_44;
        v43 = v46;
      }
      else
      {
        v43 = *(unsigned __int16 *)(v10 + 780) << v42;
      }
      v171 = v43;
LABEL_44:
      v47 = *(_DWORD *)(v10 + 772);
      if ( v47 - 1 <= 0xFFFFFFFD && (v48 = *(_DWORD *)(v10 + 748), v47 < v48 + v43)
        || v41 < 4
        && *(_WORD *)(v10 + 780) == 1000
        && *(_BYTE *)(v10 + 789) == 4
        && (v48 = *(_DWORD *)(v10 + 748), v47 = 21000, v48 + v43 > 0x5208) )
      {
        v49 = v47 - v48;
      }
      else
      {
        v49 = v171;
      }
      v203 = (unsigned __int64)v10;
      if ( v49 > 0xEA60 )
        v49 = 60000;
      v171 = v49;
      v178 = SOCKADDR_SIZE(v37);
      v50 = SOCKADDR_SIZE(v37);
      v52 = v51;
      v53 = *(_DWORD *)v12;
      v54 = *(_DWORD *)(v10 + 504);
      v55 = *(_DWORD *)(v10 + 160);
      LOBYTE(v56) = v173;
      v57 = **(_QWORD **)&v205.Data1;
      v58 = *(_DWORD *)v183;
      v177 = v50;
      v176 = *(_DWORD *)(v10 + 760);
      v175 = *(unsigned __int8 *)(v10 + 792) >> 7;
      v193 = *(_DWORD *)(v10 + 944);
      v194 = *(_DWORD *)(v10 + 144);
      v195 = *(_DWORD *)(v10 + 136);
      LODWORD(v189) = (*(_DWORD *)(v10 + 124) >> 18) & 3;
      v59 = *(_DWORD *)(v10 + 544);
      v60 = *(_DWORD *)(v10 + 196);
      LODWORD(v174) = v59;
      v62 = *v61;
      v63 = *(_QWORD **)(v196 + 32);
      v64 = *(unsigned __int16 *)(v196 + 116);
      v180 = v62 >> 2;
      v65 = InetFormatLocalSockAddrAtDispatchLevel(v57, v56, *v63, v64);
      v167 = v53 >> 3;
      LODWORD(v12) = v179;
      v159 = v60;
      v10 = v196;
      McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v66,
        (unsigned int)&v203,
        v196,
        v159,
        v55,
        v179,
        v58,
        v167,
        v180,
        v171,
        (char)v174,
        v54,
        v52,
        v189,
        v195,
        v194,
        v193,
        v175,
        v176,
        v177,
        v65,
        v178,
        v204);
      v11 = (int *)v183;
      v13 = v192;
    }
  }
  v67 = *(_QWORD *)(v10 + 24);
  v182 = 0LL;
  v68 = (__int64 *)&v182;
  v183 = 192 * v13;
  v69 = 0LL;
  v189 = *(_QWORD *)(v67 + 128);
  v70 = *(_DWORD *)(v10 + 808);
  v174 = (__int64 *)&v182;
  if ( (v70 & 2) == 0
    && !(unsigned __int8)InetInspectReevaluateOffload(*(unsigned __int16 *)(v67 + 24), *(_QWORD *)(v10 + 904)) )
  {
    goto LABEL_130;
  }
  v71 = *(_DWORD *)(v10 + 808);
  if ( (v71 & 4) != 0
    || *(_DWORD *)(v10 + 176) + 1 > (unsigned int)v12
    || v11 != (int *)&v197
    || *(_DWORD *)(v10 + 1052)
    || (a4 & 0xFE) != 0x10
    || (*(_DWORD *)(v10 + 120) & 0x800) != 0
    || !*(_QWORD *)(v10 + 920)
    || *(_BYTE *)(*(_QWORD *)(v10 + 24) + 158LL)
    || *(int *)(v10 + 112) < 4 )
  {
    goto LABEL_130;
  }
  LOBYTE(v173) = 0;
  *(_DWORD *)(v10 + 808) = v71 | 2;
  v171 = 0;
  v178 = 0;
  v172[0] = 0;
  v175 = 0;
  SegmentationOffloadSupport = OlmQuerySegmentationOffloadSupport(
                                 v10,
                                 (unsigned int)&v175,
                                 (unsigned int)&v171,
                                 (unsigned int)&v178,
                                 (__int64)v172,
                                 (__int64)&v173);
  v73 = 0;
  if ( SegmentationOffloadSupport >= 0 )
  {
    if ( v175 <= 1 )
    {
      v74 = *(unsigned __int8 *)(v10 + 793);
      if ( (v74 & 4) != 0 && !v172[0] || (*(_DWORD *)(v10 + 808) & 0x8000) != 0 && !(_BYTE)v173 )
      {
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          v211 = 4LL;
          v213 = 4LL;
          v179 = (v74 >> 2) & 1;
          v210 = &v179;
          v180 = (*(_DWORD *)(v10 + 808) >> 15) & 1;
          v212 = &v180;
          tlgWriteTransfer_EtwWriteTransfer(&dword_14022C448, &unk_1401FBE4C, 0LL, 0LL, 4, v209);
        }
        goto LABEL_67;
      }
      if ( *(_WORD *)(v10 + 816) > 0x80u )
      {
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          LOWORD(v173) = *(_WORD *)(v10 + 816);
          v208 = 2LL;
          v207 = &v173;
          tlgWriteTransfer_EtwWriteTransfer(&dword_14022C448, &unk_1401FBE01, 0LL, 0LL, 3, v206);
        }
        goto LABEL_67;
      }
    }
    v75 = v178;
    v180 = *(_DWORD *)(v10 + 176) * (v178 - 1) + 1;
    if ( (unsigned int)v12 >= v180 )
    {
      v76 = *(_DWORD *)(v10 + 136) + *(_DWORD *)(v10 + 448) - *(_DWORD *)(v10 + 140);
      v179 = (v175 & 1) << 30;
      v173 = v191;
      v177 = v76;
      do
      {
        v77 = *(_DWORD *)(v10 + 176);
        if ( (unsigned int)v12 <= v171 )
        {
          v176 = (v77 + (_DWORD)v12 - 1) / v77;
          v80 = v176;
          if ( (unsigned int)v12 < v76 && (*(_DWORD *)(v10 + 120) & 0x40000) == 0 )
          {
            v81 = v12 - v176 * v77;
            v82 = v77 + v81;
            if ( v81 >= 0 )
              v82 = v12 - v176 * v77;
            if ( v82 )
            {
              v83 = *(_DWORD *)(v10 + 164);
              if ( v82 < v83 / 2 )
              {
                --v176;
                if ( v80 - 1 < v75 )
                  break;
                LODWORD(v12) = v12 - v82;
                if ( *(int *)(v10 + 112) >= 4 )
                {
                  *(_WORD *)(v10 + 814) = 1;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
                  {
                    v204 = 0LL;
                    if ( (byte_140236823 & 2) != 0 )
                    {
                      v84 = *(_QWORD *)(v10 + 24);
                      *(_QWORD *)&v204 = v10;
                      McTemplateK0pqpqqp_EtwWriteTransfer(
                        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                        (unsigned int)&v204,
                        v10,
                        *(_DWORD *)(v84 + 176),
                        v12,
                        *(_DWORD *)(v10 + 448),
                        *(_DWORD *)(v10 + 196),
                        v83);
                    }
                  }
                  if ( !*(_DWORD *)(v10 + 1184)
                    || (int)TcpQueryTimerTcb(v10, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(v10 + 24) + 176LL) )
                  {
                    TcpStartTimerTcbInternal(v10, 129LL, *(unsigned int *)(*(_QWORD *)(v10 + 24) + 176LL), a8, v187, 7);
                    v73 = 0;
                  }
                }
              }
            }
          }
          v79 = v12;
        }
        else
        {
          v78 = v171 / v77;
          if ( v171 / v77 > 0x4000 )
            v78 = 0x4000;
          v176 = v78;
          v79 = v78 * v77;
        }
        HIDWORD(v160) = v73;
        v158 = TcpTcbSendDatagramsComplete;
        v85 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v169);
        v86 = v174;
        *v174 = v85;
        if ( !v85 )
          break;
        v87 = *(unsigned __int16 *)(*(_QWORD *)(v85 + 16) + 10LL) + *(_QWORD *)(v85 + 16);
        *(_QWORD *)(v87 + 16) = v10;
        v88 = *((_QWORD *)v11 + 1);
        *(_QWORD *)(v87 + 24) = v88;
        *(_DWORD *)(v87 + 32) = 1;
        *(_DWORD *)(v88 + 92) = *v11;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v11 + 1) + 40LL)) <= 1 )
          __fastfail(0xEu);
        v89 = (_QWORD *)*v86;
        *(_QWORD *)&v204 = *(_QWORD *)(*v86 + 8);
        v89[26] = *(unsigned int *)(v10 + 64);
        v89[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v10 + 904));
        if ( *(_QWORD *)(v10 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v91, v90) )
          v89[35] = *(_QWORD *)(*(_QWORD *)(v10 + 1112) + 88LL);
        if ( (*(_DWORD *)(v10 + 808) & 2) != 0 )
        {
          v92 = v179 | v173 & 0xBFF00000 | *(_DWORD *)(v10 + 176) & 0xFFFFF;
          v173 = v92;
          LODWORD(v191) = v92;
          if ( v175 <= 1 )
          {
            v173 = v92 & 0xC00FFFFF;
            LODWORD(v191) = v92 & 0xC00FFFFF;
          }
          v93 = v174;
          *(_QWORD *)(*v174 + 160) = v191;
        }
        else
        {
          v93 = v174;
        }
        LOBYTE(v166) = a4;
        v94 = TcpSegmentTcbSend(
                v10,
                v87 + 16,
                (__int64)v11,
                v204,
                v79,
                v186,
                *(_WORD *)(v10 + 182),
                v169,
                v166,
                a8,
                0LL);
        v73 = 0;
        if ( v94 < 0 )
        {
          LOBYTE(v95) = 1;
          *(_QWORD *)(*v93 + 112) = 305419896LL;
          NetioDereferenceNetBufferList(*v93, v95);
          *v93 = 0LL;
          break;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v96 = TcpFindAndTransferActivityIDForSend(v87 + 16);
          if ( v96 )
          {
            v97 = 19LL;
            v98 = v96;
          }
          else
          {
            v97 = 20LL;
            v98 = v10;
          }
          TcpipTransferActivityIDToNBL(*v93, v98, v97);
          v73 = 0;
        }
        LODWORD(v12) = v12 - v79;
        v76 = v177 - v79;
        v177 -= v79;
        *(_QWORD *)(v189 + v183 + 56) += v176;
        v174 = (__int64 *)*v93;
        *v190 |= 1u;
        v99 = *(_WORD *)(v10 + 776);
        if ( v99 && (v99 & 1) != 0 )
          ++*(_QWORD *)(**(_QWORD **)(v10 + 928) + 16LL);
        ++v185;
        v184 = (__int64 *)((char *)v184 + v79);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
        {
          v205 = 0LL;
          if ( (byte_140236822 & 0x40) != 0 )
          {
            LODWORD(v160) = v76;
            *(_QWORD *)&v205.Data1 = v10;
            LODWORD(v158) = v79;
            McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_LSO, &v205, v10, v158, v160);
            v76 = v177;
            v73 = 0;
          }
        }
        v75 = v178;
      }
      while ( (unsigned int)v12 >= v180 );
      v69 = v182;
      v68 = v174;
      v13 = v192;
    }
    goto LABEL_130;
  }
LABEL_67:
  *(_DWORD *)(v10 + 808) &= ~2u;
LABEL_130:
  v100 = (char *)TcpipGlobalCountersEx;
  v101 = v13 << 8;
  *(_QWORD *)((char *)TcpipGlobalCountersEx + v101 + 96) += v184;
  *(_QWORD *)&v100[v101 + 88] += v185;
  if ( !(_DWORD)v12 && v69 )
    goto LABEL_218;
  v160 = 0LL;
  v158 = TcpTcbSendDatagramsComplete;
  *(_QWORD *)&v204 = 0LL;
  v102 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v169);
  *v68 = v102;
  if ( !v102 )
    goto LABEL_217;
  v103 = *(_QWORD *)(v102 + 16);
  v104 = *(unsigned __int16 *)(v103 + 10);
  *(_QWORD *)&v205.Data1 = v104;
  v190 = (_WORD *)(v104 + v103 + 16);
  *(_QWORD *)v190 = v10;
  if ( (_DWORD)v12 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v11 + 1) + 40LL)) <= 1 )
      __fastfail(0xEu);
    v105 = *((_QWORD *)v11 + 1);
    *(_QWORD *)(v104 + v103 + 24) = v105;
    *(_DWORD *)(v104 + v103 + 32) = 1;
    *(_DWORD *)(v105 + 92) = *v11;
  }
  else
  {
    *(_QWORD *)(v104 + v103 + 24) = 0LL;
    *(_DWORD *)(v104 + v103 + 32) = 0;
  }
  v106 = (_QWORD *)*v68;
  v185 = v106[1];
  v106[26] = *(unsigned int *)(v10 + 64);
  v106[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v10 + 904));
  if ( *(_QWORD *)(v10 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v107, 0LL) )
    v106[35] = *(_QWORD *)(*(_QWORD *)(v10 + 1112) + 88LL);
  v108 = (__int64 *)(*v174 + 8);
  v184 = v108;
  while ( 1 )
  {
    v109 = &WPP_GLOBAL_Control;
    v110 = v10 + 968;
    if ( (_DWORD)v12 )
      break;
    v111 = 0;
LABEL_153:
    if ( *(_DWORD *)(v10 + 1052) && v11 == (int *)&v197 && v111 && (*(_DWORD *)(v10 + 120) & 0x40000) == 0 )
    {
      if ( (unsigned __int8)TcpSendTrackerIsSegmentFullySacked(v110, &v204, (unsigned int)*v11, *v11 + v111, v158, v160) )
      {
        v114 = (__int64 *)*((_QWORD *)v11 + 1);
        v115 = *((_OWORD *)v11 + 1);
        v206[0] = *(_OWORD *)v11;
        v116 = (unsigned int *)*((_QWORD *)v11 + 4);
        *v11 += v111;
        v207 = v116;
        v206[1] = v115;
        TcpLocateTcbSend(v10, (int *)v206, (__int64)v11);
        LODWORD(v12) = v12 - v111;
        if ( v114 != *((__int64 **)v11 + 1) )
        {
          v117 = *(_QWORD *)&v205.Data1;
          do
          {
            v114 = (__int64 *)*v114;
            if ( v114 )
            {
              if ( _InterlockedIncrement64(v114 + 5) <= 1 )
                __fastfail(0xEu);
              ++*(_DWORD *)(v117 + v103 + 32);
            }
          }
          while ( v114 != *((__int64 **)v11 + 1) );
          v15 = MicrosecondCount;
          v10 = v196;
        }
        v108 = v184;
        goto LABEL_167;
      }
      v109 = &WPP_GLOBAL_Control;
    }
    if ( *v11 - *(_DWORD *)(v10 + 144) >= 0 )
    {
      ++*(_QWORD *)(v189 + v183 + 56);
      if ( *(_BYTE *)(*(_QWORD *)(v10 + 24) + 159LL) != 1 )
        goto LABEL_198;
      if ( (*(_DWORD *)(v10 + 124) & 0x200) != 0 )
        goto LABEL_198;
      if ( v111 != *(_DWORD *)(v10 + 176) )
        goto LABEL_198;
      v128 = *(_DWORD *)(v10 + 120);
      if ( (v128 & 0x2000000) != 0 )
        goto LABEL_198;
      if ( (*(_DWORD *)(v10 + 808) & 0x10000) != 0 )
        goto LABEL_198;
      if ( *(_WORD *)(v10 + 812) )
        goto LABEL_198;
      v124 = *v11;
      *(_DWORD *)(v10 + 120) = v128 | 0x2000000;
      *(_DWORD *)(v10 + 188) = v124;
      v126 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_198;
      }
      v127 = 13LL;
    }
    else
    {
      ++*(_DWORD *)(v189 + v183 + 64);
      if ( (*(_DWORD *)(v10 + 808) & 0x10000) != 0 )
        goto LABEL_198;
      v123 = *(_DWORD *)(v10 + 120);
      if ( (v123 & 0x2000000) == 0 )
        goto LABEL_198;
      v124 = *(_DWORD *)(v10 + 188);
      v125 = v124 - *v11;
      if ( v125 < 0 || (int)(v125 - v111) > 0 || v111 >= *(_DWORD *)(v10 + 176) && (*(_DWORD *)(v10 + 124) & 0x200) == 0 )
        goto LABEL_198;
      *(_DWORD *)(v10 + 120) = v123 & 0xFDFFFFFF;
      v126 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_198;
      }
      v127 = 12LL;
    }
    WPP_SF_qD(*((_QWORD *)v126 + 3), v127, &WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, v10, v124);
LABEL_198:
    if ( v108 == (__int64 *)(*v174 + 8) )
    {
      NetBufferMdlAndData = v185;
    }
    else
    {
      LOBYTE(v109) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v169, v109);
      v185 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_168;
    }
    LOBYTE(v166) = a4;
    if ( (int)TcpSegmentTcbSend(
                v10,
                (__int64)v190,
                (__int64)v11,
                NetBufferMdlAndData,
                v111,
                v186,
                0,
                v169,
                v166,
                a8,
                v201) < 0 )
      goto LABEL_168;
    v130 = (__int64 *)v185;
    LODWORD(v12) = v12 - v111;
    *v108 = v185;
    v108 = v130;
    v184 = v130;
    v131 = *(_WORD *)(v10 + 776);
    if ( v131 && (v131 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(v10 + 928) + 16LL);
LABEL_167:
    if ( !(_DWORD)v12 )
      goto LABEL_168;
  }
  v111 = *(_DWORD *)(v10 + 176);
  if ( (unsigned int)v12 >= v111 )
    goto LABEL_153;
  if ( (*(_DWORD *)(v10 + 120) & 0x40000) != 0 )
    goto LABEL_152;
  LODWORD(v112) = 0;
  if ( *((_QWORD *)v11 + 1) )
    v112 = *((_QWORD *)v11 + 2);
  if ( (unsigned int)v12 >= (unsigned int)v112 )
    goto LABEL_152;
  v113 = *(_DWORD *)(v10 + 164);
  if ( (unsigned int)v12 >= v113 >> 1 || v11 != (int *)&v197 )
  {
    v110 = v10 + 968;
LABEL_152:
    v111 = v12;
    goto LABEL_153;
  }
  if ( *(int *)(v10 + 112) >= 4 )
  {
    *(_WORD *)(v10 + 814) = 1;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) && (byte_140236823 & 2) != 0 )
    {
      v132 = *(_QWORD *)(v10 + 24);
      v165 = *(_DWORD *)(v10 + 196);
      v163 = *(_DWORD *)(v10 + 448);
      v203 = (unsigned __int64)v10;
      McTemplateK0pqpqqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)&v203,
        v10,
        *(_DWORD *)(v132 + 176),
        v12,
        v163,
        v165,
        v113);
    }
    if ( !*(_DWORD *)(v10 + 1184) || (int)TcpQueryTimerTcb(v10, 129LL, a8) > *(_DWORD *)(*(_QWORD *)(v10 + 24) + 176LL) )
      TcpStartTimerTcbInternal(v10, 129LL, *(unsigned int *)(*(_QWORD *)(v10 + 24) + 176LL), a8, v187, 7);
  }
LABEL_168:
  v118 = v174;
  v119 = *v174;
  if ( *v174 && (__int64 *)(v119 + 8) == v108 )
  {
    *(_QWORD *)(v119 + 112) = 305419896LL;
    LOBYTE(v119) = 1;
    NetioDereferenceNetBufferList(*v118, v119);
    *v118 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v118 )
  {
    v120 = TcpFindAndTransferActivityIDForSend(v190);
    if ( v120 )
    {
      v121 = 21LL;
      v122 = v120;
    }
    else
    {
      v121 = 22LL;
      v122 = v10;
    }
    TcpipTransferActivityIDToNBL(*v118, v122, v121);
  }
LABEL_217:
  v69 = v182;
LABEL_218:
  v133 = *(_DWORD *)(v10 + 144) - v188;
  v134 = *(unsigned int *)(v10 + 124);
  v135 = (unsigned int)(*v11 - v188);
  LODWORD(v136) = v133;
  if ( v133 >= (unsigned int)v135 )
    LODWORD(v136) = *v11 - v188;
  v137 = v135 - ((*(_DWORD *)(v10 + 124) >> 2) & 1 ^ v181 & 1) - (_DWORD)v136;
  if ( (_DWORD)v136 )
  {
    v138 = (v134 & 0xC0000) == 0x80000;
    v139 = (int *)(v10 + 144);
    if ( v133 >= (unsigned int)v135 )
      v139 = v11;
    TcpSendTrackerMarkTransmits((int *)(v10 + 968), v188, *v139, v15, v202, 2, *(_DWORD *)(v10 + 720), 0LL, v138, 0LL);
  }
  LOBYTE(v140) = 0;
  if ( v137 )
  {
    v141 = *(_DWORD *)(v10 + 144);
    v142 = v10 + 968;
    v143 = *(_BYTE *)(v10 + 792) & 7;
    v181 = v141;
    v144 = v141 + v137;
    if ( v143 != 6 )
    {
      v136 = *(_DWORD **)(v10 + 1008);
      if ( v136 )
      {
        v145 = v136[2];
        if ( (v145 & 7) == 0 && v145 >> 3 == 1 && (unsigned int)(v15 - v136[3]) < 0x3E8 )
        {
          v136[1] = v144;
          v146 = 0LL;
          v15 = *(_DWORD *)(*(_QWORD *)(v10 + 1008) + 12LL);
          goto LABEL_254;
        }
      }
    }
    Transmit = TcpSendTrackerCreateTransmit((_DWORD)v136, v141, v144, v15, 0, 1, 0);
    LOBYTE(v140) = 0;
    v146 = Transmit;
    if ( Transmit )
    {
      if ( (*(_BYTE *)(v10 + 792) & 7) == 6 )
        Bbr2OnSend((unsigned int *)(v10 + 968), Transmit);
      v149 = *(_QWORD *)(v10 + 1016);
      if ( (*(_BYTE *)(v10 + 1024) & 1) != 0 )
      {
        if ( v149 )
          v149 ^= v10 + 1016;
        else
          v149 = 0LL;
      }
      v150 = 0;
      if ( v149 )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)v146 - *(_DWORD *)(v149 - 16) < 0 )
          {
            v151 = *(_QWORD *)v149;
            if ( (*(_BYTE *)(v10 + 1024) & 1) != 0 )
            {
              if ( !v151 )
                goto LABEL_250;
              v151 ^= v149;
            }
            if ( !v151 )
            {
LABEL_250:
              v150 = 0;
              break;
            }
          }
          else
          {
            v151 = *(_QWORD *)(v149 + 8);
            if ( (*(_BYTE *)(v10 + 1024) & 1) != 0 )
            {
              if ( !v151 )
                goto LABEL_244;
              v151 ^= v149;
            }
            if ( !v151 )
            {
LABEL_244:
              v150 = 1;
              break;
            }
          }
          v149 = v151;
        }
      }
      RtlRbInsertNodeEx((PRTL_RB_TREE)(v10 + 1016), (PRTL_BALANCED_NODE)v149, v150, (PRTL_BALANCED_NODE)(v146 + 16));
      v135 = *(_QWORD *)(v10 + 1040);
      v134 = v10 + 1032;
      if ( *(_QWORD *)v135 != v10 + 1032 )
        __fastfail(3u);
      *(_QWORD *)(v146 + 40) = v134;
      v142 = v10 + 968;
      *(_QWORD *)(v146 + 48) = v135;
      *(_QWORD *)v135 = v146 + 40;
      *(_QWORD *)(v10 + 1040) = v146 + 40;
      *(_QWORD *)(v10 + 1008) = v146;
LABEL_254:
      *(_DWORD *)(v10 + 1048) += v137;
      Bbr2CheckAppLimited(v10, v135, v134, v142);
      if ( dword_14022C424 != (_DWORD)v140 && (byte_140236822 & 0x40) != 0 )
      {
        v154 = v140;
        *(_QWORD *)&v203 = v152;
        *((_QWORD *)&v203 + 1) = v140;
        LOBYTE(v154) = v146 == 0;
        LODWORD(v168) = v154;
        LODWORD(v166) = *(_DWORD *)(v10 + 1048);
        LODWORD(v164) = *(_DWORD *)(v10 + 1052);
        LODWORD(v162) = v15;
        LODWORD(v160) = v144;
        LODWORD(v158) = v153;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_SEND_TRACKER_SEND_V1,
          (__int64)&v203,
          v10,
          v158,
          v160,
          v162,
          v164,
          v166,
          v168);
        LOBYTE(v140) = 0;
      }
    }
    else if ( v69 )
    {
      v155 = v69;
      do
      {
        v155[14] = 305419896LL;
        v155 = (_QWORD *)*v155;
      }
      while ( v155 );
      LOBYTE(v148) = 1;
      NetioDereferenceNetBufferListChain(v69, v148);
      LOBYTE(v140) = 0;
      v69 = 0LL;
      *v11 = v188;
    }
  }
  if ( *v11 - *(_DWORD *)(v10 + 144) > 0 )
    *(_DWORD *)(v10 + 144) = *v11;
  if ( v11 == (int *)&v197 && *v11 != *(_DWORD *)(v10 + 140) )
    TcpUpdateTcbSendWithLocation(v10, v11);
  if ( v69 && (a4 & 0x10) != 0 )
  {
    v156 = *(_DWORD *)(v10 + 528);
    *(_DWORD *)(v10 + 120) &= 0xFFFFAFFF;
    *(_DWORD *)(v10 + 744) = v156;
    *(_BYTE *)(v10 + 180) = v140;
  }
  return v69;
}
