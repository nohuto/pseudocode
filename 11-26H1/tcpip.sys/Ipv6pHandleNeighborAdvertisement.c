/*
 * XREFs of Ipv6pHandleNeighborAdvertisement
 * Callers:
 *     Icmpv6ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppHandleNeighborAdvertisement
 *     IppPktMonToIcmpDropReason
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _LIST_ENTRY *v3; // r15
  _NET_BUFFER *v6; // rdi
  _LIST_ENTRY *Blink; // rbp
  bool v8; // zf
  _BYTE *v9; // r12
  unsigned int v10; // r14d
  _WORD *DataBuffer; // r13
  __int64 v12; // r8
  int NdLinkLayerOptionAddress; // r14d
  int v14; // r9d
  int v15; // r9d
  int v16; // ecx
  int v17; // [rsp+40h] [rbp-88h] BYREF
  const void *v18; // [rsp+48h] [rbp-80h] BYREF
  __int128 v19; // [rsp+50h] [rbp-78h] BYREF
  __int64 v20; // [rsp+60h] [rbp-68h]
  _BYTE v21[32]; // [rsp+68h] [rbp-60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(_LIST_ENTRY **)(a2 + 224);
  v17 = 0;
  v6 = *(_NET_BUFFER **)(v2 + 8);
  Blink = v3->Blink;
  v8 = (*(_BYTE *)(a2 + 184) & 8) == 0;
  v9 = **(_BYTE ***)(*(_QWORD *)(a2 + 216) + 16LL);
  v19 = 0LL;
  v20 = 0LL;
  v10 = BYTE2(Blink[3].Flink->Flink);
  v18 = 0LL;
  if ( !v8 || (*(_BYTE *)(a2 + 187) & 1) != 0 )
  {
    v16 = -536853947;
    v15 = 42;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a2 + 280) + 7LL) == 0xFF )
  {
    if ( *(_BYTE *)(a1 + 1) )
    {
      v16 = -536854062;
      v15 = 18;
    }
    else if ( v6->DataLength < 0x18 )
    {
      v16 = -536854061;
      v15 = 15;
    }
    else
    {
      DataBuffer = NdisGetDataBuffer(v6, 0x18u, &v19, 1u, 0);
      NetioAdvanceNetBuffer(v6, 0x18u);
      LOBYTE(v12) = (HIDWORD(Blink[3].Flink[1].Blink) & 0x210) == 0x10 && (_BYTE)v10;
      NdLinkLayerOptionAddress = NetioPhGetNdLinkLayerOptionAddress(
                                   (__int64)v6,
                                   2LL,
                                   v12,
                                   v10,
                                   (__int64)&v18,
                                   (__int64)v21);
      NetioRetreatNetBuffer(v6, 0x18u, 0);
      if ( (int)(NdLinkLayerOptionAddress + 0x80000000) < 0 || NdLinkLayerOptionAddress == -1073741275 )
      {
        v14 = *(_DWORD *)(a1 + 4);
        if ( *v9 == 0xFF && (v14 & 0x40) != 0 )
        {
          v16 = -536854059;
          v15 = 33;
        }
        else
        {
          IppHandleNeighborAdvertisement(v3, v18, DataBuffer + 4, v14, &v17);
          v15 = IppPktMonToIcmpDropReason(v17);
          if ( v15 == 44 )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = 0;
            return;
          }
          v16 = -536854058;
        }
      }
      else
      {
        v16 = -536854060;
        v15 = 27;
      }
    }
  }
  else
  {
    v16 = -536854063;
    v15 = 17;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741285;
  LogIcmpReceiveDrop(
    (__int64)&Ipv6Global,
    136,
    *(_BYTE *)(a1 + 1),
    v15,
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL),
    (__int64 *)a2,
    8,
    v16);
}
