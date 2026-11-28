/*
 * XREFs of UdpBeginMessageIndication @ 0x1C002A510
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C002A040 (UdpDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C0008D20 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipQueryActivityIDFromNBLAndTransfer @ 0x1C01223F0 (TcpipQueryActivityIDFromNBLAndTransfer.c)
 *     Template_pqqqbqbq @ 0x1C01338B0 (Template_pqqqbqbq.c)
 *     InetQueryAncillaryDataAf @ 0x1C018CF98 (InetQueryAncillaryDataAf.c)
 */

__int64 __fastcall UdpBeginMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int16 *a6)
{
  unsigned __int16 v7; // dx
  __int16 v9; // ax
  __int64 v10; // rcx
  __int16 v11; // r9
  int v12; // eax
  __int64 v13; // rbx
  _WORD *v14; // r12
  _WORD *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int16 v18; // r10
  __int64 *v19; // rcx
  int v20; // eax
  __int128 *v21; // r9
  int v22; // r11d
  __int64 v23; // rcx
  __int16 v24; // r9
  __int128 *v25; // r8
  int v26; // eax
  unsigned int v27; // eax
  __int16 v28; // dx
  __int16 v29; // r8
  unsigned int v30; // esi
  char *v31; // r12
  char **v32; // rcx
  void (__fastcall *v33)(_QWORD, _DWORD *, __int64, _QWORD); // rdi
  __int64 v34; // rax
  char *v35; // r15
  struct _KPROCESS *v36; // rcx
  unsigned int *v38; // r15
  PVOID PoolWithTag; // r12
  __int64 v40; // rax
  __int128 v41; // xmm0
  _WORD *v42; // rcx
  int v43; // edx
  __int128 v44; // xmm0
  _WORD *v45; // rcx
  __int128 *v46; // rdx
  SIZE_T v47; // rdx
  PVOID v48; // rax
  __int64 v49; // rax
  __int128 *v50; // rdx
  int v51; // eax
  int *p_NumberOfBytes_4; // rdx
  int *v53; // rcx
  int v54; // ecx
  int v55; // eax
  int *v56; // rdx
  int *v57; // rcx
  int v58; // ecx
  __int64 v59; // r8
  _DWORD *v60; // rdx
  int v61; // edx
  char v62; // al
  int v63; // ecx
  ADDRESS_FAMILY *v64; // r9
  ADDRESS_FAMILY *v65; // r10
  UCHAR v66; // al
  int v67; // ecx
  int v68; // r8d
  __int64 v69; // r9
  __int64 v70; // r10
  char v71; // r11
  _DWORD *v72; // rcx
  __int64 v73; // rdx
  signed __int64 v74; // r12
  signed __int64 v75; // r15
  int v76; // [rsp+28h] [rbp-D8h]
  int v77; // [rsp+38h] [rbp-C8h]
  int v78; // [rsp+60h] [rbp-A0h] BYREF
  int v79; // [rsp+64h] [rbp-9Ch] BYREF
  int v80; // [rsp+68h] [rbp-98h]
  __int64 v81; // [rsp+70h] [rbp-90h]
  unsigned int NumberOfBytes; // [rsp+78h] [rbp-88h]
  int NumberOfBytes_4; // [rsp+7Ch] [rbp-84h] BYREF
  int v84; // [rsp+80h] [rbp-80h] BYREF
  int v85; // [rsp+84h] [rbp-7Ch] BYREF
  int v86; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v87[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v88; // [rsp+A0h] [rbp-60h]
  __int16 v89; // [rsp+A2h] [rbp-5Eh]
  int v90; // [rsp+A4h] [rbp-5Ch]
  __int64 v91; // [rsp+A8h] [rbp-58h]
  _QWORD v92[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v93; // [rsp+C8h] [rbp-38h]
  PVOID v94; // [rsp+D0h] [rbp-30h]
  _QWORD v95[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v96; // [rsp+F0h] [rbp-10h]
  PVOID v97; // [rsp+F8h] [rbp-8h]
  _DWORD v98[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v99[16]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v100; // [rsp+128h] [rbp+28h]
  __int16 v101; // [rsp+12Ah] [rbp+2Ah]
  int v102; // [rsp+12Ch] [rbp+2Ch]
  __int64 v103; // [rsp+130h] [rbp+30h]
  _QWORD v104[2]; // [rsp+138h] [rbp+38h] BYREF
  __int128 v105; // [rsp+148h] [rbp+48h] BYREF
  __int128 v106; // [rsp+158h] [rbp+58h] BYREF

  v7 = *(_WORD *)(a1 + 24);
  v9 = *a6;
  v10 = *(_QWORD *)(a2 + 64);
  NumberOfBytes = a4;
  v11 = a6[1];
  v81 = a3;
  v12 = InetInspectReceiveDatagram(v10, v7, 0x11u, v11, v9, v76, a5, v77, 8, 0);
  if ( (v12 & 0xFFFFFFFC) != 0 || v12 == 1 )
  {
    v13 = FsbAllocateAtDpcLevel(UdpMessageIndicationPool);
    if ( !v13 )
      return v13;
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8));
    v14 = (_WORD *)(v13 + 80);
    *(_QWORD *)(v13 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v13 = 0LL;
    v15 = (_WORD *)(v13 + 112);
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v13 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v16 = (unsigned __int16)__ROR2__(a6[2], 8) - 8LL;
    *(_QWORD *)(v13 + 56) = v13 + 80;
    *(_QWORD *)(v13 + 24) = v16;
    *(_QWORD *)(v13 + 48) = v13 + 112;
    *(_QWORD *)(v13 + 64) = 0LL;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipQueryActivityIDFromNBLAndTransfer(*(_QWORD *)(a5 + 8), a2, 25LL);
    v17 = *(_QWORD *)(a2 + 32);
    v18 = a6[1];
    v80 = 5;
    v19 = *(__int64 **)(*(_QWORD *)(a5 + 32) + 16LL);
    v20 = *((_DWORD *)v19 + 2);
    v21 = (__int128 *)*v19;
    if ( *(_WORD *)(v17 + 24) != 23 )
    {
      v22 = 2;
      *(_DWORD *)(v13 + 84) = *(_DWORD *)v21;
      *(_WORD *)(v13 + 82) = v18;
      *v14 = 2;
      *(_QWORD *)(v13 + 88) = 0LL;
      goto LABEL_7;
    }
    *v14 = 23;
    *(_WORD *)(v13 + 82) = v18;
    *(_DWORD *)(v13 + 84) = 0;
    if ( v17 == a1 )
    {
      v41 = *v21;
      v42 = (_WORD *)(v13 + 88);
      *(_DWORD *)(v13 + 104) = v20;
      v22 = 2;
      *(_OWORD *)(v13 + 88) = v41;
      if ( *(_BYTE *)(v13 + 88) == 0xFF )
      {
        v43 = *(_BYTE *)(v13 + 89) & 0xF;
      }
      else
      {
        v50 = (__int128 *)(v13 + 88);
        if ( ((unsigned __int8)v42 & 1) != 0 )
        {
          v105 = v41;
          v50 = &v105;
        }
        if ( (*(_BYTE *)v50 != 0xFE || (*((_BYTE *)v50 + 1) & 0xC0) != 0x80)
          && (*(_WORD *)v50
           || *((_WORD *)v50 + 1)
           || *((_WORD *)v50 + 2)
           || *((_WORD *)v50 + 3)
           || *((_WORD *)v50 + 4)
           || *((_WORD *)v50 + 5)
           || *((_WORD *)v50 + 6)
           || *((_WORD *)v50 + 7) != 256) )
        {
          if ( *(_BYTE *)v50 != 0xFE || (v62 = *((_BYTE *)v50 + 1), v43 = v80, (v62 & 0xC0) != 0xC0) )
            v43 = 14;
        }
        else
        {
          v43 = 2;
        }
      }
      if ( !*v42
        && !*(_WORD *)(v13 + 90)
        && !*(_WORD *)(v13 + 92)
        && !*(_WORD *)(v13 + 94)
        && !*(_WORD *)(v13 + 96)
        && !*(_WORD *)(v13 + 98)
        && !*(_WORD *)(v13 + 100)
        && *(_WORD *)(v13 + 102) == 256
        || v43 == 14 )
      {
        *(_DWORD *)(v13 + 104) = 0;
      }
      if ( *(_DWORD *)(v13 + 104) >> 28 == v43 )
        *(_DWORD *)(v13 + 104) &= 0xFFFFFFFu;
      goto LABEL_7;
    }
    *(IN6_ADDR *)(v13 + 88) = in6addr_v4mappedprefix;
    *(_BYTE *)(v13 + 100) = *(_BYTE *)v21;
    *(_BYTE *)(v13 + 101) = *((_BYTE *)v21 + 1);
    *(_BYTE *)(v13 + 102) = *((_BYTE *)v21 + 2);
    *(_BYTE *)(v13 + 103) = *((_BYTE *)v21 + 3);
    *(_DWORD *)(v13 + 104) = v20;
    v51 = *(_DWORD *)v21;
    v78 = v51;
    if ( v51 == -1 )
    {
      v22 = 2;
    }
    else
    {
      p_NumberOfBytes_4 = &v78;
      v53 = &v78;
      if ( (v51 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v78 & 3) != 0 )
        {
          v84 = v51;
          v53 = &v84;
        }
        v61 = *v53;
        v22 = 2;
        if ( (*v53 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v61 == 0xFFEF )
          {
            v54 = 4;
          }
          else
          {
            v54 = 14;
            if ( (_BYTE)v61 == 0xEF )
              v54 = v80;
          }
          goto LABEL_93;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v78 & 3) != 0 )
        {
          NumberOfBytes_4 = v51;
          p_NumberOfBytes_4 = &NumberOfBytes_4;
        }
        v22 = 2;
        if ( (unsigned __int8)*p_NumberOfBytes_4 != 127 && (unsigned __int16)*p_NumberOfBytes_4 != 0xFEA9 )
        {
          v54 = 14;
          goto LABEL_93;
        }
      }
    }
    v54 = 2;
LABEL_93:
    if ( v54 == 14 || *(_BYTE *)v21 == 127 )
      *(_DWORD *)(v13 + 104) = 0;
    if ( *(_DWORD *)(v13 + 104) >> 28 == v54 )
      *(_DWORD *)(v13 + 104) &= 0xFFFFFFFu;
LABEL_7:
    v23 = *(_QWORD *)(a2 + 32);
    v24 = *a6;
    v25 = *(__int128 **)(a5 + 24);
    v26 = *(_DWORD *)(a5 + 20);
    if ( *(_WORD *)(v23 + 24) == 23 )
    {
      *(_WORD *)(v13 + 114) = v24;
      *v15 = 23;
      *(_DWORD *)(v13 + 116) = 0;
      if ( v23 == a1 )
      {
        v44 = *v25;
        v45 = (_WORD *)(v13 + 120);
        *(_DWORD *)(v13 + 136) = v26;
        *(_OWORD *)(v13 + 120) = v44;
        if ( *(_BYTE *)(v13 + 120) == 0xFF )
        {
          v22 = *(_BYTE *)(v13 + 121) & 0xF;
        }
        else
        {
          v46 = (__int128 *)(v13 + 120);
          if ( ((unsigned __int8)v45 & 1) != 0 )
          {
            v106 = v44;
            v46 = &v106;
          }
          if ( (*(_BYTE *)v46 != 0xFE || (*((_BYTE *)v46 + 1) & 0xC0) != 0x80)
            && (*(_WORD *)v46
             || *((_WORD *)v46 + 1)
             || *((_WORD *)v46 + 2)
             || *((_WORD *)v46 + 3)
             || *((_WORD *)v46 + 4)
             || *((_WORD *)v46 + 5)
             || *((_WORD *)v46 + 6)
             || *((_WORD *)v46 + 7) != 256) )
          {
            if ( *(_BYTE *)v46 != 0xFE || (v22 = v80, (*((_BYTE *)v46 + 1) & 0xC0) != 0xC0) )
              v22 = 14;
          }
        }
        if ( !*v45
          && !*(_WORD *)(v13 + 122)
          && !*(_WORD *)(v13 + 124)
          && !*(_WORD *)(v13 + 126)
          && !*(_WORD *)(v13 + 128)
          && !*(_WORD *)(v13 + 130)
          && !*(_WORD *)(v13 + 132)
          && *(_WORD *)(v13 + 134) == 256
          || v22 == 14 )
        {
          *(_DWORD *)(v13 + 136) = 0;
        }
        if ( *(_DWORD *)(v13 + 136) >> 28 == v22 )
          *(_DWORD *)(v13 + 136) &= 0xFFFFFFFu;
      }
      else
      {
        *(IN6_ADDR *)(v13 + 120) = in6addr_v4mappedprefix;
        *(_BYTE *)(v13 + 132) = *(_BYTE *)v25;
        *(_BYTE *)(v13 + 133) = *((_BYTE *)v25 + 1);
        *(_BYTE *)(v13 + 134) = *((_BYTE *)v25 + 2);
        *(_BYTE *)(v13 + 135) = *((_BYTE *)v25 + 3);
        *(_DWORD *)(v13 + 136) = v26;
        v55 = *(_DWORD *)v25;
        v79 = v55;
        if ( v55 != -1 )
        {
          v56 = &v79;
          v57 = &v79;
          if ( (v55 & 0xF0) == 0xE0 )
          {
            if ( ((unsigned __int8)&v79 & 3) != 0 )
            {
              v86 = v55;
              v57 = &v86;
            }
            v63 = *v57;
            if ( (v63 & 0xFFFFFF) != 0xE0 )
            {
              if ( (_WORD)v63 == 0xFFEF )
              {
                v22 = 4;
              }
              else
              {
                v22 = 14;
                if ( (_BYTE)v63 == 0xEF )
                  v22 = v80;
              }
            }
          }
          else
          {
            if ( ((unsigned __int8)&v79 & 3) != 0 )
            {
              v85 = v55;
              v56 = &v85;
            }
            if ( (unsigned __int8)*v56 != 127 && (unsigned __int16)*v56 != 0xFEA9 )
              v22 = 14;
          }
        }
        if ( v22 == 14 || *(_BYTE *)v25 == 127 )
          *(_DWORD *)(v13 + 136) = 0;
        if ( *(_DWORD *)(v13 + 136) >> 28 == v22 )
          *(_DWORD *)(v13 + 136) &= 0xFFFFFFFu;
      }
    }
    else
    {
      *(_DWORD *)(v13 + 116) = *(_DWORD *)v25;
      *v15 = 2;
      *(_WORD *)(v13 + 114) = v24;
      *(_QWORD *)(v13 + 120) = 0LL;
    }
    v27 = NumberOfBytes;
    if ( !NumberOfBytes )
    {
      *(_DWORD *)(v13 + 40) = 0;
      *(_QWORD *)(v13 + 32) = 0LL;
      goto LABEL_11;
    }
    v38 = (unsigned int *)(v13 + 40);
    *(_DWORD *)(v13 + 40) = NumberOfBytes;
    if ( v27 < 0x20 )
    {
      if ( v27 )
      {
        if ( v13 == -144 )
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v27, 0x44416E49u);
        else
          PoolWithTag = (PVOID)(v13 + 144);
        if ( !PoolWithTag )
          goto LABEL_149;
        memset(PoolWithTag, 0, *v38);
        v95[0] = *(_QWORD *)(a1 + 40);
        v95[1] = v81;
        v96 = *v38;
        v40 = *(_QWORD *)(a1 + 48);
        v95[2] = a5;
        v97 = PoolWithTag;
        if ( (*(int (__fastcall **)(_QWORD *))(v40 + 48))(v95) >= 0 )
        {
          *v38 = v96;
          goto LABEL_25;
        }
        if ( v13 != -144 )
        {
LABEL_149:
          *v38 = 0;
          goto LABEL_25;
        }
        ExFreePoolWithTag(PoolWithTag, 0);
      }
      PoolWithTag = 0LL;
      goto LABEL_149;
    }
    if ( v27 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, v81, a5, 0, v13 + 40) < 0 )
      {
        PoolWithTag = 0LL;
        goto LABEL_150;
      }
      v47 = *v38;
    }
    else
    {
      v47 = v27;
    }
    v48 = ExAllocatePoolWithTag((POOL_TYPE)512, v47, 0x44416E49u);
    PoolWithTag = v48;
    if ( v48 )
    {
      memset(v48, 0, *v38);
      v92[0] = *(_QWORD *)(a1 + 40);
      v92[1] = v81;
      v93 = *v38;
      v49 = *(_QWORD *)(a1 + 48);
      v92[2] = a5;
      v94 = PoolWithTag;
      if ( (*(int (__fastcall **)(_QWORD *))(v49 + 48))(v92) >= 0 )
      {
        *v38 = v93;
        *(_QWORD *)(v13 + 32) = PoolWithTag;
LABEL_11:
        if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          PsGetProcessId(*(PEPROCESS *)(a2 + 40));
          v64 = *(ADDRESS_FAMILY **)(v13 + 56);
          v104[1] = 0LL;
          v104[0] = a2;
          SOCKADDR_SIZE(*v64);
          v66 = SOCKADDR_SIZE(*v65);
          Template_pqqqbqbq(
            v67,
            (unsigned int)&UDP_ENDPOINT_RECEIVE_MESSAGES,
            (unsigned int)v104,
            a2,
            0,
            *(_DWORD *)(v13 + 24),
            v66,
            v70,
            v68,
            v69,
            v71);
        }
        v28 = a6[1];
        v29 = *a6;
        v30 = 2059;
        v31 = *(char **)(a5 + 24);
        v32 = *(char ***)(*(_QWORD *)(a5 + 32) + 16LL);
        v33 = (void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))qword_1C01C5BE0;
        v34 = *(_QWORD *)(v13 + 24);
        LOWORD(v78) = v28;
        v35 = *v32;
        v36 = *(struct _KPROCESS **)(a2 + 40);
        LOWORD(v79) = v29;
        v81 = v34;
        if ( qword_1C01C5BE0 )
        {
          if ( *(_WORD *)(a1 + 24) == 2 )
          {
            if ( v36 )
            {
              LODWORD(v34) = (unsigned int)PsGetProcessId(v36);
              v28 = v78;
              v29 = v79;
              v87[0] = v34;
              LODWORD(v34) = v81;
            }
            else
            {
              v87[0] = 0;
            }
            v87[3] = *(_DWORD *)v31;
            v58 = *(_DWORD *)v35;
            v89 = v29;
            v59 = 32LL;
            v88 = v28;
            v60 = v87;
            v87[2] = v58;
            v87[1] = v34;
            v91 = 0LL;
            v90 = 0;
          }
          else
          {
            if ( dword_1C01C5890 != 6 )
              v30 = 2075;
            if ( v36 )
            {
              LODWORD(v34) = (unsigned int)PsGetProcessId(v36);
              v29 = v79;
              v98[0] = v34;
              LODWORD(v34) = v81;
            }
            else
            {
              v98[0] = 0;
            }
            v98[1] = v34;
            v72 = v99;
            v73 = 4LL;
            v74 = v31 - v99;
            v75 = v35 - v99;
            do
            {
              *v72 = *(_DWORD *)((char *)v72 + v74);
              *(v72 - 4) = *(_DWORD *)((char *)v72 + v75);
              ++v72;
              --v73;
            }
            while ( v73 );
            v100 = v78;
            v60 = v98;
            v101 = v29;
            v59 = 56LL;
            v103 = 0LL;
            v102 = 0;
          }
          v33(v30, v60, v59, 0LL);
        }
        return v13;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      *v38 = 0;
LABEL_25:
      *(_QWORD *)(v13 + 32) = PoolWithTag;
      goto LABEL_11;
    }
LABEL_150:
    *v38 = 0;
    goto LABEL_25;
  }
  return 0LL;
}
