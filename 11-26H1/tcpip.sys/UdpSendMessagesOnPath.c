/*
 * XREFs of UdpSendMessagesOnPath
 * Callers:
 *     UdpSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     _IppDereferencePath
 *     InetChecksumPseudoHeaderAf
 *     InetDereferenceLocalAddressAf
 *     InetFastSendDatagramsOnPathAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     IpNlpDereferenceNextHop
 *     IpNlpGetNextHopFromPath
 *     IpNlpQueryPathInformation
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     NlppNextHopAddressType
 *     RtlAcquireWriteLock
 *     SOCKADDR_SIZE
 *     TcpipEtwTransferActivity
 *     UdpDereferenceEndpoint
 *     UdpParseAncillaryData
 *     UdpQueryOffloadSupport
 *     UdpSegmentMessage
 */

__int64 __fastcall UdpSendMessagesOnPath(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        volatile signed __int64 *a7,
        unsigned __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        IN_ADDR *a12,
        _QWORD *a13,
        unsigned int a14,
        _QWORD *a15,
        __int64 a16)
{
  _QWORD *v16; // r14
  volatile signed __int64 *v17; // rdi
  char v19; // si
  int v20; // r12d
  __int64 v21; // r8
  __int64 (__fastcall *v22)(__int64 *); // rax
  __int64 NextHopFromPath; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  bool v28; // zf
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  _QWORD *v32; // rax
  __int64 v33; // rsi
  _QWORD *v34; // r8
  __int64 v35; // rdi
  int v36; // r11d
  _QWORD *v37; // r9
  __int64 v38; // rcx
  ADDRESS_FAMILY *v39; // r10
  _QWORD *v40; // rax
  unsigned int v41; // edi
  _QWORD *v42; // rsi
  unsigned __int16 v43; // r12
  void (__fastcall *v44)(__int64, __m256i *, __int64, _QWORD); // rdi
  __int32 *v45; // rdx
  __int64 v46; // rax
  __int32 *v47; // r8
  __int32 S_addr; // eax
  _KPROCESS *v49; // rcx
  unsigned int v50; // eax
  __int32 v51; // ecx
  __int32 v52; // ecx
  unsigned int v53; // r9d
  _QWORD *v54; // r8
  __int64 v55; // rax
  void (__fastcall *v56)(unsigned __int16 **); // rax
  void (__fastcall *v57)(volatile signed __int64 *); // rax
  __int64 v58; // r15
  int v60; // eax
  unsigned int v61; // eax
  __int64 v62; // rax
  IN_ADDR *v63; // rax
  __int64 v64; // rcx
  ADDRESS_FAMILY *p_s_w1; // rdi
  char v66; // dl
  const IN_ADDR *v67; // r9
  unsigned __int8 ProcessId; // al
  __int64 v69; // rcx
  char v70; // r15
  int v71; // esi
  int v72; // r14d
  int v73; // edi
  char ProcessStartKey; // al
  __int64 v75; // rdx
  IN_ADDR *v76; // rax
  __int64 v77; // rcx
  const IN_ADDR *v78; // r9
  char v79; // dl
  unsigned int v80; // eax
  _KPROCESS *v81; // rcx
  unsigned int v82; // edi
  UCHAR v83; // al
  int v84; // r9d
  __int64 v85; // r8
  __int64 v86; // r10
  __int64 v87; // r11
  __int64 v88; // rax
  __int64 (__fastcall *v89)(__int64); // rax
  int PathInformation; // eax
  char v91; // al
  char v92; // cl
  char v93; // al
  __int64 v94; // rdi
  IN_ADDR *v95; // r15
  ADDRESS_FAMILY v96; // cx
  int v97; // esi
  ADDRESS_FAMILY v98; // dx
  int v99; // r8d
  int v100; // edi
  IN_ADDR *v101; // rax
  int HopAddressType; // eax
  IN_ADDR *v103; // r15
  ADDRESS_FAMILY v104; // cx
  int v105; // esi
  ADDRESS_FAMILY v106; // dx
  int v107; // r8d
  int v108; // edi
  IN_ADDR *v109; // rax
  IN_ADDR *v110; // r15
  ADDRESS_FAMILY s_w1; // cx
  int v112; // esi
  ADDRESS_FAMILY v113; // dx
  int v114; // r8d
  int v115; // edi
  IN_ADDR *v116; // rax
  SCOPE_ID v117; // [rsp+20h] [rbp-100h]
  SCOPE_ID v118; // [rsp+20h] [rbp-100h]
  __int64 v119; // [rsp+20h] [rbp-100h]
  __int64 v120; // [rsp+20h] [rbp-100h]
  __int64 v121; // [rsp+20h] [rbp-100h]
  __int64 v122; // [rsp+20h] [rbp-100h]
  __int64 v123; // [rsp+28h] [rbp-F8h]
  __int64 v124; // [rsp+30h] [rbp-F0h]
  int v125; // [rsp+38h] [rbp-E8h]
  __int64 v126; // [rsp+40h] [rbp-E0h]
  int v127; // [rsp+48h] [rbp-D8h]
  __int64 v128; // [rsp+50h] [rbp-D0h]
  __int16 v129; // [rsp+A0h] [rbp-80h]
  volatile signed __int64 *P; // [rsp+A8h] [rbp-78h]
  unsigned int v131; // [rsp+B0h] [rbp-70h]
  unsigned int v132; // [rsp+B0h] [rbp-70h]
  char v133; // [rsp+B8h] [rbp-68h]
  __int32 v134; // [rsp+BCh] [rbp-64h] BYREF
  int v135; // [rsp+C0h] [rbp-60h] BYREF
  int v136; // [rsp+C4h] [rbp-5Ch]
  int v137; // [rsp+C8h] [rbp-58h]
  _QWORD *v138; // [rsp+D0h] [rbp-50h] BYREF
  IN_ADDR *v139; // [rsp+D8h] [rbp-48h]
  int v140; // [rsp+E0h] [rbp-40h]
  int v141; // [rsp+E4h] [rbp-3Ch]
  __int64 v142; // [rsp+E8h] [rbp-38h]
  __int32 *v143; // [rsp+F0h] [rbp-30h] BYREF
  IN_ADDR *v144; // [rsp+F8h] [rbp-28h]
  ADDRESS_FAMILY *v145; // [rsp+100h] [rbp-20h]
  _QWORD *v146; // [rsp+108h] [rbp-18h]
  __int64 v147; // [rsp+110h] [rbp-10h]
  _QWORD v148[18]; // [rsp+120h] [rbp+0h] BYREF
  __m256i LockHandle; // [rsp+1B0h] [rbp+90h] BYREF
  unsigned __int128 v150; // [rsp+1D0h] [rbp+B0h] BYREF
  __int128 v151; // [rsp+1E0h] [rbp+C0h] BYREF
  __int128 v152; // [rsp+1F0h] [rbp+D0h]
  _BYTE v153[20]; // [rsp+200h] [rbp+E0h] BYREF

  v16 = a3;
  v17 = a7;
  v19 = a2;
  v20 = a1;
  v146 = a13;
  v147 = a6;
  v138 = a3;
  v21 = 0LL;
  v142 = a9;
  v144 = a12;
  v133 = a2;
  P = a7;
  v135 = 0;
  if ( a1 < 0 )
  {
    v33 = 0LL;
    goto LABEL_43;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, 0LL) )
  {
    v62 = *a5;
    if ( *(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL) )
    {
      LODWORD(v62) = HIDWORD(KeGetPcr()[1].LockArray);
      v20 = -1073741634;
      a2 = 320 * v62;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v62 + 10);
      if ( unk_140236828 < 0 )
      {
        v63 = InetFormatLocalSockAddrAtDispatchLevel(v16[5], v16[5] != a4, v16[13], *((_WORD *)v16 + 84));
        v64 = v16[5];
        p_s_w1 = &v63->S_un.S_un_w.s_w1;
        v66 = v64 != a4;
        LOWORD(v64) = *(_WORD *)(v64 + 24);
        v67 = (const IN_ADDR *)a5[2];
        v117.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)*((_DWORD *)a5 + 2);
        v144 = v63;
        v139 = InetFormatSockAddrAtDispatchLevel(v64, v66, 1, v67, v117, a8);
        if ( dword_14022C424 )
        {
          *(_OWORD *)LockHandle.m256i_i8 = 0LL;
          if ( unk_140236828 < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v16[6]);
            v69 = *a5;
            v70 = ProcessId;
            *(_OWORD *)LockHandle.m256i_i8 = (unsigned __int64)v16;
            v71 = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
            v72 = SOCKADDR_SIZE(v139->S_un.S_un_w.s_w1);
            v73 = SOCKADDR_SIZE(*p_s_w1);
            ProcessStartKey = PsGetProcessStartKey((PEPROCESS)v138[6]);
            v125 = v72;
            v16 = v138;
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v75,
              (const GUID *)&LockHandle,
              2,
              (char)v138,
              v73,
              (__int64)v144,
              v125,
              (__int64)v139,
              v127,
              v70,
              v71,
              ProcessStartKey);
          }
        }
        v17 = a7;
      }
      goto LABEL_100;
    }
  }
  if ( a14 )
  {
    v20 = UdpParseAncillaryData((__int64)v16, *(_WORD *)(a4 + 24), v146, a14, a16);
    if ( v20 < 0 )
    {
LABEL_100:
      v33 = 0LL;
      v21 = 0LL;
      goto LABEL_43;
    }
  }
  if ( v19 )
  {
LABEL_10:
    a2 = a16 + 8;
    v24 = *(unsigned int *)(a16 + 8);
    v25 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
    {
      v25 = 65507LL;
    }
    if ( v24 > v25 )
    {
      v17 = P;
      v20 = -1073741811;
      v33 = 0LL;
      v21 = 0LL;
      goto LABEL_43;
    }
    v137 = 0;
    if ( (_DWORD)v24 )
    {
      v93 = *(_BYTE *)(a16 + 26);
      if ( (v93 & 1) == 0 )
      {
        UdpQueryOffloadSupport((__int64)v16, a4, (__int64)a5, v17, a8, (v93 & 4) != 0, a16 + 8);
        if ( *(_DWORD *)(a16 + 16) )
        {
          if ( !v19 )
          {
            *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(a4, **(_QWORD **)(*a5 + 16), a5[2], 17);
          }
        }
      }
    }
    if ( (v16[3] & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
    {
      LOWORD(v141) = 6;
    }
    else
    {
      v141 = 0xFFFF;
      *(_WORD *)(a16 + 24) = 0;
    }
    v26 = *((unsigned __int16 *)v16 + 84);
    LOWORD(v135) = *((_WORD *)v16 + 84);
    HIWORD(v135) = a8;
    if ( v19 )
    {
      v28 = *(_WORD *)(a4 + 24) == 23;
      v140 = *((_DWORD *)v16 + 71);
      if ( !v28 )
      {
LABEL_20:
        v20 = 0;
        v32 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                          qword_140230878,
                          80LL,
                          8LL,
                          64LL,
                          (__int64)UdpSendMessagesDatagramsComplete,
                          0LL);
        LockHandle.m256i_i64[0] = (__int64)v32;
        v33 = (__int64)v32;
        v138 = v32;
        v34 = v32;
        if ( v32 )
        {
          v35 = (__int64)(v32 + 1);
          v143 = (__int32 *)(v32 + 1);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v37 = a15;
            if ( a15 )
            {
              if ( Microsoft_Windows_Networking_CorrelationEnabled )
              {
                TcpipEtwTransferActivity((__int64)a15, (__int64)v16, 11);
                v34 = v138;
                v37 = a15;
              }
              v36 = 26;
              v136 = 26;
            }
            else
            {
              v36 = 27;
              a15 = v16;
              v136 = 27;
              v37 = v16;
            }
          }
          else
          {
            v36 = 0;
            v136 = 0;
            v37 = 0LL;
            a15 = 0LL;
          }
          a2 = *(_QWORD *)(v33 + 16);
          v38 = *(unsigned __int16 *)(a2 + 10);
          v39 = (ADDRESS_FAMILY *)(v38 + a2 + 24);
          v145 = v39;
          *(_QWORD *)(v38 + a2 + 16) = v39;
          *(_QWORD *)v39 = a10;
          *(_QWORD *)(v38 + a2 + 32) = a11;
          *(_QWORD *)(v38 + a2 + 56) = v34;
          v21 = 0LL;
          *(_QWORD *)(v38 + a2 + 40) = v16;
          v139 = (IN_ADDR *)(v38 + a2 + 48);
          *(_QWORD *)(v38 + a2 + 64) = 1LL;
          *(_QWORD *)(v38 + a2 + 48) = 0LL;
          *(_DWORD *)(v38 + a2 + 72) = 0;
          *(_DWORD *)(v38 + a2 + 76) = *(_DWORD *)a16;
          v40 = (_QWORD *)v142;
          LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
          v131 = a2;
          v134 = 0;
          if ( v142 )
          {
            v41 = v140;
            v42 = (_QWORD *)v142;
            do
            {
              v20 = UdpSegmentMessage(
                      (__int64)v42,
                      (__int64)v39,
                      &v138,
                      (__int64 *)&v143,
                      (__int64)v16,
                      a4,
                      *((_WORD *)v16 + 84),
                      a8,
                      v41,
                      a16,
                      v42 == v40,
                      *((_BYTE *)a5 + 40) >> 7,
                      &v134,
                      a2,
                      (__int64)v37,
                      v36);
              if ( v20 < 0 )
              {
                break;
              }
              v42 = (_QWORD *)*v42;
              v39 = v145;
              v37 = a15;
              v36 = v136;
              a2 = v131;
              v40 = (_QWORD *)v142;
            }
            while ( v42 );
            v35 = (__int64)v143;
            v21 = 0LL;
            v33 = LockHandle.m256i_i64[0];
          }
          if ( v35 == v33 + 8 )
          {
            v17 = P;
            *(_DWORD *)(v33 + 140) = v20;
          }
          else
          {
            if ( unk_140236822 < 0 )
            {
              v76 = InetFormatLocalSockAddrAtDispatchLevel(v16[5], v16[5] != a4, v16[13], *((_WORD *)v16 + 84));
              v77 = v16[5];
              v43 = a8;
              v78 = (const IN_ADDR *)a5[2];
              v79 = v77 != a4;
              LOWORD(v77) = *(_WORD *)(v77 + 24);
              v118.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)*((_DWORD *)a5 + 2);
              v145 = &v76->S_un.S_un_w.s_w1;
              LockHandle.m256i_i64[0] = (__int64)InetFormatSockAddrAtDispatchLevel(v77, v79, 1, v78, v118, a8);
              if ( dword_14022C424 )
              {
                v150 = 0LL;
                if ( unk_140236822 < 0 )
                {
                  v80 = (unsigned int)PsGetProcessId((PEPROCESS)v16[6]);
                  v81 = (_KPROCESS *)v16[6];
                  v82 = v80;
                  v150 = (unsigned __int64)v16;
                  PsGetProcessStartKey(v81);
                  SOCKADDR_SIZE(*(_WORD *)LockHandle.m256i_i64[0]);
                  v83 = SOCKADDR_SIZE(*v145);
                  LODWORD(v128) = v82;
                  LODWORD(v126) = v84;
                  LODWORD(v124) = v83;
                  LODWORD(v123) = *v139;
                  LODWORD(v119) = v134;
                  McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    &UDP_ENDPOINT_SEND_MESSAGES_V1,
                    (const GUID *)&v150,
                    v16,
                    v119,
                    v123,
                    v124,
                    v86,
                    v126,
                    v87,
                    v128,
                    v85);
                }
              }
            }
            else
            {
              v43 = a8;
            }
            v44 = (void (__fastcall *)(__int64, __m256i *, __int64, _QWORD))qword_1402358E8;
            if ( qword_1402358E8 )
            {
              memset(&LockHandle, 0, 28);
              v151 = 0LL;
              v152 = 0LL;
              memset(v153, 0, sizeof(v153));
              v28 = *(_WORD *)(a4 + 24) == 2;
              v45 = (__int32 *)a5[2];
              v129 = *((_WORD *)v16 + 84);
              v46 = *a5;
              v143 = v45;
              v47 = **(__int32 ***)(v46 + 16);
              S_addr = v139->S_un.S_addr;
              v49 = (_KPROCESS *)v16[6];
              v142 = (__int64)v47;
              v134 = S_addr;
              if ( v28 )
              {
                if ( v49 )
                {
                  v50 = (unsigned int)PsGetProcessId(v49);
                  v45 = v143;
                  v47 = (__int32 *)v142;
                  LockHandle.m256i_i32[0] = v50;
                  S_addr = v134;
                }
                v51 = *v47;
                LockHandle.m256i_i32[1] = S_addr;
                LockHandle.m256i_i32[3] = v51;
                v52 = *v45;
                LockHandle.m256i_i16[8] = v43;
                LockHandle.m256i_i32[2] = v52;
                LockHandle.m256i_i16[9] = v129;
                *(__int64 *)((char *)&LockHandle.m256i_i64[2] + 4) = 0LL;
                v44(2058LL, &LockHandle, 28LL, 0LL);
              }
              else
              {
                v60 = 2058;
                if ( dword_140235610 != 6 )
                {
                  v60 = 2074;
                }
                v132 = v60;
                if ( v49 )
                {
                  v61 = (unsigned int)PsGetProcessId(v49);
                  v45 = v143;
                  v47 = (__int32 *)v142;
                  LODWORD(v151) = v61;
                }
                DWORD1(v151) = v134;
                DWORD2(v152) = *v47;
                DWORD2(v151) = *v45;
                HIDWORD(v152) = v47[1];
                HIDWORD(v151) = v45[1];
                *(_DWORD *)v153 = v47[2];
                LODWORD(v152) = v45[2];
                *(_DWORD *)&v153[4] = v47[3];
                DWORD1(v152) = v45[3];
                *(_WORD *)&v153[8] = v43;
                *(_WORD *)&v153[10] = v129;
                *(_QWORD *)&v153[12] = 0LL;
                v44(v132, (__m256i *)&v151, 52LL, 0LL);
              }
            }
            if ( (*(_BYTE *)(a16 + 4) & 1) != 0 )
            {
              *((_DWORD *)v138 + 32) |= 0x10000u;
            }
            v53 = a14;
            v17 = P;
            if ( (*(_BYTE *)(a16 + 26) & 8) == 0 )
            {
              v53 = 0;
            }
            v54 = v146;
            if ( (*(_BYTE *)(a16 + 26) & 8) == 0 )
            {
              v54 = 0LL;
            }
            InetFastSendDatagramsOnPathAf(
              a4,
              v33,
              (__int64)v54,
              v53,
              (__int64)v144,
              (__int64)a5,
              (__int64)P,
              17,
              (PKSPIN_LOCK)v16[9],
              (unsigned __int16 *)&v135,
              8,
              v141,
              0,
              0,
              *(_WORD *)(a16 + 24),
              v137,
              1u,
              v133,
              v16[6],
              *(_QWORD *)&v139->S_un.S_un_b.s_b1);
            v21 = 0LL;
            v20 = 259;
          }
        }
        else
        {
          v17 = P;
          v20 = -1073741670;
          v33 = 0LL;
          v21 = 0LL;
        }
        goto LABEL_43;
      }
      v31 = *((_DWORD *)v16 + 80);
    }
    else
    {
      v27 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
              *(unsigned __int16 *)(a4 + 24),
              v26,
              a8);
      v28 = *(_WORD *)(a4 + 24) == 23;
      v140 = *((_DWORD *)a5 + 3) ^ v27;
      if ( !v28 )
      {
        goto LABEL_20;
      }
      v29 = RtlCompute37Hash(*((unsigned int *)v16 + 81), *(_QWORD *)(*a5 + 16), *(unsigned __int16 *)(a4 + 72));
      v30 = RtlCompute37Hash(v29, (__int64)(a5 + 2), *(unsigned __int16 *)(a4 + 72));
      v31 = RtlCompute37Hash(v30, (__int64)&v135 + 2, 2LL);
    }
    v137 = v31;
    goto LABEL_20;
  }
  if ( (*((_DWORD *)v16 + 6) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v22 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a4 + 48) + 288LL);
    if ( (char *)v22 == (char *)IpNlpGetNextHopFromPath )
    {
      NextHopFromPath = IpNlpGetNextHopFromPath(a5);
    }
    else
    {
      NextHopFromPath = v22(a5);
    }
    v17 = (volatile signed __int64 *)NextHopFromPath;
    P = (volatile signed __int64 *)NextHopFromPath;
    goto LABEL_10;
  }
  memset(v148, 0, 0x88uLL);
  LockHandle.m256i_i64[3] = 0LL;
  LockHandle.m256i_i64[2] = (__int64)v148;
  LockHandle.m256i_i64[1] = (__int64)v144;
  v88 = *(_QWORD *)(a4 + 48);
  LockHandle.m256i_i64[0] = (__int64)a5;
  v89 = *(__int64 (__fastcall **)(__int64))(v88 + 80);
  if ( v89 == IpNlpQueryPathInformation )
  {
    PathInformation = IpNlpQueryPathInformation((__int64)&LockHandle);
  }
  else
  {
    PathInformation = v89((__int64)&LockHandle);
  }
  v20 = PathInformation;
  if ( PathInformation < 0 )
  {
    if ( unk_14023682A >= 0 )
    {
      goto LABEL_100;
    }
    v110 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(v16[5] + 24LL),
             v16[5] != a4,
             1,
             (const IN_ADDR *)a5[2],
             (SCOPE_ID)a5[1],
             a8);
    if ( !dword_14022C424 )
    {
      goto LABEL_100;
    }
    *(_OWORD *)LockHandle.m256i_i8 = 0LL;
    if ( unk_14023682A >= 0 )
    {
      goto LABEL_100;
    }
    s_w1 = v110->S_un.S_un_w.s_w1;
    LockHandle.m256i_i64[0] = (__int64)v16;
    v112 = SOCKADDR_SIZE(s_w1);
    v115 = SOCKADDR_SIZE(v113);
    v116 = InetFormatLocalSockAddrAtDispatchLevel(v16[5], v114 != 0, v16[13], *((_WORD *)v16 + 84));
    LODWORD(v122) = v115;
    McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_SEND_MESSAGES_PATH_AF_FAILURE,
      (const GUID *)&LockHandle,
      v16,
      v122,
      v116,
      v112,
      v110,
      v20);
    v17 = a7;
    v21 = 0LL;
    v33 = 0LL;
  }
  else
  {
    v91 = (LOBYTE(v148[15]) != 0 ? 2 : 0) | *(_BYTE *)(a16 + 26) & 0xFD;
    v28 = LockHandle.m256i_i32[6] == 0;
    *(_BYTE *)(a16 + 26) = v91;
    if ( !v28 || *(_WORD *)(a4 + 24) == 23 && BYTE1(v148[15]) )
    {
      v92 = 4;
    }
    else
    {
      v92 = 0;
    }
    v17 = (volatile signed __int64 *)v148[14];
    P = (volatile signed __int64 *)v148[14];
    *(_BYTE *)(a16 + 26) = v91 & 0xFB | v92;
    if ( v17 )
    {
      if ( (*((_DWORD *)v16 + 6) & 0x80u) != 0 )
      {
        goto LABEL_10;
      }
      HopAddressType = NlppNextHopAddressType(v17);
      if ( HopAddressType != 4 )
      {
        goto LABEL_10;
      }
      if ( unk_14023682A < 0 )
      {
        v103 = InetFormatSockAddrAtDispatchLevel(
                 *(_WORD *)(v16[5] + 24LL),
                 v16[5] != a4,
                 1,
                 (const IN_ADDR *)a5[2],
                 (SCOPE_ID)a5[1],
                 a8);
        if ( dword_14022C424 )
        {
          *(_OWORD *)LockHandle.m256i_i8 = 0LL;
          if ( unk_14023682A < 0 )
          {
            v104 = v103->S_un.S_un_w.s_w1;
            LockHandle.m256i_i64[0] = (__int64)v16;
            v105 = SOCKADDR_SIZE(v104);
            v108 = SOCKADDR_SIZE(v106);
            v109 = InetFormatLocalSockAddrAtDispatchLevel(v16[5], v107 != 0, v16[13], *((_WORD *)v16 + 84));
            LODWORD(v121) = v108;
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (const GUID *)&LockHandle,
              v16,
              v121,
              v109,
              v105,
              v103,
              0);
          }
        }
      }
      v17 = P;
      v20 = -1073741790;
      v33 = 0LL;
      v21 = 0LL;
    }
    else
    {
      if ( unk_14023682A < 0 )
      {
        v95 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v16[5] + 24LL),
                v16[5] != a4,
                1,
                (const IN_ADDR *)a5[2],
                (SCOPE_ID)a5[1],
                a8);
        if ( dword_14022C424 )
        {
          *(_OWORD *)LockHandle.m256i_i8 = 0LL;
          if ( unk_14023682A < 0 )
          {
            v96 = v95->S_un.S_un_w.s_w1;
            LockHandle.m256i_i64[0] = (__int64)v16;
            v97 = SOCKADDR_SIZE(v96);
            v100 = SOCKADDR_SIZE(v98);
            v101 = InetFormatLocalSockAddrAtDispatchLevel(v16[5], v99 != 0, v16[13], *((_WORD *)v16 + 84));
            LODWORD(v120) = v100;
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (const GUID *)&LockHandle,
              v16,
              v120,
              v101,
              v97,
              v95,
              0);
          }
        }
      }
      v17 = P;
      v20 = -1073741251;
      v33 = 0LL;
      v21 = 0LL;
    }
  }
LABEL_43:
  if ( a5 )
  {
    v55 = *(_QWORD *)(a4 + 48);
    *(_OWORD *)LockHandle.m256i_i8 = (unsigned __int64)a5;
    v56 = *(void (__fastcall **)(unsigned __int16 **))(v55 + 72);
    if ( v56 == IpNlpLeavePath )
    {
      IppDereferencePath((__int64)a5);
    }
    else
    {
      ((void (__fastcall *)(__m256i *, __int64, _QWORD))v56)(&LockHandle, a2, 0LL);
    }
  }
  if ( v17 )
  {
    v57 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(a4 + 48) + 128LL);
    if ( v57 == IpNlpDereferenceNextHop )
    {
      IpNlpDereferenceNextHop(v17);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int64 *, __int64, __int64))v57)(v17, a2, v21);
    }
  }
  v58 = v147;
  if ( v147 )
  {
    if ( v20 == 259 && v147 != v16[13] )
    {
      memset(&LockHandle, 0, 24);
      RtlAcquireWriteLock((__int64)v16, (_KLOCK_QUEUE_HANDLE *)&LockHandle);
      v94 = v16[13];
      v16[13] = v58;
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle);
      v58 = v94;
    }
    InetDereferenceLocalAddressAf(v16[14], v58);
  }
  if ( a4 != v16[14] )
  {
    if ( a4 )
    {
      InetDereferenceAf(a4);
    }
  }
  if ( v20 == 259 )
  {
    return (unsigned int)v20;
  }
  if ( !v33 )
  {
    UdpDereferenceEndpoint((__int64)v16);
    return (unsigned int)v20;
  }
  NetioDereferenceNetBufferListChain(v33, 0LL);
  return 259LL;
}
