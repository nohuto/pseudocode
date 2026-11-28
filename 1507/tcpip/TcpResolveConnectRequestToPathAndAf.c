/*
 * XREFs of TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011D330 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetInheritSessionInformationAf @ 0x1C0072B4C (InetInheritSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C018D0EC (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C018D270 (InetResolveSockAddrPairToPathAndAf.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPathAndAf(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rax
  int *v12; // rdx
  __int64 v13; // r10
  __int64 *v14; // r8
  __int64 v15; // r11
  int v16; // r9d
  __int64 v17; // r12
  __int16 v18; // cx
  __int16 v19; // ax
  __int64 v20; // r15
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  ADDRESS_FAMILY *v28; // r10
  UCHAR v29; // al
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // r10
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // xmm1_8
  _QWORD *v41; // r8
  _QWORD *v42; // r14
  __int64 v43; // rdx
  __int64 v44; // rax
  _QWORD *v45; // rcx
  __int64 v46; // r10
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // xmm1_8
  __int16 v53; // r8
  __int64 v54; // r15
  __int64 v55; // rax
  __int64 v56; // rax
  _QWORD *v57; // rcx
  KIRQL v58; // r14
  bool v59; // zf
  __int64 v60; // r8
  ADDRESS_FAMILY *v61; // r10
  UCHAR v62; // al
  int v63; // edx
  int v64; // ecx
  __int64 v65; // r8
  __int64 v66; // r10
  char v67[4]; // [rsp+80h] [rbp-80h] BYREF
  int v68; // [rsp+84h] [rbp-7Ch]
  __int64 *v69; // [rsp+88h] [rbp-78h]
  int *v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h]
  __int128 v72; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-50h]
  int v74; // [rsp+B8h] [rbp-48h]
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  __int64 v77; // [rsp+D0h] [rbp-30h]
  _QWORD v78[20]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v79; // [rsp+180h] [rbp+80h] BYREF
  __int64 v80; // [rsp+188h] [rbp+88h]

  v2 = *(_QWORD *)(a1 + 472);
  v3 = 0LL;
  v79 = (_QWORD *)a2;
  v67[0] = 0;
  v6 = *(_QWORD *)(v2 + 72);
  if ( v6 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(v6 + 112);
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 96LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 104LL);
    v34 = *(_QWORD *)(a1 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v34 + 72) + 28LL) & 8) != 0 )
    {
      v35 = *(unsigned __int16 *)(v34 + 158);
      if ( *(_WORD *)(v34 + 156) == 23 )
        v36 = *(unsigned int *)(v34 + 180);
      else
        v36 = 0LL;
      if ( *(_WORD *)(v34 + 156) == 23 )
        v37 = v34 + 164;
      else
        v37 = v34 + 160;
      IN6ADDR_SETV4MAPPED(&v72, v37, v36, v35);
      v38 = *(_QWORD *)(a1 + 472);
      v39 = v74;
      v40 = v73;
      *(_OWORD *)(v38 + 156) = v72;
      *(_QWORD *)(v38 + 172) = v40;
      *(_DWORD *)(v38 + 180) = v39;
    }
    v41 = *(_QWORD **)(a1 + 472);
    v42 = (_QWORD *)(a1 + 640);
    v43 = v41[9];
    v24 = InetResolveLocalAddressAndSockAddrToPathAndAf(
            (unsigned int)&TcpInetTransport,
            *(unsigned __int16 *)(v43 + 112),
            v41[28],
            v41[27],
            *(_QWORD *)(v43 + 96),
            (*(_BYTE *)(v43 + 28) & 8) != 0,
            (__int64)v41 + 156,
            *(_QWORD *)(a1 + 632),
            a1,
            *(_QWORD *)(a1 + 640),
            v43 + 248,
            *(_QWORD *)(v43 + 40),
            (__int64)(v41 + 25),
            a2);
    if ( (v24 & 0x80000000) == 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) )
        return v24;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*v42);
      v44 = *(_QWORD *)(a1 + 472);
      v45 = *(_QWORD **)(v44 + 72);
      v46 = *(_QWORD *)(v44 + 200);
      if ( v45[5] == v46 )
      {
        v3 = v45[31];
      }
      else if ( v46 == v45[34] )
      {
        v3 = v45[33];
      }
      goto LABEL_101;
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v24;
    v58 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 40LL),
      (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 28LL) >> 3) & 1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 96LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) + 114LL));
    v59 = dword_1C01C00E4 == 1;
    goto LABEL_102;
  }
  v7 = *(_QWORD *)(v2 + 64);
  if ( v7 && (*(_DWORD *)(v7 + 12) & 1) != 0 )
  {
    *(_WORD *)(v2 + 194) = *(_WORD *)(*(_QWORD *)(v2 + 64) + 104LL);
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 240LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 88LL) == 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 96LL);
    v8 = *(_QWORD *)(a1 + 472);
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 64) + 12LL) & 8) != 0 )
    {
      v47 = *(unsigned __int16 *)(v8 + 158);
      if ( *(_WORD *)(v8 + 156) == 23 )
        v48 = *(unsigned int *)(v8 + 180);
      else
        v48 = 0LL;
      if ( *(_WORD *)(v8 + 156) == 23 )
        v49 = v8 + 164;
      else
        v49 = v8 + 160;
      IN6ADDR_SETV4MAPPED(&v72, v49, v48, v47);
      v50 = *(_QWORD *)(a1 + 472);
      v51 = v74;
      v52 = v73;
      *(_OWORD *)(v50 + 156) = v72;
      *(_QWORD *)(v50 + 172) = v52;
      *(_DWORD *)(v50 + 180) = v51;
    }
    v9 = *(_QWORD *)(a1 + 472);
    v10 = 0LL;
    v76 = *(_QWORD *)(a1 + 632);
    v11 = *(_QWORD *)(v9 + 64);
    v12 = *(int **)(v9 + 224);
    v13 = *(_QWORD *)(v9 + 216);
    v71 = v13;
    v14 = (__int64 *)(v11 + 184);
    v15 = *(_QWORD *)(v11 + 24);
    v16 = (*(unsigned __int8 *)(v11 + 12) >> 3) & 1;
    v77 = *(_QWORD *)(v11 + 88);
    v17 = *(_QWORD *)(a1 + 640);
    v18 = *(_WORD *)(v11 + 104);
    v68 = v16;
    v75 = v15;
    v69 = (__int64 *)(v11 + 184);
    v70 = v12;
    if ( v12 )
    {
      if ( !v18 || (_BYTE)v16 )
      {
        v53 = *(_WORD *)(v9 + 156);
        if ( v53 == 23 && (v54 = v9 + 164, IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v9 + 164))) )
        {
          if ( (_BYTE)v16 )
          {
            *(_QWORD *)(v9 + 200) = v13;
          }
          else
          {
            v55 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
            LOBYTE(v16) = v68;
            v13 = v71;
            v15 = v75;
            *(_QWORD *)(v9 + 200) = v55;
          }
          if ( *(_WORD *)(v9 + 156) != 23 )
            v54 = v9 + 160;
          v10 = v54 + 12;
        }
        else if ( (_BYTE)v16 || *(_WORD *)(v13 + 24) != v53 )
        {
          *(_QWORD *)(v9 + 200) = 0LL;
        }
        else
        {
          *(_QWORD *)(v9 + 200) = v13;
          v10 = v9 + 164;
          if ( *(_WORD *)(v9 + 156) != 23 )
            v10 = v9 + 160;
        }
        v14 = v69;
      }
      else
      {
        v19 = *(_WORD *)(v9 + 156);
        if ( v18 == v19
          && (v18 != 23
           || v19 != 23
           || *(_WORD *)(v9 + 164)
           || *(_WORD *)(v9 + 166)
           || *(_WORD *)(v9 + 168)
           || *(_WORD *)(v9 + 170)
           || *(_WORD *)(v9 + 172)
           || *(_WORD *)(v9 + 174) != 0xFFFF) )
        {
          *(_QWORD *)(v9 + 200) = v13;
        }
        else
        {
          *(_QWORD *)(v9 + 200) = 0LL;
        }
        if ( *(_WORD *)(v9 + 156) == 23 )
          v10 = v9 + 164;
        else
          v10 = v9 + 160;
      }
      v20 = *(_QWORD *)(v9 + 200);
      if ( v20 )
      {
        v68 = *v70;
        if ( (_BYTE)v16 || v13 != v20 )
          v70 = 0LL;
        if ( v17 )
        {
          if ( v13 == v20 )
            goto LABEL_22;
        }
        else if ( !v14 )
        {
          goto LABEL_95;
        }
        if ( v15 == v20 )
        {
          v17 = *v14;
LABEL_22:
          if ( *(_WORD *)(v9 + 156) == 23 )
            v21 = *(_DWORD *)(v9 + 180);
          else
            v21 = 0;
          memset(v78, 0, 152);
          v78[2] = v17;
          LODWORD(v78[3]) = 0;
          v78[4] = 0LL;
          LODWORD(v78[7]) = v21;
          v78[8] = v10;
          if ( v70 )
            v78[0] = v70;
          else
            LODWORD(v78[1]) = v68;
          if ( v77 )
          {
            v78[9] = v77;
          }
          else
          {
            v78[11] = 0LL;
            LODWORD(v78[10]) = 0;
          }
          v22 = *(_QWORD *)(v20 + 40);
          v78[16] = v76;
          v23 = *(_QWORD *)(v20 + 48);
          v78[17] = a1;
          v24 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v23 + 72))(v22, v78);
          *v79 = v78[15];
          if ( (v24 & 0x80000000) == 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 216LL) == *(_QWORD *)(*(_QWORD *)(a1 + 472) + 200LL) )
              return v24;
            v42 = (_QWORD *)(a1 + 640);
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 296LL))(*(_QWORD *)(a1 + 640));
            v56 = *(_QWORD *)(a1 + 472);
            v57 = *(_QWORD **)(v56 + 64);
            v46 = *(_QWORD *)(v56 + 200);
            if ( v57[3] == v46 )
            {
              v3 = v57[23];
            }
            else if ( v46 == v57[26] )
            {
              v3 = v57[25];
            }
LABEL_101:
            InetInheritSessionInformationAf(v46, v3, v42, v67);
            *(_DWORD *)(a1 + 580) ^= (*(_DWORD *)(a1 + 580) ^ ((unsigned __int8)v67[0] << 21)) & 0x200000;
            return v24;
          }
          v26 = *(_QWORD *)(v9 + 200);
          if ( v26 != v71 )
            InetDereferenceAf(v26);
          goto LABEL_44;
        }
        if ( v20 == v14[3] )
        {
          v17 = v14[2];
          goto LABEL_22;
        }
LABEL_95:
        v17 = 0LL;
        goto LABEL_22;
      }
      v24 = -1073741305;
    }
    else
    {
      v24 = -1073741808;
    }
LABEL_44:
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) == 0 )
      return v24;
    v58 = KfRaiseIrql(2u);
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 24LL),
      (*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 12LL) >> 3) & 1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 88LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 106LL));
    v59 = dword_1C01C00E4 == 1;
LABEL_102:
    if ( v59
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v60 = *(_QWORD *)(a1 + 472);
      v80 = 0LL;
      v79 = (_QWORD *)a1;
      SOCKADDR_SIZE(*(_WORD *)(v60 + 156));
      v62 = SOCKADDR_SIZE(*v61);
      Template_qbqbqqqp(
        v64,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
        (unsigned int)&v79,
        v62,
        v66,
        v63,
        v65,
        v24,
        0,
        0,
        a1);
    }
    KeLowerIrql(v58);
    return v24;
  }
  *(_QWORD *)(v2 + 216) = 0LL;
  v27 = *(_QWORD *)(a1 + 472);
  v24 = InetResolveSockAddrPairToPathAndAf(
          (int)v27 + 240,
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(v27 + 224),
          (*(unsigned __int8 *)(a1 + 569) >> 2) & 1,
          (SOCKADDR_IN6 *)(v27 + 128),
          v27 + 156,
          *(_QWORD *)(a1 + 632),
          a1,
          *(_QWORD *)(a1 + 640),
          0LL,
          0LL,
          v27 + 194,
          v27 + 240,
          v27 + 200,
          a2);
  if ( (v24 & 0x80000000) != 0
    && dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v79 = (_QWORD *)a1;
    v80 = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(a1 + 472) + 156LL));
    v29 = SOCKADDR_SIZE(*v28);
    Template_qbqbqqqp(
      v31,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_ROUTE,
      (unsigned int)&v79,
      v29,
      v33,
      v30,
      v32,
      v24,
      0,
      0,
      a1);
  }
  return v24;
}
