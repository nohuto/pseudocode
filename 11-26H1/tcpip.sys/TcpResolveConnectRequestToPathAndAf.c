/*
 * XREFs of TcpResolveConnectRequestToPathAndAf
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     IN6_IS_ADDR_V4MAPPED
 *     IN6ADDR_SETV4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetCleanupSessionInformationAf
 *     InetFindAndReferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInheritSessionInformationAf
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     IpNlpInheritSessionInfo
 *     IppJoinPath
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, _QWORD *a2, char a3)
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
  const SOCKADDR *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r11
  int v18; // r14d
  int v19; // r14d
  __int16 v20; // ax
  ADDRESS_FAMILY sa_family; // r8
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
  __int64 (__fastcall *v44)(_SECURITY_SUBJECT_CONTEXT *); // rax
  int v45; // eax
  __int16 v46; // cx
  __int64 v48; // rcx
  SCOPE_ID v49; // r8d
  __int64 v50; // rdx
  __int64 v51; // r8
  __int128 v52; // xmm0
  __int64 v53; // r9
  BOOLEAN v54; // al
  __int64 v55; // r9
  __int16 v56; // cx
  SCOPE_ID v57; // r8d
  __int64 v58; // rdx
  __int64 v59; // r8
  __int128 v60; // xmm0
  char v61; // r11
  __int64 v62; // rdx
  __int64 v63; // r9
  __int16 v64; // cx
  __int16 v65; // cx
  SCOPE_ID v66; // r8d
  __int64 v67; // r9
  __int16 v68; // cx
  SCOPE_ID v69; // r8d
  __int64 v70; // rdx
  __int64 v71; // r8
  __int128 v72; // xmm0
  __int64 v73; // r9
  int v74; // eax
  __int64 v75; // rax
  _QWORD *v76; // rcx
  __int64 v77; // r10
  __int64 v78; // rax
  ADDRESS_FAMILY *v79; // r10
  UCHAR v80; // al
  int v81; // edx
  __int64 v82; // r8
  __int64 v83; // r10
  __int64 v84; // r9
  __int64 v85; // rdx
  __int64 v86; // r8
  __int128 v87; // xmm0
  char v88; // r11
  __int64 v89; // r9
  __int64 v90; // r8
  int v91; // [rsp+20h] [rbp-E0h]
  _BYTE v92[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v93; // [rsp+82h] [rbp-7Eh] BYREF
  _WORD v94[2]; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v95; // [rsp+88h] [rbp-78h]
  _SECURITY_SUBJECT_CONTEXT a6; // [rsp+90h] [rbp-70h] BYREF
  __int64 v97; // [rsp+B0h] [rbp-50h]
  __int64 v98; // [rsp+B8h] [rbp-48h]
  __int64 v99; // [rsp+C0h] [rbp-40h]
  __int64 v100; // [rsp+C8h] [rbp-38h]
  _QWORD v101[20]; // [rsp+D0h] [rbp-30h] BYREF
  GUID v102; // [rsp+170h] [rbp+70h] BYREF

  *(_QWORD *)&v102.Data1 = a2;
  LOBYTE(v93) = 0;
  v94[0] = 0;
  v4 = *(_QWORD *)(a1 + 680);
  v92[0] = 0;
  memset(&a6, 0, 28);
  v6 = *(_QWORD *)(v4 + 72);
  if ( v6 )
  {
    *(_WORD *)(v4 + 226) = *(_WORD *)(v6 + 120);
    *(_BYTE *)(*(_QWORD *)(a1 + 680) + 272LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 112LL);
    v84 = *(_QWORD *)(a1 + 680);
    if ( (*(_DWORD *)(*(_QWORD *)(v84 + 72) + 32LL) & 8) != 0 )
    {
      v65 = *(_WORD *)(v84 + 184);
      if ( v65 == 23 )
      {
        v66.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v84 + 208);
      }
      else
      {
        v66.0 = 0;
      }
      v85 = 192LL;
      if ( v65 != 23 )
      {
        v85 = 188LL;
      }
      IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)&a6, (const IN_ADDR *)(v84 + v85), v66, *(_WORD *)(v84 + 186));
      v86 = *(_QWORD *)(a1 + 680);
      v87 = *(_OWORD *)(&a6.ImpersonationLevel + 1);
      *(_OWORD *)(v86 + 184) = *(_OWORD *)&a6.ClientToken;
      *(_OWORD *)(v86 + 196) = v87;
      if ( v88 )
      {
        v67 = *(_QWORD *)(a1 + 680);
        v68 = *(_WORD *)(v67 + 156);
        if ( v68 == 23 )
        {
          v69.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v67 + 180);
        }
        else
        {
          v69.0 = 0;
        }
        v70 = 164LL;
        if ( v68 != 23 )
        {
          v70 = 160LL;
        }
        IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)&a6, (const IN_ADDR *)(v67 + v70), v69, *(_WORD *)(v67 + 158));
        v71 = *(_QWORD *)(a1 + 680);
        v72 = *(_OWORD *)(&a6.ImpersonationLevel + 1);
        *(_OWORD *)(v71 + 156) = *(_OWORD *)&a6.ClientToken;
        *(_OWORD *)(v71 + 168) = v72;
        goto LABEL_111;
      }
    }
    else if ( a3 )
    {
LABEL_111:
      v73 = *(_QWORD *)(a1 + 680);
      LOBYTE(v91) = (*(_BYTE *)(a1 + 794) & 2) != 0;
      v74 = InetResolveSockAddrPairToPathAndAf(
              *(_QWORD *)(a1 + 904),
              *(_QWORD *)(v73 + 72) + 280LL,
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(v73 + 256),
              v91,
              (SOCKADDR_IN6 *)(v73 + 156),
              (SOCKADDR *)(v73 + 184),
              *(_QWORD *)(a1 + 912),
              (__int64 *)(*(_QWORD *)(v73 + 72) + 280LL),
              *(_QWORD *)(*(_QWORD *)(v73 + 72) + 48LL),
              (__int64)v94,
              (__int64)v92,
              (__int64 *)(v73 + 232),
              a2);
LABEL_112:
      v31 = v74;
      if ( v74 < 0 )
      {
        if ( (unk_140236821 & 8) == 0 )
        {
          return v31;
        }
        v32 = KfRaiseIrql(2u);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 48LL),
          (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 32LL) & 8) != 0,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 104LL),
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 72LL) + 122LL));
        if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_140236821 & 8) == 0 )
        {
          goto LABEL_39;
        }
LABEL_38:
        v33 = (ADDRESS_FAMILY *)(*(_QWORD *)(a1 + 680) + 184LL);
        *(_QWORD *)v102.Data4 = 0LL;
        *(_QWORD *)&v102.Data1 = a1;
        SOCKADDR_SIZE(*v33);
        v35 = SOCKADDR_SIZE(*v34);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
          &v102,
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
      {
        return v31;
      }
      InetCleanupSessionInformationAf(*(_QWORD *)(a1 + 24), *(void **)(a1 + 912));
      v75 = *(_QWORD *)(a1 + 680);
      v76 = *(_QWORD **)(v75 + 72);
      v77 = *(_QWORD *)(v75 + 232);
      if ( v76[6] == v77 )
      {
        v62 = v76[35];
      }
      else if ( v77 == v76[38] )
      {
        v62 = v76[37];
      }
      else
      {
        v62 = 0LL;
      }
      InetInheritSessionInformationAf(*(_QWORD *)(v75 + 232), v62, (_QWORD *)(a1 + 912), &v93);
      v46 = (unsigned __int8)v93;
LABEL_48:
      *(_DWORD *)(a1 + 808) ^= ((unsigned __int16)*(_DWORD *)(a1 + 808) ^ (unsigned __int16)(v46 << 15)) & 0x8000;
      return v31;
    }
    v89 = *(_QWORD *)(a1 + 680);
    v90 = *(_QWORD *)(v89 + 72);
    v74 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            *(_QWORD *)(a1 + 904),
            (__int64)&TcpInetTransport,
            *(_WORD *)(v90 + 120),
            *(int **)(v89 + 256),
            *(_QWORD *)(v89 + 248),
            *(_QWORD *)(v90 + 104),
            *(_WORD *)(v90 + 122),
            (*(_DWORD *)(v90 + 32) & 8) != 0,
            (SOCKADDR *)(v89 + 184),
            *(_WORD *)(v89 + 186),
            *(_QWORD *)(a1 + 912),
            (__int64 *)(v90 + 280),
            *(_QWORD *)(v90 + 48),
            (__int64 *)(v89 + 232),
            a2);
    goto LABEL_112;
  }
  v7 = *(_QWORD *)(v4 + 64);
  if ( !v7 || (*(_DWORD *)(v7 + 16) & 1) == 0 )
  {
    *(_QWORD *)(v4 + 248) = 0LL;
    v55 = *(_QWORD *)(a1 + 680);
    LOBYTE(v91) = (*(_BYTE *)(a1 + 794) & 2) != 0;
    v31 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            v55 + 226,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v55 + 256),
            v91,
            (SOCKADDR_IN6 *)(v55 + 156),
            (SOCKADDR *)(v55 + 184),
            *(_QWORD *)(a1 + 912),
            0LL,
            0LL,
            v55 + 226,
            v55 + 272,
            (__int64 *)(v55 + 232),
            a2);
    if ( (v31 & 0x80000000) != 0
      && dword_14022C424
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0)
      && (unk_140236821 & 8) != 0 )
    {
      v78 = *(_QWORD *)(a1 + 680);
      *(_QWORD *)v102.Data4 = 0LL;
      *(_QWORD *)&v102.Data1 = a1;
      SOCKADDR_SIZE(*(_WORD *)(v78 + 184));
      v80 = SOCKADDR_SIZE(*v79);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ROUTE_V1,
        &v102,
        v80,
        v83,
        v81,
        v82,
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
    {
      goto LABEL_6;
    }
LABEL_58:
    v53 = *(_QWORD *)(a1 + 680);
    LOBYTE(v91) = (*(_BYTE *)(a1 + 794) & 2) != 0;
    v31 = InetResolveSockAddrPairToPathAndAf(
            *(_QWORD *)(a1 + 904),
            *(_QWORD *)(v53 + 64) + 208LL,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(v53 + 256),
            v91,
            (SOCKADDR_IN6 *)(v53 + 156),
            (SOCKADDR *)(v53 + 184),
            *(_QWORD *)(a1 + 912),
            (__int64 *)(*(_QWORD *)(v53 + 64) + 208LL),
            *(_QWORD *)(*(_QWORD *)(v53 + 64) + 32LL),
            (__int64)v94,
            (__int64)v92,
            (__int64 *)(v53 + 232),
            a2);
    goto LABEL_33;
  }
  v56 = *(_WORD *)(v10 + 184);
  if ( v56 == 23 )
  {
    v57.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v10 + 208);
  }
  else
  {
    v57.0 = 0;
  }
  v58 = 192LL;
  if ( v56 != 23 )
  {
    v58 = 188LL;
  }
  IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)&a6, (const IN_ADDR *)(v10 + v58), v57, *(_WORD *)(v10 + 186));
  v59 = *(_QWORD *)(a1 + 680);
  v60 = *(_OWORD *)(&a6.ImpersonationLevel + 1);
  *(_OWORD *)(v59 + 184) = *(_OWORD *)&a6.ClientToken;
  *(_OWORD *)(v59 + 196) = v60;
  if ( v61 )
  {
    v63 = *(_QWORD *)(a1 + 680);
    v64 = *(_WORD *)(v63 + 156);
    if ( v64 == 23 )
    {
      v49.0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v63 + 180);
    }
    else
    {
      v49.0 = 0;
    }
    v50 = 164LL;
    if ( v64 != 23 )
    {
      v50 = 160LL;
    }
    IN6ADDR_SETV4MAPPED((PSOCKADDR_IN6)&a6, (const IN_ADDR *)(v63 + v50), v49, *(_WORD *)(v63 + 158));
    v51 = *(_QWORD *)(a1 + 680);
    v52 = *(_OWORD *)(&a6.ImpersonationLevel + 1);
    *(_OWORD *)(v51 + 156) = *(_OWORD *)&a6.ClientToken;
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
  v14 = (const SOCKADDR *)(v11 + 184);
  v15 = *(_QWORD *)(a1 + 912);
  v16 = *(_QWORD *)(v11 + 248);
  v17 = *(_QWORD *)(v13 + 32);
  v93 = *(_WORD *)(v11 + 186);
  v94[0] = *(_WORD *)(v13 + 114);
  v99 = *(_QWORD *)(v13 + 96);
  v18 = *(_DWORD *)(v13 + 16);
  v100 = *(_QWORD *)(a1 + 904);
  v19 = v18 & 8;
  v20 = *(_WORD *)(v13 + 112);
  v97 = v17;
  v95 = v15;
  v98 = v16;
  if ( v20 && !v19 )
  {
    sa_family = v14->sa_family;
    if ( v20 != v14->sa_family
      || v20 == 23 && (v54 = INETADDR_ISV4MAPPED(v14), v14 = (const SOCKADDR *)(v11 + 184), v54) )
    {
      v22 = 0LL;
    }
    else
    {
      v22 = v16;
    }
    *(_QWORD *)(v11 + 232) = v22;
    v23 = v22;
LABEL_13:
    if ( sa_family != 23 )
    {
      v8 = v9;
    }
    goto LABEL_15;
  }
  sa_family = v14->sa_family;
  if ( v14->sa_family != 23 )
  {
LABEL_67:
    if ( v19 || *(_WORD *)(v16 + 24) != sa_family )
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
    v14 = (const SOCKADDR *)(v11 + 184);
    goto LABEL_67;
  }
  if ( v19 )
  {
    v22 = v16;
  }
  else
  {
    v22 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    v15 = v95;
    v16 = v98;
    v17 = v97;
  }
  v14 = (const SOCKADDR *)(v11 + 184);
  *(_QWORD *)(v11 + 232) = v22;
  v8 = 204LL;
  v23 = v22;
  if ( *(_WORD *)(v11 + 184) != 23 )
  {
    v8 = 200LL;
  }
LABEL_15:
  if ( !v22 )
  {
LABEL_88:
    v31 = -1073741305;
    goto LABEL_33;
  }
  v97 = v8 + v11;
  if ( v19 || v16 != v23 )
  {
    v24 = 0LL;
  }
  else
  {
    v24 = v12;
  }
  if ( !v15 )
  {
    if ( v13 == -208 )
    {
LABEL_71:
      v95 = 0LL;
      goto LABEL_24;
    }
LABEL_21:
    if ( v17 == v23 )
    {
      v25 = *(_QWORD *)(v13 + 208);
LABEL_23:
      v95 = v25;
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
  {
    goto LABEL_21;
  }
LABEL_24:
  if ( v14->sa_family == 23 )
  {
    v26 = *(_DWORD *)(v11 + 208);
  }
  else
  {
    v26 = 0;
  }
  memset(v101, 0, sizeof(v101));
  v101[2] = v95;
  v101[8] = v97;
  LODWORD(v101[3]) = 0;
  v101[4] = 0LL;
  LODWORD(v101[7]) = v26;
  if ( v24 )
  {
    v101[0] = v24;
  }
  else
  {
    LODWORD(v101[1]) = *v12;
  }
  if ( v99 )
  {
    v101[9] = v99;
  }
  else
  {
    LODWORD(v101[10]) = scopeid_unspecified;
    v101[11] = 0LL;
  }
  v27 = *(__int64 **)(v23 + 40);
  WORD2(v101[19]) = v94[0];
  HIWORD(v101[19]) = v93;
  v101[16] = v100;
  v28 = *(_QWORD *)(v23 + 48);
  LODWORD(v101[19]) = dword_140236190;
  v29 = *(__int64 (__fastcall **)(__int64 *, __int64))(v28 + 64);
  if ( v29 == IpNlpJoinPath )
  {
    v30 = IppJoinPath(*v27, (__int64)v101);
  }
  else
  {
    v30 = v29(v27, (__int64)v101);
  }
  v31 = v30;
  **(_QWORD **)&v102.Data1 = v101[15];
  if ( v30 < 0 )
  {
    v48 = *(_QWORD *)(v11 + 232);
    if ( v48 != v98 )
    {
      InetDereferenceAf(v48);
    }
  }
LABEL_33:
  if ( (v31 & 0x80000000) == 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 680) + 248LL) == *(_QWORD *)(*(_QWORD *)(a1 + 680) + 232LL) )
    {
      return v31;
    }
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
    a6.ClientToken = *(PACCESS_TOKEN *)(v41 + 40);
    v43 = *(_QWORD *)(v41 + 48);
    *(_OWORD *)&a6.PrimaryToken = 0LL;
    *(_QWORD *)&a6.ImpersonationLevel = v42;
    v44 = *(__int64 (__fastcall **)(_SECURITY_SUBJECT_CONTEXT *))(v43 + 272);
    if ( v44 == IpNlpInheritSessionInfo )
    {
      v45 = IpNlpInheritSessionInfo(&a6);
    }
    else
    {
      v45 = v44(&a6);
    }
    if ( v45 < 0 )
    {
      *(_QWORD *)(a1 + 912) = 0LL;
      LOBYTE(v46) = 0;
    }
    else
    {
      LOBYTE(v46) = a6.ProcessAuditId;
      *(_QWORD *)(a1 + 912) = a6.PrimaryToken;
    }
    v46 = (unsigned __int8)v46;
    goto LABEL_48;
  }
  if ( (unk_140236821 & 8) != 0 )
  {
    v32 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 32LL),
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 16LL) & 8) != 0,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 96LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 680) + 64LL) + 114LL));
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_140236821 & 8) == 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_38;
  }
  return v31;
}
