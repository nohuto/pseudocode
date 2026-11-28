/*
 * XREFs of Ipv6pHandleNeighborAdvertisement @ 0x140023280
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppPktMonToIcmpDropReason @ 0x140023B2C (IppPktMonToIcmpDropReason.c)
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  struct _NET_BUFFER *v6; // rdi
  __int64 v7; // rbp
  bool v8; // zf
  _BYTE *v9; // r12
  unsigned int v10; // r14d
  char *DataBuffer; // r13
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r14d
  __int64 v14; // r9
  int v15; // r9d
  __int64 result; // rax
  int v17; // ecx
  unsigned int v18; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19; // [rsp+48h] [rbp-80h] BYREF
  __int128 v20; // [rsp+50h] [rbp-78h] BYREF
  __int64 v21; // [rsp+60h] [rbp-68h]
  _BYTE v22[32]; // [rsp+68h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 224);
  v18 = 0;
  v6 = *(struct _NET_BUFFER **)(v2 + 8);
  v7 = *(_QWORD *)(v3 + 8);
  v8 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v9 = **(_BYTE ***)(*(_QWORD *)(a2 + 216) + 16LL);
  v20 = 0LL;
  v21 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 2LL);
  v19 = 0LL;
  if ( !v8 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v17 = -536853947;
    v15 = 42;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v17 = -536854062;
      v15 = 18;
    }
    else if ( v6->DataLength < 0x18 )
    {
      v17 = -536854061;
      v15 = 15;
    }
    else
    {
      DataBuffer = (char *)NdisGetDataBuffer(v6, 0x18u, &v20, 1u, 0);
      NetioAdvanceNetBuffer(v6, 24LL);
      LOBYTE(v12) = (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 0x210) == 0x10 && (_BYTE)v10;
      NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(v6, 2LL, v12, v10, &v19, v22);
      NetioRetreatNetBuffer(v6, 24LL, 0LL);
      if ( (int)(NdLinkLayerOptionAddress + 0x80000000) < 0 || NdLinkLayerOptionAddress == -1073741275 )
      {
        v14 = *(unsigned int *)(a1 + 4);
        if ( *v9 == 0xFF && (v14 & 0x40) != 0 )
        {
          v17 = -536854059;
          v15 = 33;
        }
        else
        {
          IppHandleNeighborAdvertisement(v3, v19, DataBuffer + 8, v14, &v18);
          v15 = IppPktMonToIcmpDropReason(v18);
          if ( v15 == 44 )
          {
            result = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(result + 140) = 0;
            return result;
          }
          v17 = -536854058;
        }
      }
      else
      {
        v17 = -536854060;
        v15 = 27;
      }
    }
  }
  else
  {
    v17 = -536854063;
    v15 = 17;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  return LogIcmpReceiveDrop(
           (int)&Ipv6Global,
           136,
           *(_BYTE *)(a1 + 1),
           v15,
           *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
           a2,
           8,
           v17);
}
