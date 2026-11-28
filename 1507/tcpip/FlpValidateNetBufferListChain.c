/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C0073390
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C0073210 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C003A8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     Ipv4AddressType @ 0x1C0062970 (Ipv4AddressType.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A5444 (IN6_IS_ADDR_ISATAP.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     Template_pqqqqqbqbqqq @ 0x1C0159154 (Template_pqqqqqbqbqqq.c)
 *     FlpAcceptPacket @ 0x1C018ED54 (FlpAcceptPacket.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // r14
  unsigned int v3; // esi
  _QWORD **v4; // r8
  unsigned __int16 v6; // bp
  _QWORD *v7; // r12
  const IN6_ADDR *v8; // r9
  USHORT *v9; // r11
  __int64 v10; // r13
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // r15
  int v15; // edx
  int v16; // r10d
  __int64 result; // rax
  __int64 v18; // r9
  unsigned int v19; // r11d
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  IN6_ADDR *v23; // r10
  char v24; // cl
  unsigned int v25; // r15d
  unsigned int v26; // edx
  unsigned int v27; // r9d
  USHORT v28; // r15
  USHORT v29; // cx
  IN6_ADDR *v30; // r15
  USHORT *v31; // rdx
  USHORT v32; // ax
  USHORT v33; // cx
  USHORT v34; // r10
  unsigned __int8 v35; // al
  UCHAR *v36; // rcx
  char v37; // r15
  int v38; // ecx
  _QWORD *v39; // rcx
  IN6_ADDR *v40; // r15
  unsigned __int16 v41; // cx
  __int64 v42; // rax
  unsigned int v43; // r9d
  USHORT v44; // cx
  int v45; // eax
  int v46; // eax
  const UCHAR *v47; // rcx
  char v48; // al
  USHORT v49; // ax
  NL_ADDRESS_TYPE v50; // eax
  const UCHAR *v51; // rcx
  NL_ADDRESS_TYPE v52; // eax
  USHORT v53; // cx
  const IN6_ADDR *v54; // rcx
  _QWORD *v55; // rax
  int v56; // r8d
  int v57; // ecx
  int v58; // eax
  int v59; // eax
  __int64 v60; // r10
  int v61; // r9d
  char v62; // [rsp+80h] [rbp-78h]
  unsigned int v63; // [rsp+84h] [rbp-74h]
  unsigned __int16 v64; // [rsp+84h] [rbp-74h]
  unsigned int v65; // [rsp+88h] [rbp-70h]
  IN6_ADDR *a; // [rsp+90h] [rbp-68h]
  USHORT *v67; // [rsp+98h] [rbp-60h]
  __int64 v68; // [rsp+A0h] [rbp-58h]
  IN6_ADDR *v69; // [rsp+A0h] [rbp-58h]
  unsigned int v70; // [rsp+100h] [rbp+8h]
  char v71; // [rsp+100h] [rbp+8h]
  char v73; // [rsp+110h] [rbp+18h]
  unsigned int v74; // [rsp+118h] [rbp+20h]
  USHORT v75; // [rsp+118h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v4 = a2;
  v6 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  if ( (*(_DWORD *)(a1 + 220) & 0x24) == 0 || (v73 = 1, (*(_DWORD *)(a1 + 1020) & 0x20) != 0) )
    v73 = 0;
  while ( 1 )
  {
    v7 = *v4;
    v8 = 0LL;
    v9 = 0LL;
    a = 0LL;
    v62 = 0;
    v10 = (*v4)[1];
    *((_DWORD *)*v4 + 35) = 0;
    v11 = *(_QWORD *)(v10 + 8);
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(char **)(v11 + 24);
    }
    else
    {
      v12 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
      v9 = 0LL;
      v4 = a2;
      v8 = 0LL;
    }
    v13 = *(unsigned int *)(v10 + 16);
    v14 = &v12[v13];
    if ( (((_BYTE)v12 + (_BYTE)v13 - 2) & 3) != 0 )
    {
      v15 = 3;
      goto LABEL_7;
    }
    v68 = 16LL * (v6 & 1);
    v18 = (unsigned int)*((unsigned __int8 *)&AddressFamilyInformation + v68 + 2) + 14;
    v70 = v18;
    v19 = *(_DWORD *)(*(_QWORD *)(v10 + 8) + 40LL) - v13;
    v74 = v19;
    if ( v19 < (unsigned int)v18 )
    {
      v15 = 7;
      goto LABEL_50;
    }
    if ( (*v14 & 1) != 0 )
    {
      v20 = memcmp(v14, &eui48_broadcast, 6uLL);
      v4 = a2;
      v18 = v70;
      v19 = v74;
      v21 = 2 - (unsigned int)(v20 != 0);
    }
    else
    {
      v21 = 0LL;
    }
    if ( (unsigned int)v21 > 1 || *((_WORD *)v14 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v68) )
    {
      v15 = 6;
      goto LABEL_50;
    }
    if ( v73 )
    {
      LOBYTE(v18) = 1;
      v48 = FlpAcceptPacket(v14, v21, a1, v18);
      v4 = a2;
      if ( !v48 )
      {
        v15 = 27;
        goto LABEL_50;
      }
      LODWORD(v18) = v70;
      v19 = v74;
    }
    v22 = v7[18];
    if ( v6 != 2 )
    {
      v23 = (IN6_ADDR *)(v14 + 14);
      v24 = v14[20];
      v25 = (unsigned __int16)__ROR2__(*((_WORD *)v14 + 9), 8) + 40;
      v69 = v23;
      v65 = v25;
      v71 = v24;
      if ( v24 == 6 )
      {
        if ( (v22 & 8) == 0 )
          goto LABEL_169;
        v26 = 20;
      }
      else
      {
        if ( v24 != 17 )
          goto LABEL_90;
        if ( (v22 & 0x10) == 0 )
        {
LABEL_178:
          v15 = 2;
          goto LABEL_50;
        }
        v26 = 8;
      }
      if ( v19 < v26 + (unsigned int)v18 )
        goto LABEL_177;
      v27 = *(_DWORD *)v23->u.Byte;
      v63 = *(_DWORD *)v23->u.Byte;
      if ( (v23->u.Byte[0] & 0xF0) != 0x60
        || v25 < (unsigned __int64)v26 + 40
        || v25 > (unsigned __int64)*(unsigned int *)(v10 + 24) - 14 )
      {
LABEL_90:
        v15 = -1;
        goto LABEL_50;
      }
      v9 = &v23->u.Word[4];
      v67 = &v23->u.Word[4];
      if ( v23->u.Byte[8] == 0xFF )
        goto LABEL_103;
      v28 = *v9;
      if ( !*v9
        && !v23->u.Word[5]
        && !v23->u.Word[6]
        && !v23->u.Word[7]
        && !v23[1].u.Word[0]
        && !v23[1].u.Word[1]
        && !v23[1].u.Word[2]
        && !v23[1].u.Word[3] )
      {
        goto LABEL_103;
      }
      v29 = v23[1].u.Word[0];
      v75 = v29;
      if ( ((v29 & 0xFFFD) != 0 || v23[1].u.Word[1] != 0xFE5E)
        && (v28
         || ((v49 = v23->u.Word[5]) != 0
          || (v23->u.Word[6]
           || v23->u.Word[7]
           || v29
           || v23[1].u.Word[1]
           || !v23[1].u.Word[2] && !v23[1].u.Byte[6] && v23[1].u.Byte[7] < 2u)
          && (v23->u.Word[6] || v23->u.Word[7] || v29 || v23[1].u.Word[1] != 0xFFFF))
         && (v49 || v23->u.Word[6] || v23->u.Word[7] || v29 != 0xFFFF || v23[1].u.Word[1])) )
      {
        if ( v28 != in6addr_6to4prefix.u.Word[0] )
          goto LABEL_31;
        v47 = &v23->u.Byte[10];
      }
      else
      {
        v47 = &v23[1].u.Byte[4];
      }
      v50 = Ipv4AddressType(v47);
      v4 = a2;
      v9 = v67;
      if ( v50 != NlatUnicast )
        goto LABEL_103;
      v29 = v75;
      v27 = v63;
LABEL_31:
      if ( !v28 && !v9[1] && !v9[2] && !v9[3] && !v29 && !v9[5] && !v9[6] && v9[7] == 256 )
        goto LABEL_103;
      v30 = v69;
      v31 = &v69[1].u.Word[4];
      a = (IN6_ADDR *)((char *)v69 + 24);
      if ( v69[1].u.Byte[8] == 0xFF )
      {
        v35 = v71;
        if ( v71 != 17 )
        {
          v8 = (IN6_ADDR *)((char *)v69 + 24);
LABEL_192:
          v15 = 6;
          goto LABEL_7;
        }
        goto LABEL_38;
      }
      v32 = *v31;
      if ( !*v31
        && !v69[1].u.Word[5]
        && !v69[1].u.Word[6]
        && !v69[1].u.Word[7]
        && !v69[2].u.Word[0]
        && !v69[2].u.Word[1]
        && !v69[2].u.Word[2]
        && !v69[2].u.Word[3] )
      {
LABEL_180:
        if ( !IN6_IS_ADDR_UNSPECIFIED(a) && !(unsigned __int8)IN6_IS_ADDR_ISATAP() )
        {
          if ( v8->u.Word[0]
            || v54->u.Word[1]
            || v54->u.Word[2]
            || v54->u.Word[3]
            || v54->u.Word[4]
            || v54->u.Word[5]
            || !v54->u.Word[6] && !v54->u.Byte[14] && v54->u.Byte[15] < 2u )
          {
            IN6_IS_ADDR_V4MAPPED(v54);
            v8 = (IN6_ADDR *)((char *)v69 + 24);
          }
          else
          {
            v8 = v54;
          }
        }
        goto LABEL_192;
      }
      v33 = v69[2].u.Word[0];
      v34 = in6addr_6to4prefix.u.Word[0];
      if ( (v33 & 0xFFFD) != 0 || (v4 = a2, v69[2].u.Word[1] != 0xFE5E) )
      {
        if ( v32 )
        {
LABEL_36:
          if ( v32 != v34 )
          {
LABEL_37:
            v35 = v71;
LABEL_38:
            v36 = &v30[2].u.Byte[8];
            v16 = v35;
            v64 = (v27 >> 12) & 3;
            goto LABEL_39;
          }
          v51 = (const UCHAR *)(v31 + 1);
LABEL_164:
          v52 = Ipv4AddressType(v51);
          v4 = a2;
          v9 = v67;
          if ( v52 != NlatUnicast )
            goto LABEL_180;
          v27 = v63;
          goto LABEL_37;
        }
        if ( v69[1].u.Word[5] )
        {
          v31 = &v69[1].u.Word[4];
          goto LABEL_36;
        }
        v4 = a2;
        if ( !v69[1].u.Word[6] )
        {
          v34 = in6addr_6to4prefix.u.Word[0];
          if ( !v69[1].u.Word[7] && !v33 )
          {
            v30 = v69;
            if ( !v69[2].u.Word[1] )
            {
              v9 = v67;
              if ( v69[2].u.Word[2] )
                goto LABEL_160;
              v30 = v69;
              if ( v69[2].u.Byte[6] )
                goto LABEL_160;
              v30 = v69;
              if ( v69[2].u.Byte[7] >= 2u )
                goto LABEL_160;
            }
          }
        }
        v30 = v69;
        if ( v69[1].u.Word[6]
          || (v30 = v69, v69[1].u.Word[7])
          || v33
          || (v4 = a2, v30 = v69, v69[2].u.Word[1] != 0xFFFF) )
        {
          v31 = &v69[1].u.Word[4];
          if ( v69[1].u.Word[6] || v69[1].u.Word[7] || v33 != 0xFFFF || v69[2].u.Word[1] )
            goto LABEL_36;
        }
        else
        {
LABEL_160:
          v31 = &v69[1].u.Word[4];
        }
      }
      v51 = (const UCHAR *)(v31 + 6);
      goto LABEL_164;
    }
    v40 = (IN6_ADDR *)(v14 + 14);
    v69 = v40;
    if ( (v22 & 0x20) == 0 )
    {
      v15 = 0;
      v9 = 0LL;
      v8 = 0LL;
      goto LABEL_7;
    }
    LOBYTE(v16) = v40->u.Byte[9];
    v41 = __ROR2__(v40->u.Word[1], 8);
    v65 = v41;
    if ( (_BYTE)v16 == 6 )
    {
      if ( (v22 & 8) == 0 )
      {
LABEL_169:
        v15 = 1;
        goto LABEL_50;
      }
      v42 = 20LL;
      v43 = v18 + 20;
    }
    else
    {
      if ( (_BYTE)v16 != 17 )
        goto LABEL_90;
      if ( (v22 & 0x10) == 0 )
        goto LABEL_178;
      v42 = 8LL;
      v43 = v18 + 8;
    }
    if ( v19 < v43 )
    {
LABEL_177:
      v15 = 10;
      goto LABEL_50;
    }
    if ( v40->u.Byte[0] != 69 )
      goto LABEL_173;
    if ( v41 < (unsigned __int64)(v42 + 20)
      || v41 > (unsigned __int64)*(unsigned int *)(v10 + 24) - 14
      || (v44 = v40->u.Word[3], (__ROR2__(v44 & 0xFF1F, 8) & 0x1FFF) != 0)
      || (v44 & 0x20) != 0 )
    {
      if ( v40->u.Byte[0] == 69 )
        v15 = -1;
      else
LABEL_173:
        v15 = 8;
      v53 = v40->u.Word[3];
      if ( (__ROR2__(v53 & 0xFF1F, 8) & 0x1FFF) != 0 || (v53 & 0x20) != 0 )
        v15 = 4;
LABEL_50:
      v9 = 0LL;
      v8 = 0LL;
LABEL_7:
      LOBYTE(v16) = v62;
      goto LABEL_8;
    }
    v45 = *(_DWORD *)&v40->u.Word[6];
    v9 = &v40->u.Word[6];
    v67 = &v40->u.Word[6];
    if ( (v45 & 0xF0) == 0xE0
      || v45 == -1
      || !v45
      || (_BYTE)v45 == 0
      || (*(_DWORD *)&v40->u.Word[6] & 0xF0) == 240
      || *(_BYTE *)v9 == 127 )
    {
LABEL_103:
      v8 = 0LL;
      v15 = 5;
      goto LABEL_7;
    }
    a = v40 + 1;
    v46 = *(_DWORD *)v40[1].u.Byte;
    if ( ((v46 & 0xF0) == 0xE0 || (unsigned int)(v46 - 1) > 0xFFFFFFFD || (_BYTE)v46 == 0 || (v46 & 0xF0) == 240)
      && ((v46 & 0xF0) != 0xE0 || (_BYTE)v16 != 17) )
    {
      v8 = v40 + 1;
      v15 = 6;
      goto LABEL_7;
    }
    v36 = &v40[1].u.Byte[4];
    v16 = (unsigned __int8)v16;
    v64 = v40->u.Byte[1] & 3;
LABEL_39:
    v37 = 0;
    v62 = v16;
    if ( v16 == 6 )
      break;
    if ( v6 == 23 && !*((_WORD *)v36 + 3) )
    {
      v8 = a;
      v15 = 18;
      goto LABEL_8;
    }
    if ( *((_WORD *)v36 + 1) == 0x9411 )
    {
      v8 = a;
      v15 = 9;
      goto LABEL_8;
    }
LABEL_42:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v7, FlpReturnNetBufferListChain, a1);
    *(_DWORD *)(v10 + 92) ^= (*(_DWORD *)(v10 + 92) ^ v64) & 3;
    if ( v37 )
      *((_DWORD *)v7 + 34) |= 0x80000000;
    else
      *((_DWORD *)v7 + 34) &= ~0x80000000;
    *((_DWORD *)v7 + 34) |= 0x20000000u;
    v38 = *(_DWORD *)(v10 + 24) - v65 - 14;
    *(_DWORD *)(v10 + 24) -= v38;
    *(_DWORD *)(v10 + 88) += v38;
    v7[14] = v69;
    if ( *(_DWORD *)(a1 + 996) != 131 || *(_DWORD *)(a1 + 1000) == 15 )
      v7[34] = *(unsigned int *)(a1 + 936);
    v4 = a2;
    ++v3;
    v2 = v7;
    v39 = (_QWORD *)**a2;
    *a2 = v39;
    if ( !v39 )
    {
      v9 = v67;
      v15 = -1;
      v8 = a;
      goto LABEL_7;
    }
  }
  if ( v36[12] >> 4 == 5 )
  {
    v37 = v36[13] & 8;
    goto LABEL_42;
  }
  v8 = a;
  v15 = 17;
LABEL_8:
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v55 = *v4;
    if ( *v4 )
    {
      if ( v15 != -1 )
      {
        v56 = 0;
        do
        {
          v55 = (_QWORD *)*v55;
          ++v56;
        }
        while ( v55 );
        if ( v6 == 2 )
        {
          if ( dword_1C01C00E4 == 1 )
          {
            if ( v8 )
              v57 = *(_DWORD *)v8->u.Byte;
            else
              v57 = 0;
            if ( v9 )
              v58 = *(_DWORD *)v9;
            else
              LOBYTE(v58) = 0;
            Template_pqqqqqbqbqqq(
              v57,
              (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
              v56,
              (_DWORD)v7,
              v16,
              2,
              v58,
              v57,
              0,
              0LL,
              0,
              0LL,
              v15,
              v56,
              4);
          }
        }
        else if ( dword_1C01C00E4 == 1 )
        {
          v59 = 16;
          if ( v8 )
          {
            v60 = (__int64)a;
            v61 = 16;
          }
          else
          {
            v60 = 0LL;
            v61 = 0;
          }
          if ( !v9 )
            v59 = 0;
          Template_pqqqqqbqbqqq(
            v6,
            (unsigned int)&TCPIP_RECEIVE_SLOW_PATH,
            v56,
            (_DWORD)v7,
            v62,
            v6,
            0,
            0,
            v59,
            (__int64)v9,
            v61,
            v60,
            v15,
            v56,
            6);
        }
      }
    }
  }
  result = v3;
  if ( v2 )
    *v2 = 0LL;
  return result;
}
