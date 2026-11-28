/*
 * XREFs of IppUpdateNeighbor @ 0x14008A6D4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRedirect @ 0x1401A696C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1401A6CC8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppNotifyNeighborChange @ 0x14001AAFC (IppNotifyNeighborChange.c)
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x14001E2A8 (IppStartNeighborTimer.c)
 *     IppUpdateNeighborReachability @ 0x1400224B8 (IppUpdateNeighborReachability.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppUpdateNeighborState @ 0x14004DC84 (IppUpdateNeighborState.c)
 *     EthernetAddressType @ 0x1400E6D30 (EthernetAddressType.c)
 *     IppUpdateNeighborAddress @ 0x140120D38 (IppUpdateNeighborAddress.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppUpdateNeighbor(__int64 a1, const UCHAR *a2, char a3, char a4, char a5)
{
  _QWORD *v5; // r15
  unsigned int v9; // r10d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rax
  unsigned __int64 v14; // rbp
  size_t v15; // r13
  unsigned int v16; // r14d
  __int64 *v18; // rdx
  __int64 v19; // rdx
  int v20; // r8d
  char v21; // cl
  _BYTE *v22; // rdi
  char v23; // al
  bool v24; // zf
  __int64 *v25; // rdx
  int v26; // eax
  bool v27; // cf
  _QWORD v28[2]; // [rsp+20h] [rbp-48h] BYREF
  int v29; // [rsp+30h] [rbp-38h]
  int v30; // [rsp+34h] [rbp-34h]
  __int64 v31; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD **)(a1 + 8);
  v9 = *(_DWORD *)(a1 + 28);
  v10 = *(_QWORD *)(*v5 + 40LL);
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      v31 = 0LL;
      v11 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      v13 = v5[6];
      v14 = (v11 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v11) >> 1)) >> 8;
      v15 = *(unsigned __int8 *)(v13 + 2);
      if ( *(_BYTE *)(v10 + 19715) )
      {
        if ( !a2 )
          goto LABEL_5;
      }
      else
      {
        if ( !a2 )
          goto LABEL_5;
        v26 = *(_DWORD *)(v13 + 12);
        if ( (v26 == 6 || v26 == 71) && EthernetAddressType(a2) )
        {
          a2 = 0LL;
          goto LABEL_5;
        }
      }
      if ( v9 <= 1 || memcmp((const void *)(v12 + a1 + 168), a2, v15) && a4 )
      {
        IppUpdateNeighborAddress(a1, a2, (unsigned __int16)v12, (unsigned __int16)v15);
        if ( *(_QWORD *)(a1 + 88) )
        {
          v31 = *(_QWORD *)(a1 + 88);
          *(_QWORD *)(a1 + 88) = 0LL;
          *(_BYTE *)(a1 + 82) = 0;
        }
        v25 = (__int64 *)(a1 + 112);
        if ( (__int64 *)*v25 == v25 )
        {
          IppUpdateNeighborState(a1, 4);
          *(_DWORD *)(a1 + 36) = v14;
        }
        else
        {
          TtStopTimer(v5[42], v25);
          IppUpdateNeighborState(a1, 2);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer((__int64)(v5 + 39), a1, v14);
        }
        if ( (*(_BYTE *)(a1 + 81) & 4) != 0 && *(_BYTE *)(a1 + 80) )
        {
          IppUpdateNeighborReachability(a1, 1, 0);
          *(_BYTE *)(a1 + 81) &= ~4u;
        }
      }
LABEL_5:
      v16 = *(_DWORD *)(a1 + 28);
      if ( v16 <= 1 )
        return v31;
      if ( a2 && memcmp((const void *)(v12 + a1 + 168), a2, v15) )
      {
        if ( v16 != 5 )
          return v31;
        IppUpdateNeighborState(a1, 4);
      }
      else
      {
        if ( !a3 )
          return v31;
        v18 = (__int64 *)(a1 + 112);
        if ( (__int64 *)*v18 != v18 )
        {
          TtStopTimer(v5[42], v18);
          *(_BYTE *)(a1 + 83) = 0;
        }
        IppUpdateNeighborState(a1, 5);
        v21 = *(_BYTE *)(a1 + 81);
        v22 = (_BYTE *)(a1 + 80);
        v23 = v21 | 4;
        v24 = *(_BYTE *)(a1 + 80) == 1;
        *(_BYTE *)(a1 + 81) = v21 | 4;
        if ( v24 )
        {
          *v22 = 0;
          *(_BYTE *)(a1 + 81) = v21 | 0x84;
          IppInvalidateDestinationCache(**(_QWORD **)(a1 + 8), v19, v20);
          *(_BYTE *)(a1 + 81) &= ~0x40u;
          v23 = *(_BYTE *)(a1 + 81);
        }
        if ( v23 < 0 )
        {
          v27 = *v22 != 0;
          v28[0] = 1LL;
          v29 = 1;
          v30 = 9;
          v28[1] = a1 + 80;
          IppNotifyNeighborChange(a1, 0, (__int64)v28, 3 - v27);
          *(_BYTE *)(a1 + 81) &= ~0x80u;
        }
      }
      *(_DWORD *)(a1 + 36) = v14;
      return v31;
    }
    if ( v9 == 5 )
      IppUpdateNeighborState(a1, 4);
  }
  return 0LL;
}
