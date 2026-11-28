/*
 * XREFs of IppPacketizeDatagrams @ 0x1C000E410
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IpGetSessionInformationComplete @ 0x1C0157040 (IpGetSessionInformationComplete.c)
 * Callees:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppPreparePacketChecksum @ 0x1C0010460 (IppPreparePacketChecksum.c)
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C009EE40 (NetioAdvanceNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C009F928 (IppCopyNetBufferListInfo.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IppCleanupSendState @ 0x1C01575F4 (IppCleanupSendState.c)
 *     IppGetContiguousIpHeader @ 0x1C0157BF8 (IppGetContiguousIpHeader.c)
 *     IppGetMtuFromNextHop @ 0x1C0157DE8 (IppGetMtuFromNextHop.c)
 *     IppAuthenticatePacket @ 0x1C016C41C (IppAuthenticatePacket.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01702D0 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetPacketInformation @ 0x1C01F826C (IpSecGetPacketInformation.c)
 *     IpSecGetSessionInformation @ 0x1C01F82E8 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0203F44 (IPSecIsInboundContextCryptoBypass.c)
 */

__int64 __fastcall IppPacketizeDatagrams(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 *v5; // rax
  unsigned int i; // r12d
  bool v7; // r13
  __int64 v8; // rax
  int v9; // r14d
  int v10; // r9d
  unsigned int v11; // r12d
  __int64 v12; // r8
  int v13; // edi
  unsigned int v14; // edi
  _QWORD *v15; // rsi
  char *v16; // r14
  unsigned __int8 v17; // al
  __int64 v18; // rcx
  ULONG v19; // edi
  ULONG v20; // edi
  unsigned int v21; // eax
  ULONG v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // rax
  __int64 v26; // rcx
  char *v27; // rax
  int ContiguousIpHeader; // r9d
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  __int64 result; // rax
  __int64 v33; // rdi
  __int64 **v34; // r11
  __int64 v35; // r10
  NDIS_STATUS v36; // eax
  __int64 *v37; // r11
  unsigned __int16 v38; // r10
  _DWORD *v39; // rcx
  ULONG v40; // r12d
  int *v41; // r14
  unsigned int v42; // r13d
  __int64 v43; // rdx
  __int64 v44; // rax
  int v45; // eax
  unsigned __int8 v46; // al
  __int64 v47; // r12
  __int64 v48; // rax
  __int64 v49; // r11
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  signed int v52; // eax
  __int64 v53; // rcx
  char *v54; // rax
  __int64 v55; // rdi
  __int64 v56; // rcx
  char *v57; // rax
  __int64 v58; // rax
  int MtuFromNextHop; // eax
  bool v60; // dl
  __int64 v61; // rcx
  char *v62; // rcx
  __int64 v63; // rdx
  int v64; // eax
  _DWORD *v65; // rcx
  int v66; // edi
  __int64 v67; // rax
  __int64 v68; // r11
  int v69; // r10d
  __int64 v70; // rax
  __int64 v71; // rsi
  __int64 SecurityContext; // rax
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // r14
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 *v78; // rcx
  int v79; // edx
  __int64 *v80; // r8
  __int64 v81; // rax
  PMDL v82; // rax
  BOOL v83; // edi
  unsigned int v84; // edx
  unsigned int v85; // eax
  int v86; // eax
  int BugCheckOnFailure; // [rsp+20h] [rbp-A9h]
  int Priority; // [rsp+28h] [rbp-A1h]
  unsigned __int8 v89; // [rsp+60h] [rbp-69h]
  ULONG BufferSize; // [rsp+64h] [rbp-65h] BYREF
  bool v91; // [rsp+68h] [rbp-61h]
  unsigned int Size; // [rsp+6Ch] [rbp-5Dh]
  ULONG Size_4; // [rsp+70h] [rbp-59h] BYREF
  char *v94; // [rsp+78h] [rbp-51h]
  __int64 v95; // [rsp+80h] [rbp-49h] BYREF
  void *v96; // [rsp+88h] [rbp-41h] BYREF
  void *Src; // [rsp+90h] [rbp-39h] BYREF
  unsigned int v98; // [rsp+98h] [rbp-31h]
  unsigned __int16 *v99; // [rsp+A0h] [rbp-29h]
  _DWORD v100[10]; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v101[4]; // [rsp+D0h] [rbp+7h] BYREF
  char v102; // [rsp+D4h] [rbp+Bh] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 208);
  v99 = *(unsigned __int16 **)(v3 + 8);
  v4 = *(_QWORD *)(*(_QWORD *)v99 + 120LL);
  v5 = *(__int64 **)(v1 + 8);
  if ( *(_QWORD *)(v1 + 160) )
  {
    i = ((*(_DWORD *)(v1 + 160) & 0xFFFFFu) + *((_DWORD *)v5 + 21) - 1) / (*(_DWORD *)(v1 + 160) & 0xFFFFFu);
  }
  else
  {
    for ( i = 0; v5; ++i )
      v5 = (__int64 *)*v5;
  }
  HIDWORD(v8) = 0;
  v91 = (*(_DWORD *)(v1 + 136) & 0x400000) != 0;
  v7 = v91;
  Src = 0LL;
  v9 = 0;
  Size_4 = 0;
  v10 = 0;
  memset(v100, 0, sizeof(v100));
  if ( v91 )
  {
    *(_BYTE *)(a1 + 89) |= 2u;
    memset(v100, 0, sizeof(v100));
    v58 = *(_QWORD *)(a1 + 200);
    if ( v58 )
      MtuFromNextHop = *(_DWORD *)(v58 + 156);
    else
      MtuFromNextHop = IppGetMtuFromNextHop(v3);
    v60 = *(_QWORD *)(a1 + 80) || *(_QWORD *)(a1 + 72) || *(_DWORD *)(a1 + 44) > 0x14u;
    result = IpSecGetSessionInformation(
               v1,
               a1,
               *(_DWORD *)v3 == 1634496585,
               v60,
               *(_QWORD *)(v3 + 8),
               MtuFromNextHop,
               v3,
               (__int64)v100,
               (__int64)&Size_4,
               (__int64)v101);
    ContiguousIpHeader = result;
    if ( (_DWORD)result == 259 )
      return result;
    if ( (int)result < 0 )
    {
      LODWORD(v61) = HIDWORD(KeGetPcr()[1].LockArray);
      v12 = 192 * v61;
      ++*(_DWORD *)(192 * v61 + *(_QWORD *)(v4 + 20232) + 180);
      goto LABEL_156;
    }
    v8 = Size_4;
    v10 = 0;
    if ( Size_4 )
    {
      v62 = &v102;
      v63 = Size_4;
      do
      {
        v9 += *(_DWORD *)v62;
        v10 += *(_DWORD *)v62;
        v62 += 8;
        --v63;
      }
      while ( v63 );
    }
    *(_DWORD *)(a1 + 56) = v10;
  }
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  *(_QWORD *)(*(_QWORD *)(v4 + 20232) + 192 * v8 + 32) += i;
  if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 44);
    v12 = Size_4;
    Size = v11;
    goto LABEL_8;
  }
  v11 = *(unsigned __int16 *)(v4 + 42);
  Size = v11;
  if ( (int *)v4 == &Ipv4Global )
  {
    v12 = Size_4;
    v11 += (*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC;
    Size = v11;
    goto LABEL_8;
  }
  v24 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 80) )
  {
    v64 = *(unsigned __int16 *)(a1 + 50);
    v65 = &v101[8 * Size_4];
    v12 = Size_4 + 1;
    *v65 = 43;
    Size_4 = v12;
    v9 += v64;
    v65[1] = v64;
  }
  else
  {
    v12 = Size_4;
  }
  v33 = *(_QWORD *)(v24 + 160);
  v34 = *(__int64 ***)(v24 + 8);
  if ( v33 || (unsigned int)(v9 + *((_DWORD *)v34 + 6)) <= 0xFFFF )
  {
    LOBYTE(v24) = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208)) <= 0xFFFF )
      goto LABEL_103;
    LOBYTE(v24) = 1;
  }
  v35 = *(_QWORD *)(a1 + 72);
  if ( v35 )
  {
    if ( (_BYTE)v24 )
      goto LABEL_103;
  }
  else if ( !(_BYTE)v24 )
  {
    goto LABEL_8;
  }
  if ( !v33 )
  {
    v37 = *v34;
    if ( v37 )
    {
      while ( (unsigned int)(v9 + *((_DWORD *)v37 + 6)) > 0xFFFF == (_BYTE)v24 )
      {
        v37 = (__int64 *)*v37;
        if ( !v37 )
          goto LABEL_57;
      }
LABEL_103:
      ContiguousIpHeader = -1073741285;
      v66 = 263;
      goto LABEL_157;
    }
  }
LABEL_57:
  if ( v35 )
    v38 = *(_WORD *)(a1 + 48);
  else
    v38 = 8;
  if ( (_BYTE)v24 )
    *(_WORD *)(a1 + 52) += v38;
  v39 = &v101[8 * (unsigned int)v12];
  v12 = (unsigned int)(v12 + 1);
  *v39 = 0;
  v39[1] = v38;
  v9 += v38;
  Size_4 = v12;
LABEL_8:
  v13 = (unsigned __int16)(v11 + v9);
  *(_WORD *)(a1 + 60) = v13;
  v14 = v99[61] + v13;
  v98 = v14;
  if ( !v7
    || ((v67 = *(_QWORD *)(a1 + 200), v68 = *(_QWORD *)(a1 + 8), v67)
      ? (v69 = *(_DWORD *)(v67 + 156))
      : (v69 = IppGetMtuFromNextHop(*(_QWORD *)(a1 + 208))),
        v70 = IpSecNLFramedPacketIndication(
                v68,
                *(_DWORD *)(a1 + 32),
                v12,
                *(_DWORD *)(v4 + 24),
                *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8LL) + 16LL,
                v69,
                v9 - v10,
                v11,
                (*(_BYTE *)(a1 + 88) & 4) != 0,
                v12,
                (__int64)v101),
        ContiguousIpHeader = v70,
        (int)v70 >= 0) )
  {
    IppPreparePacketChecksum(v4, a1, v12);
    if ( !v7 )
      goto LABEL_10;
    v71 = *(_QWORD *)(a1 + 8);
    if ( !v100[4] )
      goto LABEL_10;
    if ( !BYTE1(v100[1])
      || (SecurityContext = IpSecGetSecurityContext(*(_QWORD *)(a1 + 8))) != 0
      && (unsigned int)IPSecIsInboundContextCryptoBypass(SecurityContext) )
    {
      v77 = *(_QWORD *)(a1 + 200);
      if ( v77 )
      {
        *(_BYTE *)(v77 + 41) |= 2u;
        v78 = *(__int64 **)(v71 + 8);
        if ( !v78 )
        {
LABEL_10:
          v15 = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL);
          v95 = (__int64)v15;
          if ( !v15 )
          {
LABEL_34:
            v29 = *(void **)(a1 + 64);
            if ( v29 )
            {
              ExFreePoolWithTag(v29, 0);
              *(_QWORD *)(a1 + 64) = 0LL;
            }
            v30 = *(void **)(a1 + 72);
            if ( v30 )
            {
              ExFreePoolWithTag(v30, 0);
              *(_QWORD *)(a1 + 72) = 0LL;
            }
            v31 = *(void **)(a1 + 80);
            if ( v31 )
            {
              ExFreePoolWithTag(v31, 0);
              *(_QWORD *)(a1 + 80) = 0LL;
            }
            return IppDispatchSendPacketHelper(v4, a1);
          }
          v16 = v94;
          while ( 1 )
          {
            v17 = *(_BYTE *)(a1 + 32);
            v18 = *(_QWORD *)(a1 + 8);
            LODWORD(v96) = v14;
            v19 = Size_4;
            v89 = v17;
            BufferSize = Size_4;
            if ( v7 && v100[4] )
            {
              v83 = *(_QWORD *)(v18 + 160) != 0LL;
              IpSecGetPacketInformation(v18, (unsigned int)(*((_DWORD *)v15 + 6) - v100[4]), &v100[7]);
              v84 = v83 ? 0 : LOBYTE(v100[7]) + v100[2] + 2;
              v19 = BufferSize;
              if ( v100[4] > v84 )
              {
                v85 = v100[4] - v84;
                *((_DWORD *)v15 + 6) -= v100[4] - v84;
                *((_DWORD *)v15 + 22) += v85;
              }
            }
            BufferSize = 0;
            if ( v19 )
            {
              v40 = BufferSize;
              v41 = (int *)v101;
              v42 = (unsigned int)v96;
              do
              {
                v43 = (unsigned int)v41[1];
                v42 -= v43;
                if ( (int)NetioRetreatNetBuffer(v15, v43, v42) < 0 )
                  break;
                v44 = *v41;
                v45 = (_DWORD)v44 == 17
                    ? ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD, _DWORD *))off_1C01BFB10)(
                        a1,
                        v4,
                        v15,
                        v89,
                        v100)
                    : (*(unsigned __int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, _DWORD *))((v44 << 6) + v4 + 528))(
                        a1,
                        v4,
                        v15,
                        v89,
                        v100);
                if ( v45 < 0 )
                  break;
                v46 = *(_BYTE *)v41;
                ++v40;
                v41 += 2;
                v89 = v46;
              }
              while ( v40 < v19 );
              v16 = v94;
              v7 = v91;
              v11 = Size;
            }
            if ( Src )
            {
              v86 = v99[61];
              v96 = 0LL;
              ContiguousIpHeader = IppGetContiguousIpHeader(
                                     v4,
                                     a1,
                                     (unsigned int)&v95,
                                     v11,
                                     v86,
                                     (__int64)&v96,
                                     (__int64)&Src);
              if ( ContiguousIpHeader >= 0 )
              {
                memmove(v96, Src, v11);
                v15 = (_QWORD *)v95;
                (*(void (__fastcall **)(__int64, void *, __int64))(v4 + 256))(a1, v96, v95);
                goto LABEL_32;
              }
              v15 = (_QWORD *)v95;
              goto LABEL_151;
            }
            v20 = v99[61];
            v21 = *((_DWORD *)v15 + 4);
            v22 = v20 + v11;
            if ( v21 < v22 )
            {
              v36 = NdisRetreatNetBufferDataStart((PNET_BUFFER)v15, v22, 0, NetioAllocateMdl);
              BufferSize = v36;
              v12 = (unsigned int)v36;
              if ( v36 < 0 )
              {
                v11 = Size;
                ContiguousIpHeader = v36;
                goto LABEL_29;
              }
            }
            else
            {
              *((_DWORD *)v15 + 10) -= v22;
              *((_DWORD *)v15 + 6) += v22;
              v12 = 0LL;
              *((_DWORD *)v15 + 4) = v21 - v22;
              BufferSize = 0;
            }
            v23 = v15[1];
            v24 = *((unsigned int *)v15 + 4);
            LODWORD(v96) = *(unsigned __int16 *)(v4 + 44);
            if ( *(_DWORD *)(v23 + 40) - (int)v24 < v22
              || ((*(_BYTE *)(v23 + 10) & 5) == 0
                ? (char *)(v25 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u),
                           v12 = BufferSize)
                : (v25 = *(char **)(v23 + 24)),
                  v24 = *((unsigned int *)v15 + 4),
                  v16 = &v25[v24],
                  v94 = &v25[v24],
                  ((unsigned int)((_DWORD)v96 - 1) & (unsigned __int64)&v25[v24]) != 0) )
            {
              v16 = 0LL;
              v94 = 0LL;
            }
            if ( v16 )
            {
              if ( v20 )
              {
                if ( (unsigned int)v24 + v20 >= *(_DWORD *)(v15[1] + 40LL) )
                {
                  NdisAdvanceNetBufferDataStart((PNET_BUFFER)v15, v20, 0, 0LL);
                  v12 = BufferSize;
                }
                else
                {
                  *((_DWORD *)v15 + 4) = v24 + v20;
                  *((_DWORD *)v15 + 10) += v20;
                  *((_DWORD *)v15 + 6) -= v20;
                }
              }
              v26 = v15[1];
              if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
              {
                v27 = *(char **)(v26 + 24);
              }
              else
              {
                v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
                v12 = BufferSize;
              }
              v11 = Size;
              v16 = &v27[*((unsigned int *)v15 + 4)];
              v94 = v16;
            }
            else
            {
              v95 = *(_QWORD *)(a1 + 8);
              NetioAdvanceNetBuffer(v15, v22);
              v47 = v95;
              v48 = NetioAllocateAndReferenceCloneNetBufferList(v95, 0LL);
              v95 = v48;
              if ( !v48 )
              {
                v11 = Size;
                ContiguousIpHeader = -1073741670;
LABEL_151:
                if ( ContiguousIpHeader < 0 )
                {
                  v66 = 264;
                  goto LABEL_157;
                }
                goto LABEL_32;
              }
              IppCopyNetBufferListInfo(v48, v47);
              *(_QWORD *)(a1 + 8) = v49;
              v50 = *(_QWORD **)(v47 + 8);
              v51 = *(_QWORD **)(v49 + 8);
              if ( v50 )
              {
                while ( v15 != v50 )
                {
                  v50 = (_QWORD *)*v50;
                  v51 = (_QWORD *)*v51;
                  if ( !v50 )
                    goto LABEL_74;
                }
                v15 = v51;
              }
LABEL_74:
              NetioDereferenceNetBufferList(v47, 0LL);
              v11 = Size;
              v52 = NetioRetreatNetBuffer(v15, Size, v20);
              BufferSize = v52;
              v12 = (unsigned int)v52;
              if ( v52 < 0 )
              {
                ContiguousIpHeader = v52;
                goto LABEL_29;
              }
              v53 = v15[1];
              if ( (*(_BYTE *)(v53 + 10) & 5) != 0 )
              {
                v54 = *(char **)(v53 + 24);
              }
              else
              {
                v54 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v53, 0, MmCached, 0LL, 0, 0x40000000u);
                v12 = BufferSize;
              }
              v16 = &v54[*((unsigned int *)v15 + 4)];
              v94 = v16;
              v55 = *(_QWORD *)(v95 + 8);
              v56 = *(_QWORD *)(v55 + 8);
              if ( (*(_BYTE *)(v56 + 10) & 5) != 0 )
              {
                v57 = *(char **)(v56 + 24);
              }
              else
              {
                v57 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v56, 0, MmCached, 0LL, 0, 0x40000000u);
                v12 = BufferSize;
              }
              Src = &v57[*(unsigned int *)(v55 + 16)];
            }
            ContiguousIpHeader = v12;
LABEL_29:
            if ( (int)v12 < 0 )
              goto LABEL_151;
            if ( (*(_BYTE *)(a1 + 176) & 2) != 0 )
            {
              memmove(v16, *(const void **)(a1 + 64), v11);
              LOBYTE(BugCheckOnFailure) = v89;
              (*(void (__fastcall **)(__int64, char *, _QWORD *, _QWORD, int))(v4 + 240))(
                a1,
                v16,
                v15,
                v11,
                BugCheckOnFailure);
              Src = v16;
              goto LABEL_32;
            }
            LOBYTE(BugCheckOnFailure) = v89;
            ContiguousIpHeader = (*(__int64 (__fastcall **)(__int64, char *, _QWORD *, _QWORD, int))(v4 + 248))(
                                   a1,
                                   v16,
                                   v15,
                                   v11,
                                   BugCheckOnFailure);
            if ( ContiguousIpHeader < 0 )
              goto LABEL_151;
LABEL_32:
            if ( v7 )
            {
              if ( LOBYTE(v100[9]) )
              {
                ContiguousIpHeader = IppAuthenticatePacket(v4, a1, v15, v100);
                if ( ContiguousIpHeader < 0 )
                  goto LABEL_156;
              }
            }
            v15 = (_QWORD *)*v15;
            v95 = (__int64)v15;
            if ( !v15 )
              goto LABEL_34;
            v14 = v98;
          }
        }
        while ( 1 )
        {
          v79 = v100[4];
          if ( (*((_DWORD *)v78 + 23) & 4) == 0 || *((_DWORD *)v78 + 22) < v100[4] )
            break;
          *((_DWORD *)v78 + 6) += v100[4];
          *((_DWORD *)v78 + 22) -= v100[4];
          v78 = (__int64 *)*v78;
          if ( !v78 )
            goto LABEL_10;
        }
        v80 = *(__int64 **)(v71 + 8);
        if ( v80 != v78 )
        {
          while ( 1 )
          {
            *((_DWORD *)v78 + 6) -= v79;
            *((_DWORD *)v78 + 22) += v100[4];
            v80 = (__int64 *)*v80;
            if ( v80 == v78 )
              break;
            v79 = v100[4];
          }
        }
      }
      v81 = NetioAllocateAndReferenceCloneNetBufferListEx(v71, NetioCompleteCloneNetBufferListChain, 0LL, 0LL);
      v75 = v81;
      if ( v81 )
      {
        v94 = *(char **)(v81 + 8);
        if ( !v94 )
        {
LABEL_129:
          v76 = v75;
          goto LABEL_130;
        }
        while ( 1 )
        {
          BufferSize = v100[4];
          v82 = NetioAllocateMdl(&BufferSize);
          if ( !v82 )
            break;
          v82->ByteCount = v100[4];
          NetioExpandNetBuffer(v94, v82, v100[4]);
          NetioUpdateNetBufferListContext(v75, IppFreeCloneNetBufferListWithTrailer, 0LL);
          v94 = *(char **)v94;
          if ( !v94 )
            goto LABEL_129;
        }
        NetioUpdateNetBufferListContext(v75, IppFreeCloneNetBufferListWithTrailer, v94);
        NetioDereferenceNetBufferList(v75, 0LL);
      }
    }
    else
    {
      LOBYTE(v73) = 1;
      LOBYTE(Priority) = 0;
      LOBYTE(BugCheckOnFailure) = 1;
      v74 = NetioAllocateAndReferenceVacantNetBufferList(v71, v14, v100[4], v73, BugCheckOnFailure, Priority);
      v75 = v74;
      if ( v74 )
      {
        v76 = v74;
LABEL_130:
        IppCopyNetBufferListInfo(v76, v71);
        NetioDereferenceNetBufferList(v71, 0LL);
        *(_QWORD *)(a1 + 8) = v75;
        goto LABEL_10;
      }
    }
    v66 = 264;
    ContiguousIpHeader = -1073741285;
    goto LABEL_157;
  }
  LODWORD(v70) = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = 192 * v70;
  ++*(_DWORD *)(192 * v70 + *(_QWORD *)(v4 + 20232) + 180);
LABEL_156:
  v66 = 262;
LABEL_157:
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = ContiguousIpHeader;
  IppCleanupSendState(a1, v24, v12);
  return IppDiscardSendPackets(v4, a1, v66, 0, 1, 0);
}
