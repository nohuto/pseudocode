/*
 * XREFs of WfpAleAuthorizeReceive @ 0x1C0025830
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     CheckAcceptBypass @ 0x1C00276C0 (CheckAcceptBypass.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0143EAC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0143FA0 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0147FE0 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 *     WPP_SF_sd @ 0x1C01540F0 (WPP_SF_sd_ea_1C01540F0.c)
 */

__int64 __fastcall WfpAleAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned int *a7,
        __int16 a8,
        __int64 a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14,
        NET_BUFFER_LIST *a15,
        int a16,
        __int64 a17,
        __int64 a18,
        _DWORD *a19,
        __int64 a20,
        __int64 a21)
{
  char v23; // r8
  char v24; // dl
  char v25; // r9
  int v26; // r11d
  unsigned int **v27; // rax
  int v28; // ecx
  __int16 v29; // r13
  __int16 v30; // dx
  __int64 v31; // rax
  __int64 v32; // r14
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int64 v39; // rcx
  unsigned int *v40; // r12
  __int64 v41; // rbx
  int v43; // r10d
  __int64 *v44; // rax
  int v45; // ecx
  __int16 v46; // dx
  int v47; // r8d
  NTSTATUS v48; // eax
  int v49; // eax
  __int16 v50; // r10
  __int64 v51; // rcx
  __int16 v52; // r8
  int v53; // eax
  __int16 v54; // r10
  __int64 v55; // rcx
  __int16 v56; // r8
  char v57; // [rsp+110h] [rbp-80h]
  char v58; // [rsp+111h] [rbp-7Fh]
  char v59; // [rsp+112h] [rbp-7Eh]
  unsigned __int16 v61; // [rsp+118h] [rbp-78h]
  __int64 v64; // [rsp+140h] [rbp-50h] BYREF
  __int64 v65; // [rsp+148h] [rbp-48h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+150h] [rbp-40h]
  __int64 v67; // [rsp+158h] [rbp-38h]
  void *v68; // [rsp+160h] [rbp-30h]
  volatile signed __int32 *v69; // [rsp+168h] [rbp-28h] BYREF
  volatile signed __int32 *v70; // [rsp+170h] [rbp-20h]
  int *v71; // [rsp+178h] [rbp-18h]
  __int64 v72; // [rsp+180h] [rbp-10h]
  int v73; // [rsp+188h] [rbp-8h] BYREF
  unsigned int *v74; // [rsp+190h] [rbp+0h]
  UINT64 context; // [rsp+198h] [rbp+8h] BYREF
  int v76; // [rsp+1A0h] [rbp+10h] BYREF
  __int64 v77; // [rsp+1A8h] [rbp+18h]
  _DWORD *v78; // [rsp+1B0h] [rbp+20h]
  __int64 v79; // [rsp+1B8h] [rbp+28h]
  _OWORD v80[21]; // [rsp+1C0h] [rbp+30h] BYREF
  __int64 v81[5]; // [rsp+310h] [rbp+180h] BYREF

  netBufferList = a15;
  v72 = a18;
  v78 = a19;
  v67 = a20;
  v79 = a21;
  LODWORD(v81[0]) = 0;
  memset(&v81[1], 0, 0x20uLL);
  v23 = 0;
  v65 = 0LL;
  v24 = 0;
  v64 = 0LL;
  v25 = 0;
  v58 = 0;
  v59 = 0;
  v57 = 0;
  if ( a10 && a17 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
      _InterlockedOr((volatile signed __int32 *)(a17 + 32), 0x2000000u);
    v48 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &context);
    if ( !v48
      && (*(_DWORD *)(a17 + 32) & 0x2000000) != 0
      && (_DWORD)context == *(_DWORD *)(*(_QWORD *)(a1 + 448) + 152LL) )
    {
      v23 = 1;
      v58 = 1;
    }
    else
    {
      v23 = 0;
      v58 = 0;
      if ( v48 == -1073741275 && (*(_DWORD *)(a17 + 32) & 0x2000000) == 0 )
      {
        v25 = 0;
LABEL_67:
        v24 = 1;
LABEL_68:
        v59 = v24;
        v57 = v25;
        goto LABEL_2;
      }
      if ( v48 )
      {
LABEL_82:
        v25 = 0;
        v24 = 0;
        goto LABEL_68;
      }
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (context & 0x4000000000000000LL) != 0 )
    {
      v25 = 1;
      goto LABEL_67;
    }
    goto LABEL_82;
  }
LABEL_2:
  if ( a2 == 2 )
  {
    v61 = 44;
    v70 = &dword_1C01C7584;
    v26 = 0;
    v76 = 3;
    v69 = &dword_1C01C7588;
    v71 = &dword_1C01C7594;
    v68 = &unk_1C01900EC;
    v27 = *(unsigned int ***)(a5 + 16);
    v73 = 3;
    LODWORD(v77) = _byteswap_ulong(**v27);
    LODWORD(v74) = _byteswap_ulong(*a7);
    if ( a17 && a17 != -136 )
    {
      v28 = *(_DWORD *)(a17 + 168);
      if ( (v28 & 1) != 0 )
        v26 = 2;
      if ( (v28 & 0x800) != 0 )
        v26 |= 0x10000u;
    }
    if ( a10 )
      v26 |= 1u;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v26 |= 0x10u;
    if ( v23 )
      v26 |= 0x400000u;
    if ( v24 )
      v26 |= 0x800000u;
    if ( v25 )
      v26 |= 0x1000000u;
    v29 = a6;
    if ( a3 == 1 )
      v30 = *(unsigned __int8 *)(a9 + 4);
    else
      v30 = a6;
    v31 = CheckAcceptBypass(a1, a1, 2, a5, v30, a3, a4, v26, v81);
  }
  else
  {
    v76 = 11;
    v61 = 46;
    v43 = 0;
    v73 = 11;
    v70 = &dword_1C01C75A8;
    v69 = &dword_1C01C75AC;
    v71 = &dword_1C01C75B8;
    v68 = &unk_1C019013A;
    v44 = *(__int64 **)(a5 + 16);
    v74 = a7;
    v77 = *v44;
    if ( a17 && a17 != -136 )
    {
      v45 = *(_DWORD *)(a17 + 168);
      if ( (v45 & 1) != 0 )
        v43 = 2;
      if ( (v45 & 0x800) != 0 )
        v43 |= 0x10000u;
    }
    if ( a10 )
      v43 |= 1u;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      v43 |= 0x10u;
    if ( v23 )
      v43 |= 0x400000u;
    if ( v24 )
      v43 |= 0x800000u;
    if ( v25 )
      v43 |= 0x1000000u;
    v29 = a6;
    if ( a3 == 58 && a2 == 23 )
      v46 = *(unsigned __int8 *)(a9 + 4);
    else
      v46 = a6;
    v31 = CheckAcceptBypass(a1, a1, 23, a5, v46, a3, a4, v43, v81);
  }
  LODWORD(v32) = v31;
  if ( v31 )
    goto LABEL_27;
  if ( LODWORD(v81[0]) != 4097 )
  {
    memset(v80, 0, sizeof(v80));
    HIDWORD(v80[0]) = 5;
    *(_QWORD *)&v80[1] = 0LL;
    LOWORD(v80[13]) = a2;
    *((_QWORD *)&v80[13] + 1) = a5;
    LOWORD(v80[14]) = v29;
    if ( a2 == 2 )
      *(_DWORD *)((char *)&v80[14] + 2) = *a7;
    else
      *(_OWORD *)((char *)&v80[14] + 2) = *(_OWORD *)a7;
    v33 = *(_OWORD *)(a17 + 152);
    v80[5] = *(_OWORD *)(a17 + 136);
    v34 = *(_OWORD *)(a17 + 168);
    WORD1(v80[15]) = a8;
    v80[6] = v33;
    v35 = *(_OWORD *)(a17 + 184);
    BYTE8(v80[4]) = 1;
    v80[7] = v34;
    v36 = *(_OWORD *)(a17 + 200);
    *((_QWORD *)&v80[1] + 1) = WfpAlepAuthorizeReceiveCompletion;
    v80[8] = v35;
    v37 = *(_OWORD *)(a17 + 216);
    *((_QWORD *)&v80[12] + 1) = a1;
    v80[9] = v36;
    v38 = *(_OWORD *)(a17 + 232);
    v80[10] = v37;
    *(_QWORD *)&v37 = *(_QWORD *)(a17 + 248);
    v80[11] = v38;
    *(_QWORD *)&v80[12] = v37;
    memset(v81, 0, sizeof(v81));
    v39 = *(_QWORD *)(a5 + 8);
    LODWORD(v81[0]) = 4097;
    v32 = WfpAlepAuthorizeReceive(
            a1,
            v61,
            (_DWORD)v68,
            a2,
            a3,
            a4,
            a5,
            (__int64)&v76,
            v29,
            *(_BYTE *)(a5 + 24),
            *(_QWORD *)(v39 + 16),
            (__int64)a7,
            (__int64)&v73,
            a8,
            a9,
            (__int64)v80,
            a10,
            0,
            a11,
            a12,
            a13,
            a14,
            (__int64)netBufferList,
            a16,
            a17,
            (__int64)&v69,
            v72,
            v58,
            v59,
            v57,
            (__int64)v81,
            v67,
            v79);
    *v78 = v81[4];
    if ( !v32 )
    {
      _InterlockedIncrement(v69);
      if ( a10 )
      {
        v41 = a1;
        v40 = a7;
        if ( *(_QWORD *)v67 )
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v67 + 32LL), 0x1000000u);
        goto LABEL_28;
      }
    }
LABEL_27:
    v40 = a7;
    v41 = a1;
    goto LABEL_28;
  }
  v41 = a1;
  v40 = a7;
  WfpAlepAuthorizeReceive(
    a1,
    v61,
    (_DWORD)v68,
    a2,
    a3,
    a4,
    a5,
    (__int64)&v76,
    v29,
    *(_BYTE *)(a5 + 24),
    *(_QWORD *)(*(_QWORD *)(a5 + 8) + 16LL),
    (__int64)a7,
    (__int64)&v73,
    a8,
    a9,
    (__int64)v80,
    a10,
    1,
    a11,
    a12,
    a13,
    a14,
    (__int64)netBufferList,
    a16,
    a17,
    (__int64)&v69,
    v72,
    v58,
    v59,
    v57,
    (__int64)v81,
    v67,
    0LL);
  LODWORD(v32) = -1073741790;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v47, (unsigned int)"WfpAleAuthorizeReceive", 34);
  }
LABEL_28:
  if ( LODWORD(v81[0]) != 4097 )
  {
    if ( !(_BYTE)auditInformation )
      return (unsigned int)v32;
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v65, &v64);
    v53 = a3;
    if ( a2 == 2 )
    {
      if ( a3 != 1 )
      {
LABEL_107:
        v54 = a8;
        v55 = a9;
        goto LABEL_108;
      }
    }
    else if ( a2 != 23 || a3 != 58 )
    {
      goto LABEL_107;
    }
    v55 = a9;
    v54 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    v53 = a3;
LABEL_108:
    if ( a2 == 2 )
    {
      if ( v53 != 1 )
      {
LABEL_110:
        v56 = v29;
LABEL_111:
        WfpAleAuditEvent(
          5156,
          8,
          v61,
          *(_QWORD *)(*(_QWORD *)(v41 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v41 + 440) + 10LL),
          a2,
          a5,
          v56,
          (__int64)v40,
          v54,
          *(_WORD *)(v41 + 24),
          *(_QWORD *)(*(_QWORD *)(v41 + 440) + 32LL),
          v65,
          v64,
          v81[2],
          v81[0]);
        return (unsigned int)v32;
      }
    }
    else if ( a2 != 23 || v53 != 58 )
    {
      goto LABEL_110;
    }
    v56 = __ROR2__(*(unsigned __int8 *)(v55 + 4), 8);
    goto LABEL_111;
  }
  _InterlockedIncrement(v70);
  if ( *(_DWORD *)(a5 + 24) == 1 )
  {
    if ( *(_WORD *)(v41 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16,
          (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v41 + 440) + 16LL),
          **(_QWORD **)(a5 + 16),
          v29,
          (__int64)v40,
          a8,
          a3);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v41 + 440) + 16LL),
        **(_QWORD **)(a5 + 16),
        v29,
        (__int64)v40,
        a8,
        a3);
    }
  }
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a17, &v65, &v64);
    v49 = a3;
    if ( a2 == 2 )
    {
      if ( a3 != 1 )
      {
LABEL_94:
        v50 = a8;
        v51 = a9;
        goto LABEL_95;
      }
    }
    else if ( a2 != 23 || a3 != 58 )
    {
      goto LABEL_94;
    }
    v51 = a9;
    v50 = __ROR2__(*(unsigned __int8 *)(a9 + 5), 8);
    v49 = a3;
LABEL_95:
    if ( a2 == 2 )
    {
      if ( v49 != 1 )
      {
LABEL_97:
        v52 = v29;
LABEL_98:
        WfpAleAuditEvent(
          5157,
          16,
          v61,
          *(_QWORD *)(*(_QWORD *)(v41 + 440) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(v41 + 440) + 10LL),
          a2,
          a5,
          v52,
          (__int64)v40,
          v50,
          *(_WORD *)(v41 + 24),
          *(_QWORD *)(*(_QWORD *)(v41 + 440) + 32LL),
          v65,
          v64,
          v81[2],
          v81[0]);
        return (unsigned int)v32;
      }
    }
    else if ( a2 != 23 || v49 != 58 )
    {
      goto LABEL_97;
    }
    v52 = __ROR2__(*(unsigned __int8 *)(v51 + 4), 8);
    goto LABEL_98;
  }
  return (unsigned int)v32;
}
