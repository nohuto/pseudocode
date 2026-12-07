/*
 * XREFs of IppUpdateNeighbor
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppSetAllNeighborParametersHelper
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     EthernetAddressType
 *     IppInvalidateDestinationCache
 *     IppNotifyNeighborChange
 *     IppStartNeighborTimer
 *     IppUpdateNeighborAddress
 *     IppUpdateNeighborReachability
 *     IppUpdateNeighborState
 *     memcmp
 *     TtStopTimer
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
  _QWORD *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // cl
  _BYTE *v22; // rdi
  char v23; // al
  bool v24; // zf
  _QWORD *v25; // rdx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // [rsp+20h] [rbp-48h] BYREF
  __int64 v29; // [rsp+70h] [rbp+8h]

  v5 = *(_QWORD **)(a1 + 8);
  v9 = *(_DWORD *)(a1 + 28);
  v10 = *(_QWORD *)(*v5 + 40LL);
  if ( v9 != 6 )
  {
    if ( !a5 )
    {
      v29 = 0LL;
      v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v12 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
      v13 = v5[6];
      v14 = (v11 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v11) >> 1)) >> 8;
      v15 = *(unsigned __int8 *)(v13 + 2);
      if ( *(_BYTE *)(v10 + 19715) )
      {
        if ( !a2 )
        {
          goto LABEL_5;
        }
      }
      else
      {
        if ( !a2 )
        {
          goto LABEL_5;
        }
        v27 = *(_DWORD *)(v13 + 12);
        if ( (v27 == 6 || v27 == 71) && EthernetAddressType(a2) )
        {
          a2 = 0LL;
          goto LABEL_5;
        }
      }
      if ( v9 <= 1 || memcmp((const void *)(v12 + a1 + 168), a2, v15) && a4 )
      {
        IppUpdateNeighborAddress(a1, a2, v12, v15);
        if ( *(_QWORD *)(a1 + 88) )
        {
          v29 = *(_QWORD *)(a1 + 88);
          *(_QWORD *)(a1 + 88) = 0LL;
          *(_BYTE *)(a1 + 82) = 0;
        }
        v25 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v25 == v25 )
        {
          IppUpdateNeighborState(a1, 4, 7);
          *(_DWORD *)(a1 + 36) = v14;
        }
        else
        {
          TtStopTimer(v5[42], (__int64)v25);
          IppUpdateNeighborState(a1, 2, 7);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer((__int64)(v5 + 39), a1, v14, 10);
        }
        if ( (*(_BYTE *)(a1 + 81) & 4) != 0 && *(_BYTE *)(a1 + 80) )
        {
          LOBYTE(v26) = 1;
          IppUpdateNeighborReachability(a1, v26, 0LL);
          *(_BYTE *)(a1 + 81) &= ~4u;
        }
      }
LABEL_5:
      v16 = *(_DWORD *)(a1 + 28);
      if ( v16 <= 1 )
      {
        return v29;
      }
      if ( a2 && memcmp((const void *)(v12 + a1 + 168), a2, v15) )
      {
        if ( v16 != 5 )
        {
          return v29;
        }
        IppUpdateNeighborState(a1, 4, 8);
      }
      else
      {
        if ( !a3 )
        {
          return v29;
        }
        v18 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v18 != v18 )
        {
          TtStopTimer(v5[42], (__int64)v18);
          *(_BYTE *)(a1 + 83) = 0;
        }
        IppUpdateNeighborState(a1, 5, 4);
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
          IppNotifyNeighborChange(a1, 0, (__int64)&v28, 3 - (*v22 != 0), 1LL, a1 + 80, 0x900000001LL);
          *(_BYTE *)(a1 + 81) &= ~0x80u;
        }
      }
      *(_DWORD *)(a1 + 36) = v14;
      return v29;
    }
    if ( v9 == 5 )
    {
      IppUpdateNeighborState(a1, 4, 6);
    }
  }
  return 0LL;
}
