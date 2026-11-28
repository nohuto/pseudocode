/*
 * XREFs of Ipv6pValidateNetBuffer @ 0x14014A420
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x14001A4E0 (IppGetScopeId.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     Ipv6pProcessOptions @ 0x14002841C (Ipv6pProcessOptions.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     ShimIpDiscardV6 @ 0x140075334 (ShimIpDiscardV6.c)
 *     ShimIpDiscardV4 @ 0x140075980 (ShimIpDiscardV4.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6AddressType @ 0x140096940 (Ipv6AddressType.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppInspectForwardedvSwitchPacket @ 0x140114C98 (IppInspectForwardedvSwitchPacket.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv6pValidateNetBuffer(__int64 a1)
{
  __int64 v1; // r15
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned int LockArray_high; // eax
  __int64 v8; // rcx
  __int64 v9; // rsi
  char *v10; // rax
  char *v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // rdx
  const IN6_ADDR *v14; // rcx
  int v15; // ebx
  int v16; // eax
  int v17; // r13d
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  __int128 *v25; // r14
  __int64 v26; // rcx
  _DWORD *v27; // r12
  __int64 v28; // rdx
  int ScopeId; // eax
  __int64 v30; // rax
  char v31; // dl
  int v32; // r8d
  unsigned int *v33; // r10
  __int64 v34; // rcx
  bool v35; // zf
  __int64 v36; // r13
  __int64 v37; // rax
  int v38; // r8d
  int v39; // eax
  unsigned int v40; // r9d
  int v41; // eax
  __int64 v42; // rax
  __int128 *v43; // r9
  unsigned int v44; // r14d
  char Priority; // [rsp+28h] [rbp-D8h]
  int v46; // [rsp+30h] [rbp-D0h]
  __int128 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v48; // [rsp+70h] [rbp-90h]
  __int128 v49; // [rsp+80h] [rbp-80h]
  __int128 v50; // [rsp+90h] [rbp-70h]
  __int128 v51; // [rsp+A0h] [rbp-60h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  unsigned int *v54; // [rsp+C8h] [rbp-38h]
  __int128 v55; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v56; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v57; // [rsp+F0h] [rbp-10h]
  int v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+150h] [rbp+50h]
  int v60; // [rsp+160h] [rbp+60h]
  int v61; // [rsp+168h] [rbp+68h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 8);
  if ( *(_DWORD *)(v3 + 24) < 0x28u )
  {
    v4 = *(_QWORD *)(a1 + 224);
    v5 = 0LL;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( v4 )
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 104) + 8LL * LockArray_high);
    ++*(_DWORD *)(((unsigned __int64)LockArray_high << 8) + qword_1402292C8 + 128);
    if ( v5 )
      ++*(_DWORD *)(v5 + 68);
    if ( byte_140236826 < 0 || byte_140231D10 )
      IppLogPacketDiscard(word_1402243BC, 256, 0LL, 0LL, 5u, 1, 1, v1, *(_DWORD **)(v4 + 8), 3u, -536854240);
    *(_DWORD *)(v1 + 140) = -1073741789;
    return 3221225507LL;
  }
  v8 = *(_QWORD *)(v3 + 8);
  if ( (unsigned int)(*(_DWORD *)(v8 + 40) - *(_DWORD *)(v3 + 16)) < 0x28 )
  {
    if ( byte_140236826 < 0 || byte_140231D10 )
      IppLogPacketDiscard(
        word_1402243BC,
        256,
        0LL,
        0LL,
        0xEu,
        1,
        1,
        v1,
        *(_DWORD **)(*(_QWORD *)(a1 + 224) + 8LL),
        3u,
        -536853934);
LABEL_25:
    *(_DWORD *)(v1 + 140) = -1073741285;
    return 3221226011LL;
  }
  v9 = 0LL;
  if ( (*(_BYTE *)(v8 + 10) & 5) != 0 )
    v10 = *(char **)(v8 + 24);
  else
    v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000000u);
  v11 = &v10[*(unsigned int *)(v3 + 16)];
  if ( (*v11 & 0xF0) != 0x60 )
  {
    v12 = HIDWORD(KeGetPcr()[1].LockArray);
    v13 = *(_QWORD *)(a1 + 224);
    if ( v13 )
      v9 = *(_QWORD *)(*(_QWORD *)(v13 + 104) + 8LL * v12);
    ++*(_DWORD *)(((unsigned __int64)v12 << 8) + qword_1402292C8 + 112);
    if ( v9 )
      ++*(_DWORD *)(v9 + 64);
    if ( byte_140236826 < 0 || byte_140231D10 )
      IppLogPacketDiscard(word_1402243BC, 256, 0LL, 0LL, 6u, 1, 1, v1, *(_DWORD **)(v13 + 8), 3u, -536854239);
    goto LABEL_25;
  }
  *(_DWORD *)(v3 + 92) ^= (*(_DWORD *)(v3 + 92) ^ (*(_DWORD *)v11 >> 12)) & 3;
  *(_QWORD *)(a1 + 248) = v11 + 24;
  *(_QWORD *)(a1 + 280) = v11;
  *(_DWORD *)(a1 + 256) = Ipv6AddressType((__int16 *)v11 + 12);
  *(_QWORD *)(a1 + 264) = v11 + 8;
  if ( (int)((__int64 (__fastcall *)(char *))off_140224450)(v11 + 8) > 2
    || IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v11 + 8))
    && *(char *)(a1 + 186) >= 0
    && ((unsigned int)(TcpipPortTrackerMode - 2) > 1 || **(_DWORD **)(a1 + 200) == 1)
    || IN6_IS_ADDR_V4MAPPED(v14) && v11[20] == 127 )
  {
    v15 = 1;
    v16 = -536854238;
    goto LABEL_87;
  }
  if ( *(_DWORD *)(a1 + 256) == 3 && (v11[25] & 0xE) == 0 )
  {
    v15 = 8;
    v16 = -536854237;
LABEL_87:
    *(_DWORD *)(v1 + 140) = -1073741285;
    goto LABEL_88;
  }
  v17 = (unsigned __int16)__ROR2__(*((_WORD *)v11 + 2), 8);
  v18 = *(_DWORD *)(v3 + 24);
  v19 = v17 + 40;
  if ( v18 < v17 + 40 )
  {
    v15 = 5;
    *(_DWORD *)(v1 + 140) = -1073741789;
    v16 = -536854236;
LABEL_88:
    v44 = *(_DWORD *)(v1 + 140);
    IppDiscardReceivedPackets((__int64)&Ipv6Global, v15, a1, 0LL, 0LL, 3, v16);
    return v44;
  }
  if ( v11[6] )
  {
    *(_DWORD *)(v3 + 24) = v19;
    *(_DWORD *)(v3 + 88) += v18 - v19;
    return 0;
  }
  *(_DWORD *)(a1 + 44) = 0;
  if ( (_WORD)v17 )
  {
    v20 = *(_DWORD *)(v3 + 24) - v19;
    *(_DWORD *)(v3 + 24) = v19;
    *(_DWORD *)(v3 + 88) += v20;
  }
  *(_DWORD *)(a1 + 48) += 40;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v3, *(_DWORD *)(a1 + 48));
  v21 = Ipv6pProcessOptions(a1);
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v3, *(_DWORD *)(a1 + 48), 0);
  *(_DWORD *)(a1 + 48) = 0;
  if ( v21 != 127 )
    return 3221226011LL;
  if ( (_WORD)v17 || (*(_BYTE *)(a1 + 185) & 4) != 0 )
    return 0;
  v22 = 0LL;
  v23 = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = *(_QWORD *)(a1 + 224);
  if ( *(_DWORD *)v24 == 1769173065 )
    v22 = *(_QWORD *)(*(_QWORD *)(v24 + 104) + 8 * v23);
  ++*(_DWORD *)((v23 << 8) + qword_1402292C8 + 128);
  if ( v22 )
    ++*(_DWORD *)(v22 + 68);
  v25 = *(__int128 **)(a1 + 216);
  v26 = *(_QWORD *)(a1 + 224);
  v58 = 0;
  v56 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  if ( v25 )
  {
    v27 = (_DWORD *)*((_QWORD *)v25 + 1);
    if ( *(_DWORD *)v25 == 1634496585 )
      goto LABEL_54;
  }
  else
  {
    v27 = *(_DWORD **)(v26 + 8);
  }
  v28 = *(_QWORD *)(a1 + 248);
  *(_QWORD *)&v57 = &v55;
  DWORD2(v57) = *(_DWORD *)(a1 + 256);
  *((_QWORD *)&v56 + 1) = v27;
  *(_QWORD *)&v55 = v28;
  ScopeId = IppGetScopeId(v27, v28);
  v26 = *(_QWORD *)(a1 + 224);
  v25 = &v56;
  DWORD2(v55) = ScopeId;
LABEL_54:
  v30 = *(_QWORD *)(a1 + 216);
  if ( v30 && *(_DWORD *)v30 == 1701736521 )
    v60 = *(_DWORD *)(*(_QWORD *)(v30 + 16) + 24LL);
  else
    v60 = 0;
  v31 = *(_BYTE *)(a1 + 184);
  if ( (v31 & 0x10) != 0 )
  {
    v32 = 0;
  }
  else
  {
    v26 = *(_QWORD *)(a1 + 224);
    v32 = *(_DWORD *)(v26 + 24);
  }
  v33 = *(unsigned int **)(a1 + 264);
  v34 = *(_QWORD *)(v26 + 8);
  v35 = (*(_BYTE *)(*(_QWORD *)v27 + 64LL) & 0x20) == 0;
  v36 = *(_QWORD *)(a1 + 8);
  v59 = v32;
  v54 = v33;
  v53 = v34;
  v61 = dword_1402243B8;
  if ( v35 )
  {
    v40 = v27[2];
    v46 = *(_DWORD *)(a1 + 48);
    Priority = (v31 & 0x10) != 0;
    if ( dword_1402243B8 )
      v41 = ShimIpDiscardV6((__int64)v33, v34, (__int64)v25, v40, v32, Priority, v46, a1, v36, 5);
    else
      v41 = ShimIpDiscardV4(v33, v34, (__int64)v25, v40, v32, Priority, v46, a1, v36, 5);
    if ( v36 )
      *(_DWORD *)(v36 + 136) &= ~0x800000u;
    LODWORD(v9) = v41;
  }
  else
  {
    v52 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v37 = FwppGetvSwitchNblContext(v36);
    if ( (*(_DWORD *)(v36 + 136) & 0x1000000) == 0 )
      *(_BYTE *)(v37 + 72) = 1;
    v52 = v37;
    *(_QWORD *)&v47 = v53;
    DWORD2(v47) = v59;
    DWORD2(v48) = v60;
    *(_QWORD *)&v49 = v54;
    WORD4(v51) = 256;
    BYTE12(v47) = 0;
    *(_QWORD *)&v48 = v27;
    BYTE12(v48) = 0;
    if ( v25 )
    {
      v39 = *((_DWORD *)v25 + 6);
      *((_QWORD *)&v49 + 1) = **((_QWORD **)v25 + 2);
      LODWORD(v50) = v39;
    }
    else
    {
      *((_QWORD *)&v49 + 1) = 0LL;
      LODWORD(v50) = 0;
    }
    *((_QWORD *)&v50 + 1) = 0LL;
    *(_QWORD *)&v51 = v36;
    LOBYTE(v9) = (unsigned int)IppInspectForwardedvSwitchPacket(v61, (_DWORD ***)&v47, v38) == 3;
    LODWORD(v9) = v9 + 1;
  }
  if ( byte_140236826 < 0 || byte_140231D10 )
  {
    v42 = *(_QWORD *)(a1 + 216);
    if ( v42 && *(_DWORD *)v42 == 1634496585 )
      v43 = **(__int128 ***)(v42 + 16);
    else
      v43 = *(__int128 **)(a1 + 248);
    IppLogPacketDiscard(
      word_1402243BC,
      *(_DWORD *)(a1 + 44),
      *(__int128 **)(a1 + 264),
      v43,
      5u,
      1,
      1,
      *(_QWORD *)(a1 + 8),
      *(_DWORD **)(*(_QWORD *)(a1 + 224) + 8LL),
      3u,
      -536854235);
  }
  if ( !(_DWORD)v9 )
    IppSendError(1, (__int64)&Ipv6Global, a1, 4u, 0, 0x4000000, 0);
  *(_DWORD *)(v1 + 140) = -1073741789;
  return 3221225507LL;
}
