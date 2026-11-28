/*
 * XREFs of IppPreparePacketChecksum @ 0x14006B310
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppGetMtuFromNextHop @ 0x1400DB874 (IppGetMtuFromNextHop.c)
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x140156410 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x140281BF4 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 */

char __fastcall IppPreparePacketChecksum(__int64 a1, __int64 a2)
{
  _QWORD *i; // rax
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 v6; // rbx
  char v7; // di
  char v8; // r12
  char v9; // r14
  char v10; // r15
  bool v11; // zf
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // r10
  int v17; // r14d
  unsigned int v18; // esi
  __int64 *v19; // rdi
  unsigned __int32 v20; // ecx
  __int64 v21; // r8
  __int16 v22; // r8
  __int64 v23; // r10
  __int64 v24; // rdx
  char *v25; // rcx
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // rcx
  unsigned int MtuFromNextHop; // r10d
  unsigned int v30; // r9d
  unsigned int v31; // r10d
  __int64 v32; // rsi
  int v33; // eax
  __int64 v35; // [rsp+30h] [rbp-58h] BYREF
  __int64 v36; // [rsp+38h] [rbp-50h]
  char v38; // [rsp+98h] [rbp+10h]
  char v39; // [rsp+A0h] [rbp+18h]
  __int16 v40; // [rsp+A8h] [rbp+20h] BYREF

  LOBYTE(i) = -1;
  v4 = a1;
  if ( *(_WORD *)(a2 + 92) == 0xFFFF )
    return (char)i;
  i = *(_QWORD **)(a2 + 216);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = i[1];
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = (*(_DWORD *)(v5 + 136) & 0x400000) == 0;
  v38 = 0;
  v39 = 0;
  v36 = v5;
  if ( !v11 )
  {
    v9 = 1;
    v38 = 1;
    LOBYTE(i) = IPsecDoesIPsecInterfereWithL4Xsum(v5, v6 + 16, *(unsigned __int16 *)(a2 + 104));
    v8 = (char)i;
    v39 = (char)i;
  }
  if ( **(_DWORD **)(a2 + 216) == 1634496585 )
  {
    v32 = 9LL * (*(_WORD *)(v4 + 28) & 1);
    LODWORD(i) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + v32 + 5));
    if ( !(_DWORD)i
      || (LODWORD(i) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + v32 + 6)), !(_DWORD)i)
      || (LODWORD(i) = KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + v32 + 4)), !(_DWORD)i) )
    {
      v7 = 1;
    }
    v4 = a1;
  }
  if ( (!v9 || !v8) && !v7 )
  {
    v12 = *(_QWORD *)(v5 + 144);
    LOWORD(i) = *(_WORD *)(a2 + 104);
    v13 = v12 >> 32;
    if ( (_WORD)i == 6 )
    {
      LOBYTE(i) = *(_BYTE *)(v6 + 128);
      if ( ((unsigned __int8)i & 8) == 0 )
        goto LABEL_15;
      LOBYTE(i) = ((unsigned __int8)i & 0x10) == 0;
      if ( ((unsigned __int8)i & *(_BYTE *)(a2 + 89)) != 0 || (*(_BYTE *)(a2 + 88) & 4) == 0 )
        goto LABEL_15;
      LODWORD(i) = 6;
      if ( (int *)v4 == &Ipv4Global )
        LODWORD(i) = 5;
      LODWORD(v12) = (unsigned int)i | v12;
    }
    else
    {
      if ( (_WORD)i != 17 || (*(_BYTE *)(v6 + 128) & 4) == 0 )
        goto LABEL_15;
      v28 = *(_QWORD *)(a2 + 208);
      if ( v28 )
      {
        MtuFromNextHop = *(_DWORD *)(v28 + 112);
        if ( (unsigned int)(*(_DWORD *)(a2 + 256) - 3) <= 1 && *(_DWORD *)(v6 + 368) < MtuFromNextHop )
          MtuFromNextHop = *(_DWORD *)(v6 + 368);
      }
      else
      {
        MtuFromNextHop = IppGetMtuFromNextHop(*(_QWORD *)(a2 + 216), v12, v13);
      }
      if ( (*(_BYTE *)(a2 + 184) & 2) != 0 )
      {
        v31 = MtuFromNextHop - *(_DWORD *)(a2 + 44);
      }
      else
      {
        v30 = *(unsigned __int16 *)(a2 + 48) + *(unsigned __int16 *)(a2 + 50) + *(unsigned __int16 *)(v4 + 40);
        if ( (int *)v4 == &Ipv4Global )
          v30 = (v30 + 3) & 0xFFFFFFFC;
        v31 = MtuFromNextHop - v30;
      }
      for ( i = *(_QWORD **)(v5 + 8); i; i = (_QWORD *)*i )
      {
        if ( *((_DWORD *)i + 6) > v31 )
          goto LABEL_15;
      }
      v33 = v12;
      LODWORD(v12) = v12 | 0xA;
      LODWORD(i) = v33 | 9;
      if ( (int *)v4 == &Ipv4Global )
        LODWORD(v12) = (_DWORD)i;
    }
    v10 = 1;
LABEL_15:
    *(_DWORD *)(v5 + 144) = v12;
    *(_DWORD *)(v5 + 148) = v13;
  }
  v14 = *(__int64 **)(*(_QWORD *)(a2 + 8) + 8LL);
  if ( v14 )
  {
    v15 = *(unsigned __int16 *)(a2 + 92);
    v16 = a2 + 232;
    v17 = *(_DWORD *)(a2 + 96);
    do
    {
      v18 = *((_DWORD *)v14 + 6);
      v19 = 0LL;
      if ( !v10 )
        v19 = v14;
      if ( v17 )
      {
        v20 = _byteswap_ulong(v18);
        v21 = v17 + HIWORD(v20) + (unsigned __int16)v20;
      }
      else
      {
        v26 = **(_QWORD **)(*(_QWORD *)(a2 + 224) + 16LL);
        if ( !v26 || (v27 = *(_DWORD *)(a2 + 32), v27 == 1) )
          v21 = 0LL;
        else
          v21 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                                v26,
                                v16,
                                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                                v18,
                                v27);
      }
      if ( v19 )
        v22 = NetioPhChecksumIpDatagramWithInitialChecksum(v19, v18, v21);
      else
        v22 = v21 + WORD1(v21) + ((unsigned int)((unsigned __int16)v21 + WORD1(v21)) >> 16);
      v23 = v14[1];
      LODWORD(v24) = *((_DWORD *)v14 + 4);
      v40 = v22;
      if ( *(_DWORD *)(v23 + 40) - (int)v24 < (unsigned int)(v15 + 2)
        || ((*(_BYTE *)(v23 + 10) & 5) == 0
          ? (_QWORD *)(i = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, 0x40000000u), v22 = v40)
          : (i = *(_QWORD **)(v23 + 24)),
            (v24 = *((unsigned int *)v14 + 4), v25 = (char *)i + v24, (((_BYTE)v24 + (_BYTE)i) & 1) != 0) || !v25) )
      {
        v35 = 0LL;
        LOBYTE(i) = RtlCopyBufferToMdl(&v40, v14[1], (unsigned int)(v24 + v15), 2LL, &v35);
      }
      else
      {
        *(_WORD *)&v25[v15] = v22;
      }
      v14 = (__int64 *)*v14;
      v16 = a2 + 232;
    }
    while ( v14 );
    v5 = v36;
    v9 = v38;
  }
  if ( v10 && v9 && !v39 )
    LOBYTE(i) = IPsecOffloadFixupOutboundPadLengthForL4Xsum(v5);
  return (char)i;
}
