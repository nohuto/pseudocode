/*
 * XREFs of TcpBeginTcbSend
 * Callers:
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpPtoTimeout
 *     TcpSackRetransmitTcbSend
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Bbr2CheckAppLimited
 *     Bbr2OnSend
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectQueryQoSFlowHandle
 *     InetInspectReevaluateOffload
 *     McTemplateK0pqpqqp_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer
 *     OlmQuerySegmentationOffloadSupport
 *     SOCKADDR_SIZE
 *     TcpComputeTcbRcvWnd
 *     TcpFindAndTransferActivityIDForSend
 *     TcpHeaderSizeForSynSend
 *     TcpipTransferActivityIDToNBL
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpSegmentTcbSend
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerIsSegmentFullySacked
 *     TcpSendTrackerMarkTransmits
 *     TcpStartTimerTcbInternal
 *     TcpUpdateTcbSendWithLocation
 *     WPP_SF_qD
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        __int128 *a2,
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
  __int128 *v11; // r12
  unsigned __int64 v12; // r15
  __int64 v13; // r13
  unsigned int v14; // edx
  bool v15; // zf
  char v16; // dl
  int v17; // ebx
  __int64 v18; // rax
  char v19; // dl
  char v20; // cl
  char v21; // al
  unsigned int v22; // edx
  char v23; // di
  unsigned int v24; // edx
  int v25; // edx
  int v26; // ecx
  unsigned int v27; // ecx
  __int16 v28; // ax
  unsigned int v29; // ecx
  unsigned int *v30; // rdx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  unsigned int v33; // ecx
  unsigned int *v34; // rdx
  int v35; // ecx
  __int64 v36; // rdx
  int v37; // ecx
  ADDRESS_FAMILY v38; // di
  __int64 v39; // r9
  IN_ADDR *v40; // rax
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
  __int64 v56; // rcx
  int v57; // edi
  int v58; // eax
  int v59; // r14d
  unsigned int *v60; // r8
  unsigned int v61; // eax
  __int64 *v62; // r8
  USHORT v63; // r9
  IN_ADDR *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 *v67; // rdi
  __int64 v68; // rsi
  int v69; // eax
  int v70; // ecx
  int v71; // eax
  __int64 v72; // r11
  unsigned int v73; // ecx
  unsigned int v74; // r9d
  unsigned int v75; // r8d
  unsigned int v76; // edi
  int v77; // esi
  unsigned int v78; // edi
  unsigned int v79; // esi
  int v80; // ecx
  int v81; // r8d
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rax
  __int64 *v85; // r8
  __int64 v86; // r13
  __int64 v87; // rcx
  _QWORD *v88; // rsi
  unsigned int v89; // esi
  __int64 *v90; // rsi
  int v91; // eax
  __int64 v92; // rdx
  __int64 v93; // rax
  int v94; // r8d
  __int64 v95; // rdx
  __int16 v96; // ax
  char *v97; // rax
  __int64 v98; // r13
  __int64 v99; // rax
  __int64 v100; // r13
  __int64 v101; // rdx
  __int64 v102; // rcx
  _QWORD *v103; // rdi
  __int64 *v104; // rsi
  WPP_TRACE_CONTROL_BLOCK **v105; // r9
  __int64 v106; // rcx
  unsigned int v107; // edi
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 *v110; // rsi
  _EVENT_DATA_DESCRIPTOR v111; // xmm1
  unsigned int *v112; // xmm0_8
  __int64 v113; // r14
  __int64 *v114; // rdi
  __int64 v115; // rdx
  __int64 v116; // rax
  int v117; // r8d
  __int64 v118; // rdx
  int v119; // ecx
  int v120; // r8d
  int v121; // eax
  WPP_TRACE_CONTROL_BLOCK *v122; // rcx
  unsigned __int16 v123; // dx
  int v124; // ecx
  __int64 NetBufferMdlAndData; // rax
  __int64 *v126; // rax
  __int16 v127; // ax
  __int64 v128; // rdx
  unsigned int v129; // r9d
  unsigned int v130; // edx
  __int64 v131; // rcx
  int v132; // r15d
  int *v133; // r8
  __int64 v134; // r11
  int v135; // r10d
  char v136; // al
  int v137; // r13d
  unsigned int v138; // eax
  _QWORD *v139; // rdi
  _QWORD *Transmit; // rax
  __int64 v141; // rdx
  unsigned __int64 v142; // rdx
  BOOLEAN v143; // r8
  unsigned __int64 v144; // rax
  _QWORD *v145; // rdx
  __int64 v146; // r9
  int v147; // r10d
  int v148; // eax
  _QWORD *v149; // rax
  int v150; // eax
  __int64 v152; // [rsp+20h] [rbp-120h]
  char v153; // [rsp+20h] [rbp-120h]
  __int64 v154; // [rsp+28h] [rbp-118h]
  USHORT v155; // [rsp+28h] [rbp-118h]
  __int64 v156; // [rsp+30h] [rbp-110h]
  __int64 v157; // [rsp+38h] [rbp-108h]
  __int64 v158; // [rsp+40h] [rbp-100h]
  char v159; // [rsp+40h] [rbp-100h]
  __int64 v160; // [rsp+48h] [rbp-F8h]
  unsigned __int8 v161; // [rsp+C0h] [rbp-80h]
  unsigned int v163; // [rsp+C4h] [rbp-7Ch] BYREF
  char v164[4]; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v165; // [rsp+CCh] [rbp-74h] BYREF
  __int64 *v166; // [rsp+D0h] [rbp-70h]
  unsigned int v167; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v168; // [rsp+DCh] [rbp-64h]
  unsigned int v169; // [rsp+E0h] [rbp-60h]
  unsigned int v170; // [rsp+E4h] [rbp-5Ch] BYREF
  int v171; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int v172; // [rsp+ECh] [rbp-54h] BYREF
  unsigned int v173; // [rsp+F0h] [rbp-50h]
  __int64 v174; // [rsp+F8h] [rbp-48h] BYREF
  __int128 *v175; // [rsp+100h] [rbp-40h]
  __int64 *v176; // [rsp+108h] [rbp-38h]
  __int64 v177; // [rsp+110h] [rbp-30h]
  unsigned int v178; // [rsp+118h] [rbp-28h]
  unsigned int v179; // [rsp+11Ch] [rbp-24h]
  int v180; // [rsp+120h] [rbp-20h]
  __int64 v181; // [rsp+128h] [rbp-18h]
  _WORD *v182; // [rsp+130h] [rbp-10h]
  __int64 v183; // [rsp+138h] [rbp-8h]
  __int64 v184; // [rsp+140h] [rbp+0h]
  int v185; // [rsp+148h] [rbp+8h]
  int v186; // [rsp+14Ch] [rbp+Ch]
  int v187; // [rsp+150h] [rbp+10h]
  __int64 v188; // [rsp+158h] [rbp+18h]
  __int128 v189; // [rsp+160h] [rbp+20h] BYREF
  __int128 v190; // [rsp+170h] [rbp+30h]
  int v191; // [rsp+180h] [rbp+40h]
  unsigned __int64 MicrosecondCount; // [rsp+188h] [rbp+48h]
  unsigned __int8 *v193; // [rsp+190h] [rbp+50h]
  __int64 v194; // [rsp+198h] [rbp+58h]
  unsigned __int128 v195; // [rsp+1A0h] [rbp+60h] BYREF
  GUID v196; // [rsp+1B0h] [rbp+70h] BYREF
  GUID v197; // [rsp+1C0h] [rbp+80h] BYREF
  _EVENT_DATA_DESCRIPTOR v198[2]; // [rsp+1D0h] [rbp+90h] BYREF
  unsigned int *v199; // [rsp+1F0h] [rbp+B0h]
  __int64 v200; // [rsp+1F8h] [rbp+B8h]
  _EVENT_DATA_DESCRIPTOR v201; // [rsp+200h] [rbp+C0h] BYREF
  int *v202; // [rsp+220h] [rbp+E0h]
  __int64 v203; // [rsp+228h] [rbp+E8h]
  unsigned int *v204; // [rsp+230h] [rbp+F0h]
  __int64 v205; // [rsp+238h] [rbp+F8h]

  v10 = a1;
  v11 = a2;
  v182 = a5;
  v194 = a10;
  v191 = 0;
  v12 = a3;
  v188 = a1;
  v13 = a7;
  v175 = a2;
  v14 = *(_DWORD *)(a1 + 124);
  v173 = v14 >> 2;
  v171 = a3;
  v179 = a7;
  v193 = a9;
  v183 = 0LL;
  v189 = 0LL;
  v176 = 0LL;
  v190 = 0LL;
  v177 = 0LL;
  v184 = a7;
  if ( !*((_DWORD *)qword_140230818 + 16 * (unsigned __int64)a7) || (v15 = (v14 & 0xC0000) == 0x40000, v16 = 0, v15) )
  {
    v16 = 1;
  }
  MicrosecondCount = TcpQueryMicrosecondCount(a7, v16);
  v17 = MicrosecondCount;
  if ( !v11 )
  {
    v11 = &v189;
    LODWORD(v189) = *(_DWORD *)(v10 + 140);
    v18 = *(_QWORD *)(v10 + 472);
    v175 = &v189;
    *((_QWORD *)&v189 + 1) = v18;
    if ( v18 )
    {
      v190 = *(_OWORD *)(v10 + 480);
      v191 = *(_DWORD *)(v10 + 496);
    }
  }
  v19 = *(_BYTE *)(v10 + 793);
  v20 = v19 & 4;
  v180 = *(_DWORD *)v11;
  if ( (a4 & 2) != 0 )
  {
    v21 = TcpHeaderSizeForSynSend((*(_BYTE *)(v10 + 795) & 2) != 0, (v19 & 0x10) != 0, v19 & 1, v20 != 0, a9);
    v22 = *(_DWORD *)(v10 + 544);
    v161 = v21;
  }
  else
  {
    v23 = *(_BYTE *)(v10 + 801);
    v161 = v20 != 0 ? 32 : 20;
    v24 = TcpComputeTcbRcvWnd(v10);
    v21 = v161;
    v22 = v24 >> v23;
  }
  *a6 = v21;
  if ( v22 > 0xFFFF )
  {
    v22 = 0xFFFF;
  }
  v178 = v22;
  *v182 = v21 != 20 ? 2 : 0;
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(v10 + 124) & 0xC0000) == 0x40000 && (*(_BYTE *)(v10 + 798) & 8) != 0 )
    {
      *(_DWORD *)(v10 + 960) += v12;
    }
    *(_QWORD *)(v10 + 384) += v12;
    v25 = *(_DWORD *)v11;
    v26 = *(_DWORD *)(v10 + 144);
    if ( *(_DWORD *)v11 - v26 < 0 )
    {
      v27 = v26 - v25;
      if ( (unsigned int)v12 < v27 )
      {
        v27 = v12;
      }
      *(_DWORD *)(v10 + 1120) += v27;
      v25 = *(_DWORD *)v11;
    }
    v28 = *(_WORD *)(v10 + 776);
    if ( v28 )
    {
      if ( (v28 & 8) != 0 )
      {
        v29 = v25 + v12 - *(_DWORD *)(v10 + 136);
        v30 = *(unsigned int **)(*(_QWORD *)(v10 + 928) + 24LL);
        if ( *v30 < v29 )
        {
          *v30 = v29;
        }
      }
      if ( (*(_BYTE *)(v10 + 776) & 0x20) != 0 )
      {
        v31 = *(_DWORD *)(v10 + 544);
        v32 = *(_QWORD *)(*(_QWORD *)(v10 + 928) + 40LL);
        if ( *(_DWORD *)(v32 + 4) > v31 )
        {
          *(_DWORD *)(v32 + 4) = v31;
        }
        v33 = *(_DWORD *)(v10 + 544);
        v34 = *(unsigned int **)(*(_QWORD *)(v10 + 928) + 40LL);
        if ( *v34 < v33 )
        {
          *v34 = v33;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 928) + 40LL) + 44LL) = *(_DWORD *)(v10 + 544);
      }
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
  {
    v195 = 0LL;
    if ( unk_140236822 < 0 )
    {
      v35 = *(_DWORD *)(v10 + 120);
      v36 = *(_QWORD *)(v10 + 24);
      *(_QWORD *)&v197.Data1 = v10 + 24;
      v37 = v35 & 8;
      if ( v37 )
      {
        v38 = 23;
      }
      else
      {
        v38 = *(_WORD *)(v36 + 24);
        *(_QWORD *)&v197.Data1 = v10 + 24;
      }
      v39 = *(_QWORD *)(v10 + 32);
      v155 = *(_WORD *)(v10 + 118);
      LOBYTE(v165) = v37 != 0;
      v40 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v36 + 24),
              v37 != 0,
              1,
              *(const IN_ADDR **)(v39 + 16),
              *(SCOPE_ID *)(v39 + 8),
              v155);
      v41 = *(_DWORD *)(v10 + 112);
      v12 = v10 + 712;
      v42 = *(_BYTE *)(v10 + 752);
      *(_QWORD *)&v196.Data1 = v40;
      if ( v41 >= 4 )
      {
        v44 = *(unsigned __int16 *)(v10 + 778);
        v45 = (*(_DWORD *)(v10 + 716) + (*(_DWORD *)v12 >> 3)) / 0x3E8u;
        if ( v44 <= v45 )
        {
          v44 = (*(_DWORD *)(v10 + 716) + (*(_DWORD *)v12 >> 3)) / 0x3E8u;
        }
        v43 = v45 + 56;
        v46 = v44 << v42;
        v163 = v43;
        if ( v43 > v46 )
        {
          goto LABEL_44;
        }
        v43 = v46;
      }
      else
      {
        v43 = *(unsigned __int16 *)(v10 + 780) << v42;
      }
      v163 = v43;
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
        v49 = v163;
      }
      v195 = (unsigned __int64)v10;
      if ( v49 > 0xEA60 )
      {
        v49 = 60000;
      }
      v163 = v49;
      v170 = SOCKADDR_SIZE(v38);
      v50 = SOCKADDR_SIZE(v38);
      v52 = v51;
      v53 = *(_DWORD *)v12;
      v54 = *(_DWORD *)(v10 + 504);
      v55 = *(_DWORD *)(v10 + 160);
      v56 = **(_QWORD **)&v197.Data1;
      v57 = *(_DWORD *)v175;
      v169 = v50;
      v168 = *(_DWORD *)(v10 + 760);
      v167 = *(unsigned __int8 *)(v10 + 792) >> 7;
      v185 = *(_DWORD *)(v10 + 944);
      v186 = *(_DWORD *)(v10 + 144);
      v187 = *(_DWORD *)(v10 + 136);
      LODWORD(v181) = (*(_DWORD *)(v10 + 124) >> 18) & 3;
      v58 = *(_DWORD *)(v10 + 544);
      v59 = *(_DWORD *)(v10 + 196);
      LODWORD(v166) = v58;
      v61 = *v60;
      v62 = *(__int64 **)(v188 + 32);
      v63 = *(_WORD *)(v188 + 116);
      v172 = v61 >> 2;
      v64 = InetFormatLocalSockAddrAtDispatchLevel(v56, v165, *v62, v63);
      v159 = v53 >> 3;
      LODWORD(v12) = v171;
      v153 = v59;
      v10 = v188;
      McTemplateK0pqqqqqqqqqqqqqqqqqbr17qbr19_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v65,
        (const GUID *)&v195,
        v188,
        v153,
        v55,
        v171,
        v57,
        v159,
        v172,
        v163,
        (char)v166,
        v54,
        v52,
        v181,
        v187,
        v186,
        v185,
        v167,
        v168,
        v169,
        (__int64)v64,
        v170,
        *(__int64 *)&v196.Data1);
      v11 = v175;
      v13 = v184;
    }
  }
  v66 = *(_QWORD *)(v10 + 24);
  v174 = 0LL;
  v67 = &v174;
  v175 = (__int128 *)(192 * v13);
  v68 = 0LL;
  v181 = *(_QWORD *)(v66 + 128);
  v69 = *(_DWORD *)(v10 + 808);
  v166 = &v174;
  if ( (v69 & 2) == 0 && !InetInspectReevaluateOffload(*(_WORD *)(v66 + 24), *(_QWORD *)(v10 + 904)) )
  {
    goto LABEL_130;
  }
  v70 = *(_DWORD *)(v10 + 808);
  if ( (v70 & 4) != 0
    || *(_DWORD *)(v10 + 176) + 1 > (unsigned int)v12
    || v11 != &v189
    || *(_DWORD *)(v10 + 1052)
    || (a4 & 0xFE) != 0x10
    || (*(_DWORD *)(v10 + 120) & 0x800) != 0
    || !*(_QWORD *)(v10 + 920)
    || *(_BYTE *)(*(_QWORD *)(v10 + 24) + 158LL)
    || *(int *)(v10 + 112) < 4 )
  {
    goto LABEL_130;
  }
  LOBYTE(v165) = 0;
  *(_DWORD *)(v10 + 808) = v70 | 2;
  v163 = 0;
  v170 = 0;
  v164[0] = 0;
  v167 = 0;
  v71 = OlmQuerySegmentationOffloadSupport(v10, &v167, &v163, (__int64)&v170, (__int64)v164, (bool *)&v165);
  v72 = 0LL;
  if ( v71 >= 0 )
  {
    if ( v167 <= 1 )
    {
      v73 = *(unsigned __int8 *)(v10 + 793);
      if ( (v73 & 4) != 0 && !v164[0] || (*(_DWORD *)(v10 + 808) & 0x8000) != 0 && !(_BYTE)v165 )
      {
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          v203 = 4LL;
          v205 = 4LL;
          v171 = (v73 >> 2) & 1;
          v202 = &v171;
          v172 = (*(_DWORD *)(v10 + 808) >> 15) & 1;
          v204 = &v172;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FBE4C, 0LL, 0LL, 4u, &v201);
        }
        goto LABEL_67;
      }
      if ( *(_WORD *)(v10 + 816) > 0x80u )
      {
        if ( (unsigned int)dword_14022C448 > 5 )
        {
          LOWORD(v165) = *(_WORD *)(v10 + 816);
          v200 = 2LL;
          v199 = &v165;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, byte_1401FBE01, 0LL, 0LL, 3u, v198);
        }
        goto LABEL_67;
      }
    }
    v74 = v170;
    v172 = *(_DWORD *)(v10 + 176) * (v170 - 1) + 1;
    if ( (unsigned int)v12 >= v172 )
    {
      v75 = *(_DWORD *)(v10 + 136) + *(_DWORD *)(v10 + 448) - *(_DWORD *)(v10 + 140);
      v171 = (v167 & 1) << 30;
      v165 = v183;
      v169 = v75;
      do
      {
        v76 = *(_DWORD *)(v10 + 176);
        if ( (unsigned int)v12 <= v163 )
        {
          v168 = (v76 + (_DWORD)v12 - 1) / v76;
          v79 = v168;
          if ( (unsigned int)v12 < v75 && (*(_DWORD *)(v10 + 120) & 0x40000) == 0 )
          {
            v80 = v12 - v168 * v76;
            v81 = v76 + v80;
            if ( v80 >= 0 )
            {
              v81 = v12 - v168 * v76;
            }
            if ( v81 )
            {
              v82 = *(unsigned int *)(v10 + 164);
              if ( v81 < *(_DWORD *)(v10 + 164) / 2 )
              {
                --v168;
                if ( v79 - 1 < v74 )
                {
                  break;
                }
                LODWORD(v12) = v12 - v81;
                if ( *(int *)(v10 + 112) >= 4 )
                {
                  *(_WORD *)(v10 + 814) = 1;
                  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
                  {
                    v196 = 0LL;
                    if ( (unk_140236823 & 2) != 0 )
                    {
                      v83 = *(_QWORD *)(v10 + 24);
                      *(_QWORD *)&v196.Data1 = v10;
                      LODWORD(v157) = *(_DWORD *)(v10 + 196);
                      LODWORD(v156) = *(_DWORD *)(v10 + 448);
                      LODWORD(v152) = *(_DWORD *)(v83 + 176);
                      McTemplateK0pqpqqp_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCP_SWS_AVOIDANCE_BEGIN,
                        &v196,
                        v10,
                        v152,
                        (unsigned int)v12,
                        v156,
                        v157,
                        v82);
                    }
                  }
                  if ( !*(_DWORD *)(v10 + 1184)
                    || (int)TcpQueryTimerTcb(v10, 129, a8) > *(_DWORD *)(*(_QWORD *)(v10 + 24) + 176LL) )
                  {
                    TcpStartTimerTcbInternal(v10, 129, *(_DWORD *)(*(_QWORD *)(v10 + 24) + 176LL), a8, v179, 7);
                    v72 = 0LL;
                  }
                }
              }
            }
          }
          v78 = v12;
        }
        else
        {
          v77 = v163 / v76;
          if ( v163 / v76 > 0x4000 )
          {
            v77 = 0x4000;
          }
          v168 = v77;
          v78 = v77 * v76;
        }
        v84 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                TcpSendNetBufferListPool,
                260LL,
                v161,
                24LL,
                (__int64)TcpTcbSendDatagramsComplete,
                v72);
        v85 = v166;
        *v166 = v84;
        if ( !v84 )
        {
          break;
        }
        v86 = *(unsigned __int16 *)(*(_QWORD *)(v84 + 16) + 10LL) + *(_QWORD *)(v84 + 16);
        *(_QWORD *)(v86 + 16) = v10;
        v87 = *((_QWORD *)v11 + 1);
        *(_QWORD *)(v86 + 24) = v87;
        *(_DWORD *)(v86 + 32) = 1;
        *(_DWORD *)(v87 + 92) = *(_DWORD *)v11;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v11 + 1) + 40LL)) <= 1 )
        {
          __fastfail(0xEu);
        }
        v88 = (_QWORD *)*v85;
        *(_QWORD *)&v196.Data1 = *(_QWORD *)(*v85 + 8);
        v88[26] = *(unsigned int *)(v10 + 64);
        v88[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v10 + 904));
        if ( *(_QWORD *)(v10 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
        {
          v88[35] = *(_QWORD *)(*(_QWORD *)(v10 + 1112) + 88LL);
        }
        if ( (*(_DWORD *)(v10 + 808) & 2) != 0 )
        {
          v89 = v171 | v165 & 0xBFF00000 | *(_DWORD *)(v10 + 176) & 0xFFFFF;
          v165 = v89;
          LODWORD(v183) = v89;
          if ( v167 <= 1 )
          {
            v165 = v89 & 0xC00FFFFF;
            LODWORD(v183) = v89 & 0xC00FFFFF;
          }
          v90 = v166;
          *(_QWORD *)(*v166 + 160) = v183;
        }
        else
        {
          v90 = v166;
        }
        LOBYTE(v158) = a4;
        v91 = TcpSegmentTcbSend(
                v10,
                v86 + 16,
                (__int64)v11,
                *(__int64 *)&v196.Data1,
                v78,
                v178,
                *(_WORD *)(v10 + 182),
                v161,
                v158,
                a8,
                0LL);
        v72 = 0LL;
        if ( v91 < 0 )
        {
          LOBYTE(v92) = 1;
          *(_QWORD *)(*v90 + 112) = 305419896LL;
          NetioDereferenceNetBufferList(*v90, v92);
          *v90 = 0LL;
          break;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v93 = TcpFindAndTransferActivityIDForSend(v86 + 16);
          if ( v93 )
          {
            v94 = 19;
            v95 = v93;
          }
          else
          {
            v94 = 20;
            v95 = v10;
          }
          TcpipTransferActivityIDToNBL(*v90, v95, v94);
          v72 = 0LL;
        }
        LODWORD(v12) = v12 - v78;
        v75 = v169 - v78;
        v169 -= v78;
        *(_QWORD *)((char *)v175 + v181 + 56) += v168;
        v166 = (__int64 *)*v90;
        *v182 |= 1u;
        v96 = *(_WORD *)(v10 + 776);
        if ( v96 && (v96 & 1) != 0 )
        {
          ++*(_QWORD *)(**(_QWORD **)(v10 + 928) + 16LL);
        }
        ++v177;
        v176 = (__int64 *)((char *)v176 + v78);
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) )
        {
          v197 = 0LL;
          if ( (unk_140236822 & 0x40) != 0 )
          {
            LODWORD(v154) = v75;
            *(_QWORD *)&v197.Data1 = v10;
            LODWORD(v152) = v78;
            McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_LSO, &v197, v10, v152, v154);
            v75 = v169;
            v72 = 0LL;
          }
        }
        v74 = v170;
      }
      while ( (unsigned int)v12 >= v172 );
      v68 = v174;
      v67 = v166;
      v13 = v184;
    }
    goto LABEL_130;
  }
LABEL_67:
  *(_DWORD *)(v10 + 808) &= ~2u;
LABEL_130:
  v97 = (char *)TcpipGlobalCountersEx;
  v98 = v13 << 8;
  *(_QWORD *)((char *)TcpipGlobalCountersEx + v98 + 96) += v176;
  *(_QWORD *)&v97[v98 + 88] += v177;
  if ( !(_DWORD)v12 && v68 )
  {
    goto LABEL_218;
  }
  *(_QWORD *)&v196.Data1 = 0LL;
  v99 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v161,
          24LL,
          (__int64)TcpTcbSendDatagramsComplete,
          0LL);
  *v67 = v99;
  if ( !v99 )
  {
    goto LABEL_217;
  }
  v100 = *(_QWORD *)(v99 + 16);
  v101 = *(unsigned __int16 *)(v100 + 10);
  *(_QWORD *)&v197.Data1 = v101;
  v182 = (_WORD *)(v101 + v100 + 16);
  *(_QWORD *)v182 = v10;
  if ( (_DWORD)v12 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)v11 + 1) + 40LL)) <= 1 )
    {
      __fastfail(0xEu);
    }
    v102 = *((_QWORD *)v11 + 1);
    *(_QWORD *)(v101 + v100 + 24) = v102;
    *(_DWORD *)(v101 + v100 + 32) = 1;
    *(_DWORD *)(v102 + 92) = *(_DWORD *)v11;
  }
  else
  {
    *(_QWORD *)(v101 + v100 + 24) = 0LL;
    *(_DWORD *)(v101 + v100 + 32) = 0;
  }
  v103 = (_QWORD *)*v67;
  v177 = v103[1];
  v103[26] = *(unsigned int *)(v10 + 64);
  v103[21] = InetInspectQueryQoSFlowHandle(*(_QWORD *)(v10 + 904));
  if ( *(_QWORD *)(v10 + 1112) && (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
  {
    v103[35] = *(_QWORD *)(*(_QWORD *)(v10 + 1112) + 88LL);
  }
  v104 = (__int64 *)(*v166 + 8);
  v176 = v104;
  while ( 1 )
  {
    v105 = &WPP_GLOBAL_Control;
    v106 = v10 + 968;
    if ( (_DWORD)v12 )
    {
      break;
    }
    v107 = 0;
LABEL_153:
    if ( *(_DWORD *)(v10 + 1052) && v11 == &v189 && v107 && (*(_DWORD *)(v10 + 120) & 0x40000) == 0 )
    {
      if ( TcpSendTrackerIsSegmentFullySacked(v106, &v196, *(_DWORD *)v11, *(_DWORD *)v11 + v107) )
      {
        v110 = (__int64 *)*((_QWORD *)v11 + 1);
        v111 = (_EVENT_DATA_DESCRIPTOR)v11[1];
        v198[0] = (_EVENT_DATA_DESCRIPTOR)*v11;
        v112 = (unsigned int *)*((_QWORD *)v11 + 4);
        *(_DWORD *)v11 += v107;
        v199 = v112;
        v198[1] = v111;
        TcpLocateTcbSend(v10, (int *)v198, (__int64)v11);
        LODWORD(v12) = v12 - v107;
        if ( v110 != *((__int64 **)v11 + 1) )
        {
          v113 = *(_QWORD *)&v197.Data1;
          do
          {
            v110 = (__int64 *)*v110;
            if ( v110 )
            {
              if ( _InterlockedIncrement64(v110 + 5) <= 1 )
              {
                __fastfail(0xEu);
              }
              ++*(_DWORD *)(v113 + v100 + 32);
            }
          }
          while ( v110 != *((__int64 **)v11 + 1) );
          v17 = MicrosecondCount;
          v10 = v188;
        }
        v104 = v176;
        goto LABEL_167;
      }
      v105 = &WPP_GLOBAL_Control;
    }
    if ( *(_DWORD *)v11 - *(_DWORD *)(v10 + 144) >= 0 )
    {
      ++*(_QWORD *)((char *)v175 + v181 + 56);
      if ( *(_BYTE *)(*(_QWORD *)(v10 + 24) + 159LL) != 1 )
      {
        goto LABEL_198;
      }
      if ( (*(_DWORD *)(v10 + 124) & 0x200) != 0 )
      {
        goto LABEL_198;
      }
      if ( v107 != *(_DWORD *)(v10 + 176) )
      {
        goto LABEL_198;
      }
      v124 = *(_DWORD *)(v10 + 120);
      if ( (v124 & 0x2000000) != 0 )
      {
        goto LABEL_198;
      }
      if ( (*(_DWORD *)(v10 + 808) & 0x10000) != 0 )
      {
        goto LABEL_198;
      }
      if ( *(_WORD *)(v10 + 812) )
      {
        goto LABEL_198;
      }
      v120 = *(_DWORD *)v11;
      *(_DWORD *)(v10 + 120) = v124 | 0x2000000;
      *(_DWORD *)(v10 + 188) = v120;
      v122 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_198;
      }
      v123 = 13;
    }
    else
    {
      ++*(_DWORD *)((char *)v175 + v181 + 64);
      if ( (*(_DWORD *)(v10 + 808) & 0x10000) != 0 )
      {
        goto LABEL_198;
      }
      v119 = *(_DWORD *)(v10 + 120);
      if ( (v119 & 0x2000000) == 0 )
      {
        goto LABEL_198;
      }
      v120 = *(_DWORD *)(v10 + 188);
      v121 = v120 - *(_DWORD *)v11;
      if ( v121 < 0 || (int)(v121 - v107) > 0 || v107 >= *(_DWORD *)(v10 + 176) && (*(_DWORD *)(v10 + 124) & 0x200) == 0 )
      {
        goto LABEL_198;
      }
      *(_DWORD *)(v10 + 120) = v119 & 0xFDFFFFFF;
      v122 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_198;
      }
      v123 = 12;
    }
    LODWORD(v152) = v120;
    WPP_SF_qD(v122->Logger, v123, (__int64)&WPP_d663ea80bdab3369c54a3a992f90f7e3_Traceguids, v10, v152);
LABEL_198:
    if ( v104 == (__int64 *)(*v166 + 8) )
    {
      NetBufferMdlAndData = v177;
    }
    else
    {
      LOBYTE(v105) = 1;
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v161, (__int64)v105);
      v177 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
      {
        goto LABEL_168;
      }
    }
    LOBYTE(v158) = a4;
    if ( (int)TcpSegmentTcbSend(
                v10,
                (__int64)v182,
                (__int64)v11,
                NetBufferMdlAndData,
                v107,
                v178,
                0,
                v161,
                v158,
                a8,
                v193) < 0 )
    {
      goto LABEL_168;
    }
    v126 = (__int64 *)v177;
    LODWORD(v12) = v12 - v107;
    *v104 = v177;
    v104 = v126;
    v176 = v126;
    v127 = *(_WORD *)(v10 + 776);
    if ( v127 && (v127 & 1) != 0 )
    {
      ++*(_QWORD *)(**(_QWORD **)(v10 + 928) + 16LL);
    }
LABEL_167:
    if ( !(_DWORD)v12 )
    {
      goto LABEL_168;
    }
  }
  v107 = *(_DWORD *)(v10 + 176);
  if ( (unsigned int)v12 >= v107 )
  {
    goto LABEL_153;
  }
  if ( (*(_DWORD *)(v10 + 120) & 0x40000) != 0 )
  {
    goto LABEL_152;
  }
  LODWORD(v108) = 0;
  if ( *((_QWORD *)v11 + 1) )
  {
    v108 = *((_QWORD *)v11 + 2);
  }
  if ( (unsigned int)v12 >= (unsigned int)v108 )
  {
    goto LABEL_152;
  }
  v109 = *(unsigned int *)(v10 + 164);
  if ( (unsigned int)v12 >= *(_DWORD *)(v10 + 164) >> 1 || v11 != &v189 )
  {
    v106 = v10 + 968;
LABEL_152:
    v107 = v12;
    goto LABEL_153;
  }
  if ( *(int *)(v10 + 112) >= 4 )
  {
    *(_WORD *)(v10 + 814) = 1;
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(v10 + 804) < 0) && (unk_140236823 & 2) != 0 )
    {
      v128 = *(_QWORD *)(v10 + 24);
      LODWORD(v157) = *(_DWORD *)(v10 + 196);
      LODWORD(v156) = *(_DWORD *)(v10 + 448);
      v195 = (unsigned __int64)v10;
      LODWORD(v152) = *(_DWORD *)(v128 + 176);
      McTemplateK0pqpqqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SWS_AVOIDANCE_BEGIN,
        (const GUID *)&v195,
        v10,
        v152,
        (unsigned int)v12,
        v156,
        v157,
        v109);
    }
    if ( !*(_DWORD *)(v10 + 1184) || (int)TcpQueryTimerTcb(v10, 129, a8) > *(_DWORD *)(*(_QWORD *)(v10 + 24) + 176LL) )
    {
      TcpStartTimerTcbInternal(v10, 129, *(_DWORD *)(*(_QWORD *)(v10 + 24) + 176LL), a8, v179, 7);
    }
  }
LABEL_168:
  v114 = v166;
  v115 = *v166;
  if ( *v166 && (__int64 *)(v115 + 8) == v104 )
  {
    *(_QWORD *)(v115 + 112) = 305419896LL;
    LOBYTE(v115) = 1;
    NetioDereferenceNetBufferList(*v114, v115);
    *v114 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v114 )
  {
    v116 = TcpFindAndTransferActivityIDForSend((__int64)v182);
    if ( v116 )
    {
      v117 = 21;
      v118 = v116;
    }
    else
    {
      v117 = 22;
      v118 = v10;
    }
    TcpipTransferActivityIDToNBL(*v114, v118, v117);
  }
LABEL_217:
  v68 = v174;
LABEL_218:
  v129 = *(_DWORD *)(v10 + 144) - v180;
  v130 = *(_DWORD *)v11 - v180;
  v131 = v129;
  if ( v129 >= v130 )
  {
    v131 = v130;
  }
  v132 = v130 - ((*(_DWORD *)(v10 + 124) >> 2) & 1 ^ v173 & 1) - v131;
  if ( (_DWORD)v131 )
  {
    v133 = (int *)(v10 + 144);
    if ( v129 >= v130 )
    {
      v133 = (int *)v11;
    }
    TcpSendTrackerMarkTransmits(
      v10 + 968,
      v180,
      *v133,
      v17,
      v194,
      2,
      *(_DWORD *)(v10 + 720),
      0LL,
      (*(_DWORD *)(v10 + 124) & 0xC0000) == 0x80000,
      0LL);
  }
  LOBYTE(v134) = 0;
  if ( v132 )
  {
    v135 = *(_DWORD *)(v10 + 144);
    v136 = *(_BYTE *)(v10 + 792) & 7;
    v173 = v135;
    v137 = v135 + v132;
    if ( v136 != 6 )
    {
      v131 = *(_QWORD *)(v10 + 1008);
      if ( v131 )
      {
        v138 = *(_DWORD *)(v131 + 8);
        if ( (v138 & 7) == 0 && v138 >> 3 == 1 && (unsigned int)(v17 - *(_DWORD *)(v131 + 12)) < 0x3E8 )
        {
          *(_DWORD *)(v131 + 4) = v137;
          v139 = 0LL;
          v17 = *(_DWORD *)(*(_QWORD *)(v10 + 1008) + 12LL);
          goto LABEL_254;
        }
      }
    }
    Transmit = TcpSendTrackerCreateTransmit(v131, v135, v137, v17, 0, 1, 0);
    LOBYTE(v134) = 0;
    v139 = Transmit;
    if ( Transmit )
    {
      if ( (*(_BYTE *)(v10 + 792) & 7) == 6 )
      {
        Bbr2OnSend((_DWORD *)(v10 + 968), (__int64)Transmit);
      }
      v142 = *(_QWORD *)(v10 + 1016);
      if ( (*(_BYTE *)(v10 + 1024) & 1) != 0 )
      {
        if ( v142 )
        {
          v142 ^= v10 + 1016;
        }
        else
        {
          v142 = 0LL;
        }
      }
      v143 = 0;
      if ( v142 )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)v139 - *(_DWORD *)(v142 - 16) < 0 )
          {
            v144 = *(_QWORD *)v142;
            if ( (*(_BYTE *)(v10 + 1024) & 1) != 0 )
            {
              if ( !v144 )
              {
                goto LABEL_250;
              }
              v144 ^= v142;
            }
            if ( !v144 )
            {
LABEL_250:
              v143 = 0;
              break;
            }
          }
          else
          {
            v144 = *(_QWORD *)(v142 + 8);
            if ( (*(_BYTE *)(v10 + 1024) & 1) != 0 )
            {
              if ( !v144 )
              {
                goto LABEL_244;
              }
              v144 ^= v142;
            }
            if ( !v144 )
            {
LABEL_244:
              v143 = 1;
              break;
            }
          }
          v142 = v144;
        }
      }
      RtlRbInsertNodeEx((PRTL_RB_TREE)(v10 + 1016), (PRTL_BALANCED_NODE)v142, v143, (PRTL_BALANCED_NODE)(v139 + 2));
      v145 = *(_QWORD **)(v10 + 1040);
      if ( *v145 != v10 + 1032 )
      {
        __fastfail(3u);
      }
      v139[5] = v10 + 1032;
      v139[6] = v145;
      *v145 = v139 + 5;
      *(_QWORD *)(v10 + 1040) = v139 + 5;
      *(_QWORD *)(v10 + 1008) = v139;
LABEL_254:
      *(_DWORD *)(v10 + 1048) += v132;
      Bbr2CheckAppLimited(v10);
      if ( dword_14022C424 != (_DWORD)v134 && (unk_140236822 & 0x40) != 0 )
      {
        v148 = v134;
        *(_QWORD *)&v195 = v146;
        *((_QWORD *)&v195 + 1) = v134;
        LOBYTE(v148) = v139 == 0LL;
        LODWORD(v160) = v148;
        LODWORD(v158) = *(_DWORD *)(v10 + 1048);
        LODWORD(v157) = *(_DWORD *)(v10 + 1052);
        LODWORD(v156) = v17;
        LODWORD(v154) = v137;
        LODWORD(v152) = v147;
        McTemplateK0pqqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_TRACKER_SEND_V1,
          (const GUID *)&v195,
          v10,
          v152,
          v154,
          v156,
          v157,
          v158,
          v160);
        LOBYTE(v134) = 0;
      }
    }
    else if ( v68 )
    {
      v149 = (_QWORD *)v68;
      do
      {
        v149[14] = 305419896LL;
        v149 = (_QWORD *)*v149;
      }
      while ( v149 );
      LOBYTE(v141) = 1;
      NetioDereferenceNetBufferListChain(v68, v141);
      LOBYTE(v134) = 0;
      v68 = 0LL;
      *(_DWORD *)v11 = v180;
    }
  }
  if ( *(_DWORD *)v11 - *(_DWORD *)(v10 + 144) > 0 )
  {
    *(_DWORD *)(v10 + 144) = *(_DWORD *)v11;
  }
  if ( v11 == &v189 && *(_DWORD *)v11 != *(_DWORD *)(v10 + 140) )
  {
    TcpUpdateTcbSendWithLocation(v10, (__int64)v11);
  }
  if ( v68 && (a4 & 0x10) != 0 )
  {
    v150 = *(_DWORD *)(v10 + 528);
    *(_DWORD *)(v10 + 120) &= 0xFFFFAFFF;
    *(_DWORD *)(v10 + 744) = v150;
    *(_BYTE *)(v10 + 180) = v134;
  }
  return v68;
}
