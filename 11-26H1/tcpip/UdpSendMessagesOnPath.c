/*
 * XREFs of UdpSendMessagesOnPath @ 0x140057760
 * Callers:
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 * Callees:
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1400343A8 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IpNlpQueryPathInformation @ 0x14003AC10 (IpNlpQueryPathInformation.c)
 *     IpNlpGetNextHopFromPath @ 0x14003B4A0 (IpNlpGetNextHopFromPath.c)
 *     InetChecksumPseudoHeaderAf @ 0x14003CC00 (InetChecksumPseudoHeaderAf.c)
 *     NlppNextHopAddressType @ 0x14003D040 (NlppNextHopAddressType.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     UdpSegmentMessage @ 0x1400F7908 (UdpSegmentMessage.c)
 *     UdpParseAncillaryData @ 0x14010E9A0 (UdpParseAncillaryData.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x14011A638 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     UdpQueryOffloadSupport @ 0x14011FD44 (UdpQueryOffloadSupport.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x14012B6B8 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        volatile signed __int64 *a7,
        unsigned __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r14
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
  __int64 v32; // rax
  __int64 v33; // rsi
  __int64 v34; // r8
  __int64 v35; // rdi
  int v36; // r11d
  __int64 v37; // r9
  __int64 v38; // rcx
  ADDRESS_FAMILY *v39; // r10
  _QWORD *v40; // rax
  int v41; // edi
  _QWORD *v42; // rsi
  __int16 v43; // r12
  void (__fastcall *v44)(__int64, __m256i *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), __int64); // rdi
  __int32 *v45; // rdx
  __int64 v46; // rax
  __int32 *v47; // r8
  __int32 v48; // eax
  struct _KPROCESS *v49; // rcx
  unsigned int v50; // eax
  __int32 v51; // ecx
  __int32 v52; // ecx
  int v53; // r9d
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 (__fastcall *v56)(); // rax
  void (__fastcall *v57)(volatile signed __int64 *); // rax
  __int64 v58; // r15
  int v60; // eax
  unsigned int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rcx
  ADDRESS_FAMILY *v66; // rdi
  int v67; // edx
  __int64 v68; // r9
  int v69; // r14d
  int v70; // edi
  int v71; // edx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // r9
  int v76; // edx
  unsigned int ProcessId; // eax
  __int64 v78; // rcx
  unsigned int v79; // edi
  UCHAR v80; // al
  int v81; // r9d
  __int64 v82; // r8
  __int64 v83; // r10
  __int64 v84; // r11
  __int64 v85; // rax
  __int64 (__fastcall *v86)(__int64); // rax
  int PathInformation; // eax
  char v88; // al
  char v89; // cl
  char v90; // al
  __int64 v91; // rcx
  ADDRESS_FAMILY *v92; // r15
  ADDRESS_FAMILY v93; // cx
  int v94; // esi
  ADDRESS_FAMILY v95; // dx
  UCHAR v96; // al
  int v97; // r8d
  __int64 v98; // rdx
  int v99; // edi
  __int64 v100; // rax
  int HopAddressType; // eax
  __int64 v102; // rcx
  ADDRESS_FAMILY *v103; // r15
  ADDRESS_FAMILY v104; // cx
  int v105; // esi
  ADDRESS_FAMILY v106; // dx
  UCHAR v107; // al
  int v108; // r8d
  __int64 v109; // rdx
  int v110; // edi
  __int64 v111; // rax
  __int64 v112; // rcx
  ADDRESS_FAMILY *v113; // r15
  ADDRESS_FAMILY v114; // cx
  int v115; // esi
  ADDRESS_FAMILY v116; // dx
  UCHAR v117; // al
  int v118; // r8d
  __int64 v119; // rdx
  int v120; // edi
  __int64 v121; // rax
  __int64 (__fastcall *v122)(_QWORD *, __int64, unsigned __int8); // [rsp+20h] [rbp-100h]
  int v123; // [rsp+20h] [rbp-100h]
  int v124; // [rsp+20h] [rbp-100h]
  __int64 v125; // [rsp+28h] [rbp-F8h]
  __int64 v126; // [rsp+30h] [rbp-F0h]
  int v127; // [rsp+38h] [rbp-E8h]
  __int64 v128; // [rsp+40h] [rbp-E0h]
  __int64 v129; // [rsp+50h] [rbp-D0h]
  __int16 v130; // [rsp+A0h] [rbp-80h]
  volatile signed __int64 *P; // [rsp+A8h] [rbp-78h]
  unsigned int v132; // [rsp+B0h] [rbp-70h]
  unsigned int v133; // [rsp+B0h] [rbp-70h]
  char v134; // [rsp+B8h] [rbp-68h]
  __int32 v135; // [rsp+BCh] [rbp-64h] BYREF
  int v136; // [rsp+C0h] [rbp-60h] BYREF
  int v137; // [rsp+C4h] [rbp-5Ch]
  int v138; // [rsp+C8h] [rbp-58h]
  __int64 v139; // [rsp+D0h] [rbp-50h] BYREF
  ADDRESS_FAMILY *v140; // [rsp+D8h] [rbp-48h]
  int v141; // [rsp+E0h] [rbp-40h]
  int v142; // [rsp+E4h] [rbp-3Ch]
  __int64 v143; // [rsp+E8h] [rbp-38h]
  __int32 *v144; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v145; // [rsp+F8h] [rbp-28h]
  ADDRESS_FAMILY *v146; // [rsp+100h] [rbp-20h]
  __int64 v147; // [rsp+108h] [rbp-18h]
  __int64 v148; // [rsp+110h] [rbp-10h]
  _QWORD v149[18]; // [rsp+120h] [rbp+0h] BYREF
  __m256i LockHandle; // [rsp+1B0h] [rbp+90h] BYREF
  __int128 v151; // [rsp+1D0h] [rbp+B0h] BYREF
  __int128 v152; // [rsp+1E0h] [rbp+C0h] BYREF
  __int128 v153; // [rsp+1F0h] [rbp+D0h]
  _BYTE v154[20]; // [rsp+200h] [rbp+E0h] BYREF

  v16 = a3;
  v17 = a7;
  v19 = a2;
  v20 = a1;
  v147 = a13;
  v148 = a6;
  v139 = a3;
  v21 = 0LL;
  v143 = a9;
  v145 = a12;
  v134 = a2;
  P = a7;
  v136 = 0;
  if ( (int)a1 < 0 )
  {
    v33 = 0LL;
    goto LABEL_43;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2) )
  {
    v62 = *a5;
    if ( *(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL) )
    {
      LODWORD(v62) = HIDWORD(KeGetPcr()[1].LockArray);
      v20 = -1073741634;
      a2 = 320 * v62;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v62 + 10);
      if ( byte_140236828 < 0 )
      {
        v63 = *(_QWORD *)(v16 + 40);
        LOBYTE(a2) = v63 != a4;
        v64 = InetFormatLocalSockAddrAtDispatchLevel(v63, a2, *(_QWORD *)(v16 + 104), *(unsigned __int16 *)(v16 + 168));
        v65 = *(_QWORD *)(v16 + 40);
        v66 = (ADDRESS_FAMILY *)v64;
        LOBYTE(v67) = v65 != a4;
        LODWORD(v65) = *(unsigned __int16 *)(v65 + 24);
        v68 = a5[2];
        v123 = *((_DWORD *)a5 + 2);
        v145 = v64;
        v140 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(v65, v67, 1, v68, v123, a8);
        if ( dword_14022C424 )
        {
          *(_OWORD *)LockHandle.m256i_i8 = 0LL;
          if ( byte_140236828 < 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v16 + 48));
            *(_OWORD *)LockHandle.m256i_i8 = (unsigned __int64)v16;
            v69 = SOCKADDR_SIZE(*v140);
            v70 = SOCKADDR_SIZE(*v66);
            PsGetProcessStartKey(*(_QWORD *)(v139 + 48));
            v127 = v69;
            v16 = v139;
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              v71,
              (unsigned int)&LockHandle,
              2,
              v139,
              v70,
              v145,
              v127,
              (__int64)v140);
          }
        }
        v17 = a7;
      }
      goto LABEL_100;
    }
  }
  if ( a14 )
  {
    v20 = UdpParseAncillaryData(v16, *(unsigned __int16 *)(a4 + 24), v147, a14, a16);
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
      v25 = 65507LL;
    if ( v24 > v25 )
    {
      v17 = P;
      v20 = -1073741811;
      v33 = 0LL;
      v21 = 0LL;
      goto LABEL_43;
    }
    v138 = 0;
    if ( (_DWORD)v24 )
    {
      v90 = *(_BYTE *)(a16 + 26);
      if ( (v90 & 1) == 0 )
      {
        UdpQueryOffloadSupport(v16, a4, (_DWORD)a5, (_DWORD)v17, a8, (v90 & 4) != 0, a16 + 8);
        if ( *(_DWORD *)(a16 + 16) )
        {
          if ( !v19 )
            *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(a4, **(_QWORD **)(*a5 + 16), a5[2], 17);
        }
      }
    }
    if ( (*(_DWORD *)(v16 + 24) & 0x40) == 0 || *(_WORD *)(a4 + 24) == 23 )
    {
      LOWORD(v142) = 6;
    }
    else
    {
      v142 = 0xFFFF;
      *(_WORD *)(a16 + 24) = 0;
    }
    v26 = *(unsigned __int16 *)(v16 + 168);
    LOWORD(v136) = *(_WORD *)(v16 + 168);
    HIWORD(v136) = a8;
    if ( v19 )
    {
      v28 = *(_WORD *)(a4 + 24) == 23;
      v141 = *(_DWORD *)(v16 + 284);
      if ( !v28 )
      {
LABEL_20:
        v20 = 0;
        v125 = 0LL;
        v122 = UdpSendMessagesDatagramsComplete;
        v32 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_140230878, 80LL, 8LL);
        LockHandle.m256i_i64[0] = v32;
        v33 = v32;
        v139 = v32;
        v34 = v32;
        if ( v32 )
        {
          v35 = v32 + 8;
          v144 = (__int32 *)(v32 + 8);
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v37 = a15;
            if ( a15 )
            {
              if ( Microsoft_Windows_Networking_CorrelationEnabled )
              {
                TcpipEtwTransferActivity(a15, v16, 11);
                v34 = v139;
                v37 = a15;
              }
              v36 = 26;
              v137 = 26;
            }
            else
            {
              v36 = 27;
              a15 = v16;
              v137 = 27;
              v37 = v16;
            }
          }
          else
          {
            v36 = 0;
            v137 = 0;
            v37 = 0LL;
            a15 = 0LL;
          }
          a2 = *(_QWORD *)(v33 + 16);
          v38 = *(unsigned __int16 *)(a2 + 10);
          v39 = (ADDRESS_FAMILY *)(v38 + a2 + 24);
          v146 = v39;
          *(_QWORD *)(v38 + a2 + 16) = v39;
          *(_QWORD *)v39 = a10;
          *(_QWORD *)(v38 + a2 + 32) = a11;
          *(_QWORD *)(v38 + a2 + 56) = v34;
          v21 = 0LL;
          *(_QWORD *)(v38 + a2 + 40) = v16;
          v140 = (ADDRESS_FAMILY *)(v38 + a2 + 48);
          *(_QWORD *)(v38 + a2 + 64) = 1LL;
          *(_QWORD *)(v38 + a2 + 48) = 0LL;
          *(_DWORD *)(v38 + a2 + 72) = 0;
          *(_DWORD *)(v38 + a2 + 76) = *(_DWORD *)a16;
          v40 = (_QWORD *)v143;
          LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
          v132 = a2;
          v135 = 0;
          if ( v143 )
          {
            v41 = v141;
            v42 = (_QWORD *)v143;
            do
            {
              v20 = UdpSegmentMessage(
                      (_DWORD)v42,
                      (_DWORD)v39,
                      (unsigned int)&v139,
                      (unsigned int)&v144,
                      v16,
                      a4,
                      *(_WORD *)(v16 + 168),
                      a8,
                      v41,
                      a16,
                      v42 == v40,
                      *((_BYTE *)a5 + 40) >> 7,
                      (__int64)&v135,
                      a2,
                      v37,
                      v36);
              if ( v20 < 0 )
                break;
              v42 = (_QWORD *)*v42;
              LODWORD(v39) = (_DWORD)v146;
              v37 = a15;
              v36 = v137;
              a2 = v132;
              v40 = (_QWORD *)v143;
            }
            while ( v42 );
            v35 = (__int64)v144;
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
            if ( byte_140236822 < 0 )
            {
              v72 = *(_QWORD *)(v16 + 40);
              LOBYTE(a2) = v72 != a4;
              v73 = InetFormatLocalSockAddrAtDispatchLevel(
                      v72,
                      a2,
                      *(_QWORD *)(v16 + 104),
                      *(unsigned __int16 *)(v16 + 168));
              v74 = *(_QWORD *)(v16 + 40);
              v43 = a8;
              v75 = a5[2];
              LOBYTE(v76) = v74 != a4;
              LODWORD(v74) = *(unsigned __int16 *)(v74 + 24);
              v124 = *((_DWORD *)a5 + 2);
              v146 = (ADDRESS_FAMILY *)v73;
              LockHandle.m256i_i64[0] = InetFormatSockAddrAtDispatchLevel(v74, v76, 1, v75, v124, a8);
              if ( dword_14022C424 )
              {
                v151 = 0LL;
                if ( byte_140236822 < 0 )
                {
                  ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v16 + 48));
                  v78 = *(_QWORD *)(v16 + 48);
                  v79 = ProcessId;
                  v151 = (unsigned __int64)v16;
                  PsGetProcessStartKey(v78);
                  SOCKADDR_SIZE(*(_WORD *)LockHandle.m256i_i64[0]);
                  v80 = SOCKADDR_SIZE(*v146);
                  LODWORD(v129) = v79;
                  LODWORD(v128) = v81;
                  LODWORD(v126) = v80;
                  LODWORD(v125) = *(_DWORD *)v140;
                  LODWORD(v122) = v135;
                  McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
                    (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                    (__int64)&UDP_ENDPOINT_SEND_MESSAGES_V1,
                    (__int64)&v151,
                    v16,
                    v122,
                    v125,
                    v126,
                    v83,
                    v128,
                    v84,
                    v129,
                    v82);
                }
              }
            }
            else
            {
              v43 = a8;
            }
            v44 = (void (__fastcall *)(__int64, __m256i *, __int64, _QWORD, __int64 (__fastcall *)(_QWORD *, __int64, unsigned __int8), __int64))qword_1402358E8;
            if ( qword_1402358E8 )
            {
              memset(&LockHandle, 0, 28);
              v152 = 0LL;
              v153 = 0LL;
              memset(v154, 0, sizeof(v154));
              v28 = *(_WORD *)(a4 + 24) == 2;
              v45 = (__int32 *)a5[2];
              v130 = *(_WORD *)(v16 + 168);
              v46 = *a5;
              v144 = v45;
              v47 = **(__int32 ***)(v46 + 16);
              v48 = *(_DWORD *)v140;
              v49 = *(struct _KPROCESS **)(v16 + 48);
              v143 = (__int64)v47;
              v135 = v48;
              if ( v28 )
              {
                if ( v49 )
                {
                  v50 = (unsigned int)PsGetProcessId(v49);
                  v45 = v144;
                  v47 = (__int32 *)v143;
                  LockHandle.m256i_i32[0] = v50;
                  v48 = v135;
                }
                v51 = *v47;
                LockHandle.m256i_i32[1] = v48;
                LockHandle.m256i_i32[3] = v51;
                v52 = *v45;
                LockHandle.m256i_i16[8] = v43;
                LockHandle.m256i_i32[2] = v52;
                LockHandle.m256i_i16[9] = v130;
                *(__int64 *)((char *)&LockHandle.m256i_i64[2] + 4) = 0LL;
                v44(2058LL, &LockHandle, 28LL, 0LL, v122, v125);
              }
              else
              {
                v60 = 2058;
                if ( dword_140235610 != 6 )
                  v60 = 2074;
                v133 = v60;
                if ( v49 )
                {
                  v61 = (unsigned int)PsGetProcessId(v49);
                  v45 = v144;
                  v47 = (__int32 *)v143;
                  LODWORD(v152) = v61;
                }
                DWORD1(v152) = v135;
                DWORD2(v153) = *v47;
                DWORD2(v152) = *v45;
                HIDWORD(v153) = v47[1];
                HIDWORD(v152) = v45[1];
                *(_DWORD *)v154 = v47[2];
                LODWORD(v153) = v45[2];
                *(_DWORD *)&v154[4] = v47[3];
                DWORD1(v153) = v45[3];
                *(_WORD *)&v154[8] = v43;
                *(_WORD *)&v154[10] = v130;
                *(_QWORD *)&v154[12] = 0LL;
                v44(v133, (__m256i *)&v152, 52LL, 0LL, v122, v125);
              }
            }
            if ( (*(_BYTE *)(a16 + 4) & 1) != 0 )
              *(_DWORD *)(v139 + 128) |= 0x10000u;
            v53 = a14;
            v17 = P;
            if ( (*(_BYTE *)(a16 + 26) & 8) == 0 )
              v53 = 0;
            v54 = v147;
            if ( (*(_BYTE *)(a16 + 26) & 8) == 0 )
              v54 = 0LL;
            InetFastSendDatagramsOnPathAf(
              a4,
              (_QWORD *)v33,
              v54,
              v53,
              v145,
              (__int64)a5,
              (__int64)P,
              0x11u,
              *(KSPIN_LOCK **)(v16 + 72),
              (__int16 *)&v136,
              8,
              v142,
              0,
              0,
              *(_WORD *)(a16 + 24),
              v138,
              1u,
              v134,
              *(_QWORD *)(v16 + 48),
              *(_QWORD *)v140);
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
      v31 = *(_DWORD *)(v16 + 320);
    }
    else
    {
      v27 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
              *(unsigned __int16 *)(a4 + 24),
              v26,
              a8);
      v28 = *(_WORD *)(a4 + 24) == 23;
      v141 = *((_DWORD *)a5 + 3) ^ v27;
      if ( !v28 )
        goto LABEL_20;
      v29 = RtlCompute37Hash(*(unsigned int *)(v16 + 324), *(_QWORD *)(*a5 + 16), *(unsigned __int16 *)(a4 + 72));
      v30 = RtlCompute37Hash(v29, a5 + 2, *(unsigned __int16 *)(a4 + 72));
      v31 = RtlCompute37Hash(v30, (char *)&v136 + 2, 2LL);
    }
    v138 = v31;
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(v16 + 24) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v22 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a4 + 48) + 288LL);
    if ( (char *)v22 == (char *)IpNlpGetNextHopFromPath )
      NextHopFromPath = IpNlpGetNextHopFromPath(a5);
    else
      NextHopFromPath = v22(a5);
    LODWORD(v17) = NextHopFromPath;
    P = (volatile signed __int64 *)NextHopFromPath;
    goto LABEL_10;
  }
  memset(v149, 0, 0x88uLL);
  LockHandle.m256i_i64[3] = 0LL;
  LockHandle.m256i_i64[2] = (__int64)v149;
  LockHandle.m256i_i64[1] = v145;
  v85 = *(_QWORD *)(a4 + 48);
  LockHandle.m256i_i64[0] = (__int64)a5;
  v86 = *(__int64 (__fastcall **)(__int64))(v85 + 80);
  if ( v86 == IpNlpQueryPathInformation )
    PathInformation = IpNlpQueryPathInformation((__int64)&LockHandle);
  else
    PathInformation = v86((__int64)&LockHandle);
  v20 = PathInformation;
  if ( PathInformation < 0 )
  {
    if ( byte_14023682A >= 0 )
      goto LABEL_100;
    v112 = *(_QWORD *)(v16 + 40);
    LOBYTE(a2) = v112 != a4;
    v113 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                               *(unsigned __int16 *)(v112 + 24),
                               a2,
                               1,
                               a5[2],
                               *((_DWORD *)a5 + 2),
                               a8);
    if ( !dword_14022C424 )
      goto LABEL_100;
    *(_OWORD *)LockHandle.m256i_i8 = 0LL;
    if ( byte_14023682A >= 0 )
      goto LABEL_100;
    v114 = *v113;
    LockHandle.m256i_i64[0] = v16;
    v115 = SOCKADDR_SIZE(v114);
    v117 = SOCKADDR_SIZE(v116);
    LOBYTE(v119) = v118 != 0;
    v120 = v117;
    v121 = InetFormatLocalSockAddrAtDispatchLevel(
             *(_QWORD *)(v16 + 40),
             v119,
             *(_QWORD *)(v16 + 104),
             *(unsigned __int16 *)(v16 + 168));
    McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
      (unsigned int)&LockHandle,
      v16,
      v120,
      v121,
      v115,
      (__int64)v113,
      v20);
    v17 = a7;
    v21 = 0LL;
    v33 = 0LL;
  }
  else
  {
    v88 = (LOBYTE(v149[15]) != 0 ? 2 : 0) | *(_BYTE *)(a16 + 26) & 0xFD;
    v28 = LockHandle.m256i_i32[6] == 0;
    *(_BYTE *)(a16 + 26) = v88;
    if ( !v28 || *(_WORD *)(a4 + 24) == 23 && BYTE1(v149[15]) )
      v89 = 4;
    else
      v89 = 0;
    v17 = (volatile signed __int64 *)v149[14];
    P = (volatile signed __int64 *)v149[14];
    *(_BYTE *)(a16 + 26) = v88 & 0xFB | v89;
    if ( v17 )
    {
      if ( (*(_DWORD *)(v16 + 24) & 0x80u) != 0 )
        goto LABEL_10;
      HopAddressType = NlppNextHopAddressType(v17);
      if ( HopAddressType != 4 )
        goto LABEL_10;
      if ( byte_14023682A < 0 )
      {
        v102 = *(_QWORD *)(v16 + 40);
        LOBYTE(a2) = v102 != a4;
        v103 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                   *(unsigned __int16 *)(v102 + 24),
                                   a2,
                                   1,
                                   a5[2],
                                   *((_DWORD *)a5 + 2),
                                   a8);
        if ( dword_14022C424 )
        {
          *(_OWORD *)LockHandle.m256i_i8 = 0LL;
          if ( byte_14023682A < 0 )
          {
            v104 = *v103;
            LockHandle.m256i_i64[0] = v16;
            v105 = SOCKADDR_SIZE(v104);
            v107 = SOCKADDR_SIZE(v106);
            LOBYTE(v109) = v108 != 0;
            v110 = v107;
            v111 = InetFormatLocalSockAddrAtDispatchLevel(
                     *(_QWORD *)(v16 + 40),
                     v109,
                     *(_QWORD *)(v16 + 104),
                     *(unsigned __int16 *)(v16 + 168));
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)&LockHandle,
              v16,
              v110,
              v111,
              v105,
              (__int64)v103,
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
      if ( byte_14023682A < 0 )
      {
        v91 = *(_QWORD *)(v16 + 40);
        LOBYTE(a2) = v91 != a4;
        v92 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v91 + 24),
                                  a2,
                                  1,
                                  a5[2],
                                  *((_DWORD *)a5 + 2),
                                  a8);
        if ( dword_14022C424 )
        {
          *(_OWORD *)LockHandle.m256i_i8 = 0LL;
          if ( byte_14023682A < 0 )
          {
            v93 = *v92;
            LockHandle.m256i_i64[0] = v16;
            v94 = SOCKADDR_SIZE(v93);
            v96 = SOCKADDR_SIZE(v95);
            LOBYTE(v98) = v97 != 0;
            v99 = v96;
            v100 = InetFormatLocalSockAddrAtDispatchLevel(
                     *(_QWORD *)(v16 + 40),
                     v98,
                     *(_QWORD *)(v16 + 104),
                     *(unsigned __int16 *)(v16 + 168));
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)&LockHandle,
              v16,
              v99,
              v100,
              v94,
              (__int64)v92,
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
    v56 = *(__int64 (__fastcall **)())(v55 + 72);
    if ( v56 == IpNlpLeavePath )
      IppDereferencePath((__int64)a5);
    else
      ((void (__fastcall *)(__m256i *, __int64, _QWORD))v56)(&LockHandle, a2, 0LL);
  }
  if ( v17 )
  {
    v57 = *(void (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)(a4 + 48) + 128LL);
    if ( v57 == IpNlpDereferenceNextHop )
      IpNlpDereferenceNextHop(v17);
    else
      ((void (__fastcall *)(volatile signed __int64 *, __int64, __int64))v57)(v17, a2, v21);
  }
  v58 = v148;
  if ( v148 )
  {
    if ( v20 == 259 && v148 != *(_QWORD *)(v16 + 104) )
    {
      memset(&LockHandle, 0, 24);
      RtlAcquireWriteLock(v16, &LockHandle);
      *(_QWORD *)(v16 + 104) = v58;
      KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)&LockHandle);
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(v16 + 112));
  }
  if ( a4 != *(_QWORD *)(v16 + 112) )
  {
    if ( a4 )
      InetDereferenceAf(a4);
  }
  if ( v20 == 259 )
    return (unsigned int)v20;
  if ( !v33 )
  {
    UdpDereferenceEndpoint(v16);
    return (unsigned int)v20;
  }
  NetioDereferenceNetBufferListChain(v33, 0LL);
  return 259LL;
}
