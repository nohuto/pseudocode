/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetCleanupSessionInformationAf @ 0x1400680C0 (InetCleanupSessionInformationAf.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1400A0360 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1400B5A74 (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetInheritSessionInformationAf @ 0x1400BD330 (InetInheritSessionInformationAf.c)
 *     IpNlpInheritSessionInfo @ 0x1400BD3C0 (IpNlpInheritSessionInfo.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1400BD6D0 (InetResolveSockAddrPairToPathAndAf.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1400FCE40 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rsi
  _DWORD *v12; // r15
  __int64 v13; // rbx
  __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r11
  int v18; // r14d
  int v19; // r14d
  __int16 v20; // ax
  __int16 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r13
  _DWORD *v24; // r14
  __int64 v25; // rax
  int v26; // ebx
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64 *, __int64); // rax
  int v30; // eax
  unsigned int v31; // ebx
  KIRQL v32; // si
  ADDRESS_FAMILY *v33; // r8
  ADDRESS_FAMILY *v34; // r10
  UCHAR v35; // al
  int v36; // edx
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // rax
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 (__fastcall *v44)(__m256i *); // rax
  int v45; // eax
  __int16 v46; // cx
  _QWORD *v48; // rcx
  int v49; // r8d
  __int64 v50; // rdx
  __int64 v51; // r8
  __int128 v52; // xmm0
  BOOLEAN v53; // al
  __int16 v54; // cx
  int v55; // r8d
  __int64 v56; // rdx
  __int64 v57; // r8
  __int128 v58; // xmm0
  char v59; // r11
  __int64 v60; // rdx
  __int64 v61; // r9
  __int16 v62; // cx
  __int16 v63; // cx
  int v64; // r8d
  __int64 v65; // r9
  __int16 v66; // cx
  int v67; // r8d
  __int64 v68; // rdx
  __int64 v69; // r8
  __int128 v70; // xmm0
  __int64 v71; // r9
  int v72; // eax
  __int64 v73; // rax
  _QWORD *v74; // rcx
  __int64 v75; // r10
  __int64 v76; // rax
  ADDRESS_FAMILY *v77; // r10
  UCHAR v78; // al
  int v79; // edx
  __int64 v80; // r8
  __int64 v81; // r10
  __int64 v82; // r9
  __int64 v83; // rdx
  __int64 v84; // r8
  __int128 v85; // xmm0
  char v86; // r11
  __int64 v87; // r9
  __int64 v88; // r8
  __int64 v89; // [rsp+20h] [rbp-E0h]
  __int64 v90; // [rsp+28h] [rbp-D8h]
  __int16 v91; // [rsp+82h] [rbp-7Eh] BYREF
  __int16 v92; // [rsp+84h] [rbp-7Ch]
  __int64 v93; // [rsp+88h] [rbp-78h]
  __m256i v94; // [rsp+90h] [rbp-70h] BYREF
  __int64 v95; // [rsp+B0h] [rbp-50h]
  _QWORD *v96; // [rsp+B8h] [rbp-48h]
  __int64 v97; // [rsp+C0h] [rbp-40h]
  __int64 v98; // [rsp+C8h] [rbp-38h]
  _QWORD v99[20]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v100; // [rsp+170h] [rbp+70h] BYREF
  __int64 v101; // [rsp+178h] [rbp+78h]

  v100 = (_QWORD *)a2;
  LOBYTE(v91) = 0;
  v92 = 0;
  v4 = *(_QWORD *)(a1 + 680);
  memset(&v94, 0, 28);
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 120);
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 112LL);
    v82 = *(_QWORD *)(a1 + 680);
    if ( (*(_DWORD *)(*(_QWORD *)(v82 + 72) + 32LL) & 8) != 0 )
    {
      v63 = *(_WORD *)(v82 + 184);
      if ( v63 == 23 )
        v64 = *(_DWORD *)(v82 + 208);
      else
        v64 = 0;
      v83 = 192LL;
      if ( v63 != 23 )
        v83 = 188LL;
      IN6ADDR_SETV4MAPPED((__int64)&v94, (_BYTE *)(v82 + v83), v64, *(_WORD *)(v82 + 186));
      v84 = *(_QWORD *)(a1 + 680);
      v85 = *(_OWORD *)((char *)&v94.m256i_u64[1] + 4);
      *(_OWORD *)(v84 + 184) = *(_OWORD *)v94.m256i_i8;
      *(_OWORD *)(v84 + 196) = v85;
      if ( v86 )
      {
        v65 = *(_QWORD *)(a1 + 680);
        v66 = *(_WORD *)(v65 + 156);
        if ( v66 == 23 )
          v67 = *(_DWORD *)(v65 + 180);
        else
          v67 = 0;
        v68 = 164LL;
        if ( v66 != 23 )
          v68 = 160LL;
        IN6ADDR_SETV4MAPPED((__int64)&v94, (_BYTE *)(v65 + v68), v67, *(_WORD *)(v65 + 158));
        v69 = *(_QWORD *)(a1 + 680);
        v70 = *(_OWORD *)((char *)&v94.m256i_u64[1] + 4);
        *(_OWORD *)(v69 + 156) = *(_OWORD *)v94.m256i_i8;
        *(_OWORD *)(v69 + 168) = v70;
        goto LABEL_111;
      }
    }
    else if ( a3 )
    {
LABEL_111:
      v71 = *(_QWORD *)(a1 + 680);
      v90 = v71 + 156;
      LOBYTE(v89) = (*(_BYTE *)(a1 + 794) & 2) != 0;
      v72 = InetResolveSockAddrPairToPathAndAf(
              *(_QWORD *)(a1 + 904),
              *(_QWORD *)(v71 + 72) + 280LL,
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(v71 + 256));
LABEL_112:
      v31 = v72;
      if ( v72 < 0 )
      {
        if ( (byte_140236821 & 8) == 0 )
          return v31;
        v32 = KfRaiseIrql(2u);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 48LL),
          (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 32LL) & 8) != 0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL),
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 122LL));
        if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_140236821 & 8) == 0 )
          goto LABEL_39;
LABEL_38:
        v33 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 680) + 184LL);
        v101 = 0LL;
        v100 = (_QWORD *)a1;
        SOCKADDR_SIZE(*v33);
        v35 = SOCKADDR_SIZE(*v34);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
          (unsigned int)&v100,
          v35,
          v38,
          v36,
          v37,
          v31,
          0,
          0,
          a1,
          0);
LABEL_39:
        KeLowerIrql(v32);
        return v31;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
        return v31;
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 24), *(void **)(a1 + 912));
      v73 = *(_QWORD *)(a1 + 680);
      v74 = *(_QWORD **)(v73 + 72);
      v75 = *(_QWORD *)(v73 + 232);
      if ( v74[6] == v75 )
      {
        v60 = v74[35];
      }
      else if ( v75 == v74[38] )
      {
        v60 = v74[37];
      }
      else
      {
        v60 = 0LL;
      }
      InetInheritSessionInformationAf(*(_QWORD *)(v73 + 232), v60, a1 + 912, &v91, v89, v90);
      v46 = (unsigned __int8)v91;
LABEL_48:
      *(_DWORD *)(a1 + 808) ^= ((unsigned __int16)*(_DWORD *)(a1 + 808) ^ (unsigned __int16)(v46 << 15)) & 0x8000;
      return v31;
    }
    v87 = *(_QWORD *)(a1 + 680);
    v88 = *(_QWORD *)(v87 + 72);
    v72 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            *(_QWORD *)(a1 + 904),
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v88 + 120),
            *(_QWORD *)(v87 + 256),
            *(_QWORD *)(v87 + 248),
            *(_QWORD *)(v88 + 104),
            *(_WORD *)(v88 + 122),
            (*(_DWORD *)(v88 + 32) & 8) != 0,
            v87 + 184,
            *(_WORD *)(v87 + 186),
            *(_QWORD *)(a1 + 912),
            v88 + 280,
            *(_QWORD *)(v88 + 48),
            v87 + 232,
            a2);
    goto LABEL_112;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( !v7 || (*(_DWORD *)(v7 + 16) & 1) == 0 )
  {
    *(_QWORD *)(v4 + 248) = 0LL;
    v31 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            *(_QWORD *)(a1 + 680) + 226LL,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 680) + 256LL));
    if ( (v31 & 0x80000000) != 0
      && dword_14022C424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (byte_140236821 & 8) != 0 )
    {
      v76 = *(_QWORD *)(a1 + 680);
      v101 = 0LL;
      v100 = (_QWORD *)a1;
      SOCKADDR_SIZE(*(_WORD *)(v76 + 184));
      v78 = SOCKADDR_SIZE(*v77);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        (unsigned int)&v100,
        v78,
        v81,
        v79,
        v80,
        v31,
        0,
        0,
        a1,
        0);
    }
    return v31;
  }
  v8 = 192LL;
  v9 = 188LL;
  *(_WORD *)(v4 + 226) = *(_WORD *)(*(_QWORD *)(v4 + 64) + 112LL);
  *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 96LL) == 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 104LL);
  v10 = *(_QWORD *)(a1 + 680);
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 64) + 16LL) & 8) == 0 )
  {
    if ( !a3 )
      goto LABEL_6;
LABEL_58:
    v31 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            *(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 208LL,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(*(_QWORD *)(a1 + 680) + 256LL));
    goto LABEL_33;
  }
  v54 = *(_WORD *)(v10 + 184);
  if ( v54 == 23 )
    v55 = *(_DWORD *)(v10 + 208);
  else
    v55 = 0;
  v56 = 192LL;
  if ( v54 != 23 )
    v56 = 188LL;
  IN6ADDR_SETV4MAPPED((__int64)&v94, (_BYTE *)(v10 + v56), v55, *(_WORD *)(v10 + 186));
  v57 = *(_QWORD *)(a1 + 680);
  v58 = *(_OWORD *)((char *)&v94.m256i_u64[1] + 4);
  *(_OWORD *)(v57 + 184) = *(_OWORD *)v94.m256i_i8;
  *(_OWORD *)(v57 + 196) = v58;
  if ( v59 )
  {
    v61 = *(_QWORD *)(a1 + 680);
    v62 = *(_WORD *)(v61 + 156);
    if ( v62 == 23 )
      v49 = *(_DWORD *)(v61 + 180);
    else
      v49 = 0;
    v50 = 164LL;
    if ( v62 != 23 )
      v50 = 160LL;
    IN6ADDR_SETV4MAPPED((__int64)&v94, (_BYTE *)(v61 + v50), v49, *(_WORD *)(v61 + 158));
    v51 = *(_QWORD *)(a1 + 680);
    v52 = *(_OWORD *)((char *)&v94.m256i_u64[1] + 4);
    *(_OWORD *)(v51 + 156) = *(_OWORD *)v94.m256i_i8;
    *(_OWORD *)(v51 + 168) = v52;
    goto LABEL_58;
  }
  v9 = 188LL;
LABEL_6:
  v11 = *(_QWORD *)(a1 + 680);
  v12 = *(_DWORD **)(v11 + 256);
  if ( !v12 )
  {
    v31 = -1073741808;
    goto LABEL_33;
  }
  v13 = *(_QWORD *)(v11 + 64);
  v14 = (__int16 *)(v11 + 184);
  v15 = *(_QWORD *)(a1 + 912);
  v16 = *(_QWORD *)(v11 + 248);
  v17 = *(_QWORD *)(v13 + 32);
  v91 = *(_WORD *)(v11 + 186);
  v92 = *(_WORD *)(v13 + 114);
  v97 = *(_QWORD *)(v13 + 96);
  v18 = *(_DWORD *)(v13 + 16);
  v98 = *(_QWORD *)(a1 + 904);
  v19 = v18 & 8;
  v20 = *(_WORD *)(v13 + 112);
  v95 = v17;
  v93 = v15;
  v96 = (_QWORD *)v16;
  if ( v20 && !v19 )
  {
    v21 = *v14;
    if ( v20 != *v14 || v20 == 23 && (v53 = INETADDR_ISV4MAPPED((__int64)v14), v14 = (__int16 *)(v11 + 184), v53) )
      v22 = 0LL;
    else
      v22 = v16;
    *(_QWORD *)(v11 + 232) = v22;
    v23 = v22;
LABEL_13:
    if ( v21 != 23 )
      v8 = v9;
    goto LABEL_15;
  }
  v21 = *v14;
  if ( *v14 != 23 )
  {
LABEL_67:
    if ( v19 || *(_WORD *)(v16 + 24) != v21 )
    {
      *(_QWORD *)(v11 + 232) = 0LL;
      goto LABEL_88;
    }
    *(_QWORD *)(v11 + 232) = v16;
    v22 = v16;
    v23 = v16;
    goto LABEL_13;
  }
  if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v11 + 192)) )
  {
    v14 = (__int16 *)(v11 + 184);
    goto LABEL_67;
  }
  if ( v19 )
  {
    v22 = v16;
  }
  else
  {
    v22 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    v15 = v93;
    v16 = (__int64)v96;
    v17 = v95;
  }
  v14 = (__int16 *)(v11 + 184);
  *(_QWORD *)(v11 + 232) = v22;
  v8 = 204LL;
  v23 = v22;
  if ( *(_WORD *)(v11 + 184) != 23 )
    v8 = 200LL;
LABEL_15:
  if ( !v22 )
  {
LABEL_88:
    v31 = -1073741305;
    goto LABEL_33;
  }
  v95 = v8 + v11;
  if ( v19 || v16 != v23 )
    v24 = 0LL;
  else
    v24 = v12;
  if ( !v15 )
  {
    if ( v13 == -208 )
    {
LABEL_71:
      v93 = 0LL;
      goto LABEL_24;
    }
LABEL_21:
    if ( v17 == v23 )
    {
      v25 = *(_QWORD *)(v13 + 208);
LABEL_23:
      v93 = v25;
      goto LABEL_24;
    }
    if ( v23 == *(_QWORD *)(v13 + 232) )
    {
      v25 = *(_QWORD *)(v13 + 224);
      goto LABEL_23;
    }
    goto LABEL_71;
  }
  if ( v16 != v23 )
    goto LABEL_21;
LABEL_24:
  if ( *v14 == 23 )
    v26 = *(_DWORD *)(v11 + 208);
  else
    v26 = 0;
  memset(v99, 0, sizeof(v99));
  v99[2] = v93;
  v99[8] = v95;
  LODWORD(v99[3]) = 0;
  v99[4] = 0LL;
  LODWORD(v99[7]) = v26;
  if ( v24 )
    v99[0] = v24;
  else
    LODWORD(v99[1]) = *v12;
  if ( v97 )
  {
    v99[9] = v97;
  }
  else
  {
    LODWORD(v99[10]) = scopeid_unspecified;
    v99[11] = 0LL;
  }
  v27 = *(__int64 **)(v23 + 40);
  WORD2(v99[19]) = v92;
  HIWORD(v99[19]) = v91;
  v99[16] = v98;
  v28 = *(_QWORD *)(v23 + 48);
  LODWORD(v99[19]) = dword_140236190;
  v29 = *(__int64 (__fastcall **)(__int64 *, __int64))(v28 + 64);
  if ( v29 == IpNlpJoinPath )
    v30 = IppJoinPath(*v27, (__int64)v99);
  else
    v30 = v29(v27, (__int64)v99);
  v31 = v30;
  *v100 = v99[15];
  if ( v30 < 0 )
  {
    v48 = *(_QWORD **)(v11 + 232);
    if ( v48 != v96 )
      InetDereferenceAf(v48);
  }
LABEL_33:
  if ( (v31 & 0x80000000) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
      return v31;
    InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 24), *(void **)(a1 + 912));
    v39 = *(_QWORD *)(a1 + 680);
    v40 = *(_QWORD **)(v39 + 64);
    v41 = *(_QWORD *)(v39 + 232);
    if ( v40[4] == v41 )
    {
      v42 = v40[26];
    }
    else if ( v41 == v40[29] )
    {
      v42 = v40[28];
    }
    else
    {
      v42 = 0LL;
    }
    v94.m256i_i64[0] = *(_QWORD *)(v41 + 40);
    v43 = *(_QWORD *)(v41 + 48);
    *(_OWORD *)&v94.m256i_u64[2] = 0LL;
    v94.m256i_i64[1] = v42;
    v44 = *(__int64 (__fastcall **)(__m256i *))(v43 + 272);
    if ( (char *)v44 == (char *)IpNlpInheritSessionInfo )
      v45 = IpNlpInheritSessionInfo(&v94);
    else
      v45 = v44(&v94);
    if ( v45 < 0 )
    {
      *(_QWORD *)(a1 + 912) = 0LL;
      LOBYTE(v46) = 0;
    }
    else
    {
      LOBYTE(v46) = v94.m256i_i8[24];
      *(_QWORD *)(a1 + 912) = v94.m256i_i64[2];
    }
    v46 = (unsigned __int8)v46;
    goto LABEL_48;
  }
  if ( (byte_140236821 & 8) != 0 )
  {
    v32 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 32LL),
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 16LL) & 8) != 0,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 96LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 114LL));
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_140236821 & 8) == 0 )
      goto LABEL_39;
    goto LABEL_38;
  }
  return v31;
}
