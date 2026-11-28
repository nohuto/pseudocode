/*
 * XREFs of IppDispatchReceivePacketHelper @ 0x14005DD00
 * Callers:
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindAddressInAddressSet @ 0x140059200 (IppFindAddressInAddressSet.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacket @ 0x140069350 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppForwardPackets @ 0x14008EF20 (IppForwardPackets.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1400D9240 (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppParseHeaderIntoPacket @ 0x1400D92E8 (IppParseHeaderIntoPacket.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     IppDiscardReasonToIcmpError @ 0x14010B4B0 (IppDiscardReasonToIcmpError.c)
 *     IppInspectForwardedvSwitchPacket @ 0x140114C98 (IppInspectForwardedvSwitchPacket.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

char __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 **a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // r12d
  __int64 *v10; // rax
  unsigned int v11; // edi
  char *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 AddressInAddressSet; // rax
  __int64 NextHopInFwdCacheOrRouteTable; // r14
  int v17; // esi
  char v18; // dl
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rdi
  __int64 *v27; // rbx
  unsigned int v28; // eax
  const void *v29; // rdi
  signed __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // dl
  char v33; // dl
  char v34; // al
  unsigned __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // al
  int v38; // eax
  __int64 v39; // rsi
  __int64 ClonePacket; // rax
  __int64 v41; // rdi
  volatile signed __int64 *v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rdi
  int v45; // r8d
  char v46; // al
  __int64 v47; // r9
  __int64 v48; // rcx
  int v49; // eax
  char v50; // al
  __int64 *v51; // rsi
  __int64 *v52; // rax
  __int64 *v53; // rdi
  __int16 v54; // ax
  unsigned __int8 v55; // di
  _DWORD *v56; // r8
  unsigned __int8 v57; // r11
  __int64 v58; // rax
  int v60; // [rsp+20h] [rbp-D1h]
  int v61; // [rsp+20h] [rbp-D1h]
  char v62[4]; // [rsp+30h] [rbp-C1h]
  int v63; // [rsp+60h] [rbp-91h]
  bool v64; // [rsp+64h] [rbp-8Dh]
  char v65; // [rsp+65h] [rbp-8Ch] BYREF
  char v66[2]; // [rsp+66h] [rbp-8Bh] BYREF
  __int64 Buf2; // [rsp+68h] [rbp-89h] BYREF
  __int64 v68; // [rsp+70h] [rbp-81h]
  int v69; // [rsp+78h] [rbp-79h]
  unsigned __int64 v70; // [rsp+80h] [rbp-71h]
  __int64 v71; // [rsp+88h] [rbp-69h]
  __int64 v72; // [rsp+90h] [rbp-61h] BYREF
  __int64 v73; // [rsp+A0h] [rbp-51h] BYREF
  __int128 v74; // [rsp+A8h] [rbp-49h]
  __int128 v75; // [rsp+B8h] [rbp-39h]
  __int128 v76; // [rsp+C8h] [rbp-29h]
  __int128 v77; // [rsp+D8h] [rbp-19h]
  __int128 v78; // [rsp+E8h] [rbp-9h]
  char v81; // [rsp+158h] [rbp+67h]

  v8 = 0;
  v68 = 0LL;
  Buf2 = 0LL;
  v69 = 0;
  v81 = 0;
  v64 = 0;
  v10 = *a4;
  v70 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  v11 = *((_DWORD *)v10 + 64);
  v12 = (char *)v10[31];
  v13 = v10[33];
  v14 = *(_QWORD *)(a2 + 40);
  v71 = *(_QWORD *)(a1 + 20264);
  v63 = v11;
  if ( *(_BYTE *)(v14 + 19729) )
  {
    AddressInAddressSet = (__int64)IppFindAddressInAddressSet(a3, v12, v11);
    NextHopInFwdCacheOrRouteTable = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      LODWORD(AddressInAddressSet) = *(_DWORD *)AddressInAddressSet;
      if ( (_DWORD)AddressInAddressSet == 1634496585 )
      {
        v19 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
        LOBYTE(AddressInAddressSet) = _InterlockedExchangeAdd64(
                                        (volatile signed __int64 *)(*(_QWORD *)v19
                                                                  + (unsigned int)(*(_DWORD *)(v19 + 16)
                                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                                  % *(_DWORD *)(v19 + 20)))),
                                        2 * a5 - 2);
        v17 = v11;
        if ( (AddressInAddressSet & 1) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v19 + 24), 2 * a5 - 2);
          v18 = 0;
          goto LABEL_44;
        }
      }
      else
      {
        if ( (_DWORD)AddressInAddressSet == 1701736521 )
          LOBYTE(AddressInAddressSet) = IppReferenceNeighborEx(NextHopInFwdCacheOrRouteTable, a5 - 1);
        v17 = v11;
      }
      v18 = 0;
      goto LABEL_44;
    }
  }
  AddressInAddressSet = IppFindNextHopInFwdCacheOrRouteTable(a2, (_QWORD *)a3, v13, (__int64)v12, v11);
  v20 = AddressInAddressSet;
  NextHopInFwdCacheOrRouteTable = AddressInAddressSet;
  if ( !AddressInAddressSet )
  {
    v22 = v11;
LABEL_22:
    if ( !*(_DWORD *)(a3 + 416) && (!*(_DWORD *)(a3 + 424) || (_DWORD)v22 != 3) )
      goto LABEL_35;
    if ( (unsigned int)(v22 - 1) > 3 )
      v22 = 1LL;
    LOBYTE(v60) = 17;
    AddressInAddressSet = IppCreateLocalAddress(
                            a1,
                            v12,
                            v22,
                            a3,
                            v60,
                            -1,
                            -1,
                            8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                            0LL,
                            0,
                            0);
    v68 = AddressInAddressSet;
    v23 = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      if ( v20 )
      {
        LODWORD(AddressInAddressSet) = *(_DWORD *)AddressInAddressSet;
        if ( (_DWORD)AddressInAddressSet == 1634496585 )
        {
          v24 = *(_QWORD *)(v23 + 32);
          LOBYTE(AddressInAddressSet) = _InterlockedExchangeAdd64(
                                          (volatile signed __int64 *)(*(_QWORD *)v24
                                                                    + (unsigned int)(*(_DWORD *)(v24 + 16)
                                                                                   * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                                    % *(_DWORD *)(v24 + 20)))),
                                          2 * a5 - 2);
          if ( (AddressInAddressSet & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v24 + 24), 2 * a5 - 2);
        }
        else if ( (_DWORD)AddressInAddressSet == 1701736521 )
        {
          LOBYTE(AddressInAddressSet) = IppReferenceNeighborEx(v23, a5 - 1);
        }
      }
      else
      {
        NextHopInFwdCacheOrRouteTable = AddressInAddressSet;
      }
    }
    else
    {
LABEL_35:
      if ( !v20 )
        goto LABEL_42;
    }
    v18 = v81;
    if ( v81 )
      goto LABEL_43;
    LODWORD(AddressInAddressSet) = *(_DWORD *)NextHopInFwdCacheOrRouteTable;
    if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
    {
      v25 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
      LOBYTE(AddressInAddressSet) = _InterlockedExchangeAdd64(
                                      (volatile signed __int64 *)(*(_QWORD *)v25
                                                                + (unsigned int)(*(_DWORD *)(v25 + 16)
                                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                                % *(_DWORD *)(v25 + 20)))),
                                      2 * a5 - 2);
      if ( (AddressInAddressSet & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v25 + 24), 2 * a5 - 2);
      goto LABEL_42;
    }
    if ( (_DWORD)AddressInAddressSet != 1701736521 )
    {
LABEL_43:
      v17 = v11;
      goto LABEL_44;
    }
    LOBYTE(AddressInAddressSet) = IppReferenceNeighborEx(NextHopInFwdCacheOrRouteTable, a5 - 1);
LABEL_42:
    v18 = v81;
    goto LABEL_43;
  }
  if ( *(_DWORD *)AddressInAddressSet != 1634496585 )
  {
    v22 = v11;
    if ( (*(_BYTE *)(a3 + 392) & 0x10) != 0
      && (AddressInAddressSet = *(_QWORD *)(a2 + 40), *(_BYTE *)(AddressInAddressSet + 19724))
      && v11 == 1
      && a5 > 1 )
    {
      v81 = 1;
    }
    else
    {
      LOBYTE(AddressInAddressSet) = 0;
      v81 = 0;
    }
    goto LABEL_22;
  }
  v21 = *(_QWORD *)(AddressInAddressSet + 32);
  LOBYTE(AddressInAddressSet) = _InterlockedExchangeAdd64(
                                  (volatile signed __int64 *)(*(_QWORD *)v21
                                                            + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                                           * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                            % *(_DWORD *)(v21 + 20)))),
                                  2 * a5 - 2);
  if ( (AddressInAddressSet & 1) != 0 )
    _InterlockedAdd64((volatile signed __int64 *)(v21 + 24), 2 * a5 - 2);
  v17 = *(_DWORD *)(v20 + 24);
  v18 = 0;
  v63 = v17;
LABEL_44:
  v26 = v68;
  while ( 1 )
  {
    v27 = *a4;
    if ( !*a4 )
      return AddressInAddressSet;
    *a4 = (__int64 *)*v27;
    *v27 = 0LL;
    if ( a4[1] == v27 )
      a4[1] = (__int64 *)a4;
    v28 = ++v69;
    if ( v18 )
    {
      v29 = (const void *)v27[33];
      if ( v28 > 1 )
      {
        if ( v64 )
        {
          NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(a2, (_QWORD *)a3, v27[33], v27[31], v17);
        }
        else if ( NextHopInFwdCacheOrRouteTable )
        {
          if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1634496585 )
          {
            v31 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v31
                                              + (unsigned int)(*(_DWORD *)(v31 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v31 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedAdd64((volatile signed __int64 *)(v31 + 24), 2uLL);
          }
          else if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable == 1701736521 )
          {
            v30 = _InterlockedExchangeAdd64((volatile signed __int64 *)(NextHopInFwdCacheOrRouteTable + 96), 2uLL) + 2;
            if ( v30 - 2 < 1 )
              __fastfail(0xEu);
            if ( v30 >> 1 == 1 && (v30 & 1) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8) + 316LL));
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8)
                                                                          + 344LL)
                                                              + 88LL));
            }
          }
        }
      }
      if ( *a4 )
        v64 = memcmp((const void *)(*a4)[33], v29, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
      v26 = v68;
    }
    v32 = *((_BYTE *)v27 + 184);
    v27[27] = NextHopInFwdCacheOrRouteTable;
    *((_DWORD *)v27 + 64) = v17;
    v33 = (NextHopInFwdCacheOrRouteTable != 0 ? 0x80 : 0) | v32 & 0x7F;
    if ( v26 && v26 == NextHopInFwdCacheOrRouteTable )
      v34 = 4;
    else
      v34 = 0;
    *((_BYTE *)v27 + 184) = v33 & 0xFB | v34;
    if ( v17 != 3 )
    {
      if ( v17 == 4 )
        ++*(_QWORD *)(v71 + v70 + 96);
LABEL_78:
      if ( v26 && v26 != NextHopInFwdCacheOrRouteTable )
      {
        v39 = *(_QWORD *)(**(_QWORD **)(v26 + 8) + 40LL);
        ClonePacket = IppCreateClonePacket(v27);
        v41 = ClonePacket;
        if ( ClonePacket )
        {
          IppParseHeaderIntoPacket(v39, ClonePacket);
          v42 = *(volatile signed __int64 **)(v41 + 216);
          if ( *(_DWORD *)v42 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v42);
          }
          else if ( *(_DWORD *)v42 == 1701736521 )
          {
            IppDereferenceNeighbor(v42);
          }
          v43 = v68;
          *(_BYTE *)(v41 + 184) |= 4u;
          *(_QWORD *)(v41 + 216) = v43;
          IppUpdateMinimumReceivedHopCountFromControl(v39, *(_QWORD *)(v43 + 8), v41);
          **(_QWORD **)(a6 + 8) = v41;
          *(_QWORD *)(a6 + 8) = v41;
        }
        else
        {
          IppDereferenceLocalAddress(v68);
        }
        v17 = v63;
      }
      if ( !NextHopInFwdCacheOrRouteTable )
      {
        if ( (*(_BYTE *)(a3 + 392) & 0x10) != 0 && (*(_DWORD *)(v27[1] + 136) & 0x40000000) == 0 && v17 == 1 )
        {
          v8 = 7;
          ++*(_QWORD *)(v71 + v70 + 16);
        }
        else
        {
          v8 = 2;
        }
        v44 = a1;
        v38 = -536854218;
        Buf2 = v8 | 0xE000413600000000uLL;
        goto LABEL_115;
      }
      v45 = *(_DWORD *)NextHopInFwdCacheOrRouteTable;
      if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable != 1701736521
        && *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8) == a3 )
      {
        v44 = a1;
        goto LABEL_123;
      }
      if ( (*(_BYTE *)(a2 + 64) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)(v27[1] + 136) & 0x40000000) == 0 && v17 == 1 )
        {
          v44 = a1;
          v50 = IppForwardPackets(
                  a1,
                  a3,
                  *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8),
                  (int)v27,
                  NextHopInFwdCacheOrRouteTable,
                  *((_BYTE *)v27 + 312) != 0,
                  (*((_BYTE *)v27 + 185) & 0x10) != 0,
                  (__int64)&Buf2,
                  (char *)&Buf2 + 4);
          v8 = Buf2;
          if ( !v50 )
          {
            v38 = HIDWORD(Buf2);
            goto LABEL_115;
          }
          goto LABEL_123;
        }
        v38 = -536854216;
LABEL_136:
        v44 = a1;
        v8 = 2;
        LODWORD(Buf2) = 2;
        HIDWORD(Buf2) = v38;
        goto LABEL_137;
      }
      v46 = *((_BYTE *)v27 + 184);
      v47 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 8);
      v73 = a3;
      v74 = 0LL;
      v75 = 0LL;
      v76 = 0LL;
      v77 = 0LL;
      v78 = 0LL;
      if ( (v46 & 0x10) != 0 )
        LODWORD(v74) = 0;
      else
        LODWORD(v74) = *(_DWORD *)(v27[28] + 24);
      BYTE4(v74) = (v46 & 0x10) != 0;
      *((_QWORD *)&v74 + 1) = v47;
      if ( v45 == 1701736521 )
        LODWORD(v75) = *(_DWORD *)(*(_QWORD *)(NextHopInFwdCacheOrRouteTable + 16) + 24LL);
      else
        LODWORD(v75) = 0;
      v44 = a1;
      *((_QWORD *)&v75 + 1) = v27[33];
      *(_QWORD *)&v76 = v27[31];
      v48 = *(unsigned int *)(a1 + 24);
      DWORD2(v76) = *((_DWORD *)v27 + 64);
      *((_QWORD *)&v77 + 1) = v27[1];
      BYTE4(v75) = 0;
      *(_QWORD *)&v77 = NextHopInFwdCacheOrRouteTable;
      LOWORD(v78) = 256;
      *((_QWORD *)&v78 + 1) = 0LL;
      v49 = IppInspectForwardedvSwitchPacket(v48, &v73);
      if ( v49 >= 1 )
      {
        if ( (unsigned int)(v49 - 1) <= 1 )
          *(_DWORD *)(v27[1] + 140) = -1073741285;
        else
          v8 = 257;
        if ( v49 != 3 )
          v8 = 9;
        v38 = -536854217;
        Buf2 = v8 | 0xE000413700000000uLL;
LABEL_115:
        if ( v8 == 257 )
        {
LABEL_116:
          v72 = 0LL;
          v51 = &v72;
          do
          {
            v52 = (__int64 *)v27[1];
            v53 = (__int64 *)*v27;
            if ( v52 )
            {
              *v51 = (__int64)v52;
              v51 = v52;
            }
            LOBYTE(AddressInAddressSet) = IppFreePacket(v27);
            v27 = v53;
          }
          while ( v53 );
          v17 = v63;
          v18 = v81;
          if ( v72 )
          {
            LOBYTE(AddressInAddressSet) = NetioDereferenceNetBufferListChain(v72, 0LL);
            v18 = v81;
          }
          goto LABEL_44;
        }
LABEL_137:
        if ( !(unsigned int)IppDiscardReceivedPackets(v44, v8, (_DWORD)v27, 0, 0LL, 3, v38) )
        {
          v66[0] = 0;
          v65 = 0;
          if ( (unsigned __int8)IppDiscardReasonToIcmpError(v44, v8, v66, &v65) )
          {
            v62[0] = 0;
            LOBYTE(v61) = v65;
            IppSendError(0LL, v44, v27, (unsigned __int8)v66[0], v61, 0, *(_DWORD *)v62);
          }
        }
        goto LABEL_116;
      }
LABEL_123:
      if ( *((_DWORD *)v27 + 64) == 1 )
      {
        v54 = *(_WORD *)(v44 + 28);
        v55 = *(_BYTE *)(a3 + 451);
        v56 = (_DWORD *)v27[27];
        v57 = *(_BYTE *)(*((unsigned __int8 *)&unk_14022CD55 + 18 * (v54 & 1)) + v27[35]) & 0x1F;
        if ( v57 < v55 )
        {
          if ( v57 )
          {
            if ( *v56 != 1634496585
              || !(unsigned __int8)HasPrefix(v27[33], v27[31], (unsigned int)v56[47])
              || (v57 = 31, v55 > 0x1Fu) )
            {
              *(_BYTE *)(a3 + 451) = v57;
            }
          }
        }
      }
      v58 = a7;
      if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable != 1701736521 )
        v58 = a6;
      **(_QWORD **)(v58 + 8) = v27;
      AddressInAddressSet = a7;
      if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable != 1701736521 )
        AddressInAddressSet = a6;
      v18 = v81;
      *(_QWORD *)(AddressInAddressSet + 8) = v27;
      goto LABEL_44;
    }
    if ( *(_DWORD *)(a1 + 19696) != 2 )
    {
      v38 = -536854219;
      goto LABEL_136;
    }
    v35 = v70;
    v36 = v71;
    ++*(_QWORD *)(v71 + v70 + 64);
    *(_QWORD *)(v36 + v35 + 72) += *(unsigned int *)(*(_QWORD *)(v27[1] + 8) + 24LL);
    if ( (*(_BYTE *)(a3 + 394) & 8) == 0 )
      goto LABEL_78;
    v37 = IppForwardMulticastPackets(a3, v27, a7);
    if ( NextHopInFwdCacheOrRouteTable || !v37 )
      goto LABEL_78;
    LOBYTE(AddressInAddressSet) = IppCompleteAndFreePacketList(v27, 0LL);
    v18 = v81;
  }
}
