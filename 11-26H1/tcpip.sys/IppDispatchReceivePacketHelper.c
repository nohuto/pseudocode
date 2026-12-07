/*
 * XREFs of IppDispatchReceivePacketHelper
 * Callers:
 *     IppReceivePackets
 * Callees:
 *     HasPrefix
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     IppCreateLocalAddress
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDiscardReasonToIcmpError
 *     IppDiscardReceivedPackets
 *     IppFindAddressInAddressSet
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppForwardMulticastPackets
 *     IppForwardPackets
 *     IppFreePacket
 *     IppInspectForwardedvSwitchPacket
 *     IppParseHeaderIntoPacket
 *     IppReferenceNeighborEx
 *     IppSendError
 *     IppUpdateMinimumReceivedHopCountFromControl
 *     memcmp
 */

void __fastcall IppDispatchReceivePacketHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // r12d
  __int64 v10; // rax
  int v11; // edi
  char *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  unsigned int *AddressInAddressSet; // rax
  unsigned int *v16; // r14
  unsigned int v17; // eax
  int v18; // esi
  bool v19; // dl
  __int64 v20; // r8
  __int64 NextHopInFwdCacheOrRouteTable; // rax
  __int64 v22; // rbx
  __int64 v23; // r8
  int v24; // r8d
  _DWORD *LocalAddress; // rax
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // rbx
  unsigned int v32; // eax
  const void *v33; // rdi
  signed __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // dl
  char v37; // dl
  char v38; // al
  unsigned __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // al
  int v42; // eax
  int *v43; // rsi
  _QWORD *ClonePacket; // rax
  __int64 v45; // rdi
  volatile signed __int64 *v46; // rcx
  __int64 v47; // r9
  __int64 v48; // rdi
  __int64 v49; // r8
  char v50; // al
  __int64 v51; // r9
  int v52; // ecx
  int v53; // eax
  bool v54; // al
  __int64 *v55; // rsi
  __int64 *v56; // rax
  __int64 v57; // rdi
  __int16 v58; // ax
  unsigned __int8 v59; // di
  _DWORD *v60; // r8
  unsigned __int8 v61; // r11
  __int64 v62; // rax
  __int64 v63; // rax
  int v64; // [rsp+20h] [rbp-D1h]
  char v65[4]; // [rsp+30h] [rbp-C1h]
  int v66; // [rsp+60h] [rbp-91h]
  bool v67; // [rsp+64h] [rbp-8Dh]
  char v68; // [rsp+65h] [rbp-8Ch] BYREF
  char v69[2]; // [rsp+66h] [rbp-8Bh] BYREF
  __int64 Buf2; // [rsp+68h] [rbp-89h] BYREF
  _DWORD *v71; // [rsp+70h] [rbp-81h]
  int v72; // [rsp+78h] [rbp-79h]
  unsigned __int64 v73; // [rsp+80h] [rbp-71h]
  __int64 v74; // [rsp+88h] [rbp-69h]
  __int64 v75; // [rsp+90h] [rbp-61h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-51h] BYREF
  __int128 v77; // [rsp+A8h] [rbp-49h]
  __int128 v78; // [rsp+B8h] [rbp-39h]
  __int128 v79; // [rsp+C8h] [rbp-29h]
  __int128 v80; // [rsp+D8h] [rbp-19h]
  __int128 v81; // [rsp+E8h] [rbp-9h]
  bool v84; // [rsp+158h] [rbp+67h]

  v8 = 0;
  v71 = 0LL;
  Buf2 = 0LL;
  v72 = 0;
  v84 = 0;
  v67 = 0;
  v10 = *a4;
  v73 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  v11 = *(_DWORD *)(v10 + 256);
  v12 = *(char **)(v10 + 248);
  v13 = *(_QWORD *)(v10 + 264);
  v14 = *(_QWORD *)(a2 + 40);
  v74 = *(_QWORD *)(a1 + 20264);
  v66 = v11;
  if ( *(_BYTE *)(v14 + 19729) )
  {
    AddressInAddressSet = (unsigned int *)IppFindAddressInAddressSet(a3, v12, v11);
    v16 = AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      v17 = *AddressInAddressSet;
      if ( v17 == 1634496585 )
      {
        v20 = *((_QWORD *)v16 + 4);
        v18 = v11;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v20
                                          + (unsigned int)(*(_DWORD *)(v20 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v20 + 20)))),
                2 * a5 - 2) & 1) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v20 + 24), 2 * a5 - 2);
          v19 = 0;
          goto LABEL_44;
        }
      }
      else
      {
        if ( v17 == 1701736521 )
        {
          IppReferenceNeighborEx((__int64)v16, a5 - 1);
        }
        v18 = v11;
      }
      v19 = 0;
      goto LABEL_44;
    }
  }
  NextHopInFwdCacheOrRouteTable = IppFindNextHopInFwdCacheOrRouteTable(a2, (_QWORD *)a3, v13, v12, v11);
  v22 = NextHopInFwdCacheOrRouteTable;
  v16 = (unsigned int *)NextHopInFwdCacheOrRouteTable;
  if ( !NextHopInFwdCacheOrRouteTable )
  {
    v24 = v11;
LABEL_22:
    if ( !*(_DWORD *)(a3 + 416) && (!*(_DWORD *)(a3 + 424) || v24 != 3) )
    {
      goto LABEL_35;
    }
    if ( (unsigned int)(v24 - 1) > 3 )
    {
      v24 = 1;
    }
    LocalAddress = IppCreateLocalAddress(
                     a1,
                     v12,
                     v24,
                     (volatile signed __int64 *)a3,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                     0LL,
                     0,
                     0);
    v71 = LocalAddress;
    v26 = (__int64)LocalAddress;
    if ( LocalAddress )
    {
      if ( v22 )
      {
        v27 = *LocalAddress;
        if ( v27 == 1634496585 )
        {
          v28 = *(_QWORD *)(v26 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v28
                                            + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
                  2 * a5 - 2) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v28 + 24), 2 * a5 - 2);
          }
        }
        else if ( v27 == 1701736521 )
        {
          IppReferenceNeighborEx(v26, a5 - 1);
        }
      }
      else
      {
        v16 = LocalAddress;
      }
    }
    else
    {
LABEL_35:
      if ( !v22 )
      {
        goto LABEL_42;
      }
    }
    v19 = v84;
    if ( v84 )
    {
      goto LABEL_43;
    }
    if ( *v16 == 1634496585 )
    {
      v29 = *((_QWORD *)v16 + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v29
                                        + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
              2 * a5 - 2) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v29 + 24), 2 * a5 - 2);
      }
      goto LABEL_42;
    }
    if ( *v16 != 1701736521 )
    {
LABEL_43:
      v18 = v11;
      goto LABEL_44;
    }
    IppReferenceNeighborEx((__int64)v16, a5 - 1);
LABEL_42:
    v19 = v84;
    goto LABEL_43;
  }
  if ( *(_DWORD *)NextHopInFwdCacheOrRouteTable != 1634496585 )
  {
    v24 = v11;
    v84 = (*(_BYTE *)(a3 + 392) & 0x10) != 0 && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 19724LL) && v11 == 1 && a5 > 1;
    goto LABEL_22;
  }
  v23 = *(_QWORD *)(NextHopInFwdCacheOrRouteTable + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v23
                                    + (unsigned int)(*(_DWORD *)(v23 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v23 + 20)))),
          2 * a5 - 2) & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v23 + 24), 2 * a5 - 2);
  }
  v18 = *(_DWORD *)(NextHopInFwdCacheOrRouteTable + 24);
  v19 = 0;
  v66 = v18;
LABEL_44:
  v30 = (__int64)v71;
  while ( 1 )
  {
    v31 = *a4;
    if ( !*a4 )
    {
      break;
    }
    *a4 = *(_QWORD *)v31;
    *(_QWORD *)v31 = 0LL;
    if ( a4[1] == v31 )
    {
      a4[1] = (__int64)a4;
    }
    v32 = ++v72;
    if ( v19 )
    {
      v33 = *(const void **)(v31 + 264);
      if ( v32 > 1 )
      {
        if ( v67 )
        {
          v16 = (unsigned int *)IppFindNextHopInFwdCacheOrRouteTable(
                                  a2,
                                  (_QWORD *)a3,
                                  *(_QWORD *)(v31 + 264),
                                  *(const void **)(v31 + 248),
                                  v18);
        }
        else if ( v16 )
        {
          if ( *v16 == 1634496585 )
          {
            v35 = *((_QWORD *)v16 + 4);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v35
                                              + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                    2uLL) & 1) != 0 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
            }
          }
          else if ( *v16 == 1701736521 )
          {
            v34 = _InterlockedExchangeAdd64((volatile signed __int64 *)v16 + 12, 2uLL) + 2;
            if ( v34 - 2 < 1 )
            {
              __fastfail(0xEu);
            }
            if ( v34 >> 1 == 1 && (v34 & 1) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v16 + 1) + 316LL));
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v16 + 1) + 344LL) + 88LL));
            }
          }
        }
      }
      if ( *a4 )
      {
        v67 = memcmp(*(const void **)(*a4 + 264), v33, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL)) != 0;
      }
      v30 = (__int64)v71;
    }
    v36 = *(_BYTE *)(v31 + 184);
    *(_QWORD *)(v31 + 216) = v16;
    *(_DWORD *)(v31 + 256) = v18;
    v37 = (v16 != 0LL ? 0x80 : 0) | v36 & 0x7F;
    if ( v30 && (unsigned int *)v30 == v16 )
    {
      v38 = 4;
    }
    else
    {
      v38 = 0;
    }
    *(_BYTE *)(v31 + 184) = v37 & 0xFB | v38;
    if ( v18 != 3 )
    {
      if ( v18 == 4 )
      {
        ++*(_QWORD *)(v74 + v73 + 96);
      }
LABEL_78:
      if ( v30 && (unsigned int *)v30 != v16 )
      {
        v43 = *(int **)(**(_QWORD **)(v30 + 8) + 40LL);
        ClonePacket = IppCreateClonePacket(v31);
        v45 = (__int64)ClonePacket;
        if ( ClonePacket )
        {
          IppParseHeaderIntoPacket(v43, ClonePacket);
          v46 = *(volatile signed __int64 **)(v45 + 216);
          if ( *(_DWORD *)v46 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v46);
          }
          else if ( *(_DWORD *)v46 == 1701736521 )
          {
            IppDereferenceNeighbor(v46);
          }
          v47 = (__int64)v71;
          *(_BYTE *)(v45 + 184) |= 4u;
          *(_QWORD *)(v45 + 216) = v47;
          IppUpdateMinimumReceivedHopCountFromControl((__int64)v43, *(_QWORD *)(v47 + 8), v45);
          **(_QWORD **)(a6 + 8) = v45;
          *(_QWORD *)(a6 + 8) = v45;
        }
        else
        {
          IppDereferenceLocalAddress((__int64)v71);
        }
        v18 = v66;
      }
      if ( !v16 )
      {
        if ( (*(_BYTE *)(a3 + 392) & 0x10) != 0
          && (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 136LL) & 0x40000000) == 0
          && v18 == 1 )
        {
          v8 = 7;
          ++*(_QWORD *)(v74 + v73 + 16);
        }
        else
        {
          v8 = 2;
        }
        v48 = a1;
        v42 = -536854218;
        Buf2 = v8 | 0xE000413600000000uLL;
        goto LABEL_115;
      }
      v49 = *v16;
      if ( (_DWORD)v49 != 1701736521 && *((_QWORD *)v16 + 1) == a3 )
      {
        v48 = a1;
        goto LABEL_123;
      }
      if ( (*(_BYTE *)(a2 + 64) & 0x20) == 0 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 136LL) & 0x40000000) == 0 && v18 == 1 )
        {
          v48 = a1;
          v54 = IppForwardPackets(
                  a1,
                  a3,
                  *((_QWORD *)v16 + 1),
                  v31,
                  (__int64)v16,
                  *(_BYTE *)(v31 + 312) != 0,
                  (*(_BYTE *)(v31 + 185) & 0x10) != 0,
                  (int *)&Buf2,
                  (_DWORD *)&Buf2 + 1);
          v8 = Buf2;
          if ( !v54 )
          {
            v42 = HIDWORD(Buf2);
            goto LABEL_115;
          }
          goto LABEL_123;
        }
        v42 = -536854216;
LABEL_136:
        v48 = a1;
        v8 = 2;
        LODWORD(Buf2) = 2;
        HIDWORD(Buf2) = v42;
        goto LABEL_137;
      }
      v50 = *(_BYTE *)(v31 + 184);
      v51 = *((_QWORD *)v16 + 1);
      v76 = a3;
      v77 = 0LL;
      v78 = 0LL;
      v79 = 0LL;
      v80 = 0LL;
      v81 = 0LL;
      if ( (v50 & 0x10) != 0 )
      {
        LODWORD(v77) = 0;
      }
      else
      {
        LODWORD(v77) = *(_DWORD *)(*(_QWORD *)(v31 + 224) + 24LL);
      }
      BYTE4(v77) = (v50 & 0x10) != 0;
      *((_QWORD *)&v77 + 1) = v51;
      if ( (_DWORD)v49 == 1701736521 )
      {
        LODWORD(v78) = *(_DWORD *)(*((_QWORD *)v16 + 2) + 24LL);
      }
      else
      {
        LODWORD(v78) = 0;
      }
      v48 = a1;
      *((_QWORD *)&v78 + 1) = *(_QWORD *)(v31 + 264);
      *(_QWORD *)&v79 = *(_QWORD *)(v31 + 248);
      v52 = *(_DWORD *)(a1 + 24);
      DWORD2(v79) = *(_DWORD *)(v31 + 256);
      *((_QWORD *)&v80 + 1) = *(_QWORD *)(v31 + 8);
      BYTE4(v78) = 0;
      *(_QWORD *)&v80 = v16;
      LOWORD(v81) = 256;
      *((_QWORD *)&v81 + 1) = 0LL;
      v53 = IppInspectForwardedvSwitchPacket(v52, (__int64)&v76, v49);
      if ( v53 >= 1 )
      {
        if ( (unsigned int)(v53 - 1) <= 1 )
        {
          *(_DWORD *)(*(_QWORD *)(v31 + 8) + 140LL) = -1073741285;
        }
        else
        {
          v8 = 257;
        }
        if ( v53 != 3 )
        {
          v8 = 9;
        }
        v42 = -536854217;
        Buf2 = v8 | 0xE000413700000000uLL;
LABEL_115:
        if ( v8 == 257 )
        {
LABEL_116:
          v75 = 0LL;
          v55 = &v75;
          do
          {
            v56 = *(__int64 **)(v31 + 8);
            v57 = *(_QWORD *)v31;
            if ( v56 )
            {
              *v55 = (__int64)v56;
              v55 = v56;
            }
            IppFreePacket((PVOID)v31);
            v31 = v57;
          }
          while ( v57 );
          v18 = v66;
          v19 = v84;
          if ( v75 )
          {
            NetioDereferenceNetBufferListChain(v75, 0LL);
            v19 = v84;
          }
          goto LABEL_44;
        }
LABEL_137:
        if ( !(unsigned int)IppDiscardReceivedPackets(v48, v8, v31, 0LL, 0LL, 3u, v42) )
        {
          v69[0] = 0;
          v68 = 0;
          if ( IppDiscardReasonToIcmpError((int *)v48, v8, v69, &v68) )
          {
            v65[0] = 0;
            LOBYTE(v64) = v68;
            IppSendError(0LL, v48, v31, (unsigned __int8)v69[0], v64, 0, *(_DWORD *)v65);
          }
        }
        goto LABEL_116;
      }
LABEL_123:
      if ( *(_DWORD *)(v31 + 256) == 1 )
      {
        v58 = *(_WORD *)(v48 + 28);
        v59 = *(_BYTE *)(a3 + 451);
        v60 = *(_DWORD **)(v31 + 216);
        v61 = *(_BYTE *)(*((unsigned __int8 *)&unk_14022CD55 + 18 * (v58 & 1)) + *(_QWORD *)(v31 + 280)) & 0x1F;
        if ( v61 < v59 )
        {
          if ( v61 )
          {
            if ( *v60 != 1634496585
              || !HasPrefix(*(_BYTE **)(v31 + 264), *(_BYTE **)(v31 + 248), v60[47])
              || (v61 = 31, v59 > 0x1Fu) )
            {
              *(_BYTE *)(a3 + 451) = v61;
            }
          }
        }
      }
      v62 = a7;
      if ( *v16 != 1701736521 )
      {
        v62 = a6;
      }
      **(_QWORD **)(v62 + 8) = v31;
      v63 = a7;
      if ( *v16 != 1701736521 )
      {
        v63 = a6;
      }
      v19 = v84;
      *(_QWORD *)(v63 + 8) = v31;
      goto LABEL_44;
    }
    if ( *(_DWORD *)(a1 + 19696) != 2 )
    {
      v42 = -536854219;
      goto LABEL_136;
    }
    v39 = v73;
    v40 = v74;
    ++*(_QWORD *)(v74 + v73 + 64);
    *(_QWORD *)(v40 + v39 + 72) += *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8LL) + 24LL);
    if ( (*(_BYTE *)(a3 + 394) & 8) == 0 )
    {
      goto LABEL_78;
    }
    v41 = IppForwardMulticastPackets((_DWORD *)a3, v31, a7);
    if ( v16 || !v41 )
    {
      goto LABEL_78;
    }
    IppCompleteAndFreePacketList((_QWORD *)v31, 0);
    v19 = v84;
  }
}
