/*
 * XREFs of UdpDiscardDatagrams @ 0x140007950
 * Callers:
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 */

__int64 __fastcall UdpDiscardDatagrams(__int64 a1, __int64 *a2, __int16 *a3, _QWORD *a4, __int64 *a5, unsigned int a6)
{
  __int16 v7; // si
  __int16 v9; // r14
  __int64 *i; // rbx
  int v12; // ebp
  __int16 v13; // ax
  int v14; // edx
  __int64 v15; // rax
  __int16 v16; // ax
  __int64 v17; // rax
  __int64 result; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // [rsp+B0h] [rbp+8h]

  v7 = *a3;
  v9 = a3[1];
  i = a2;
  v20 = a2[4];
  v12 = 1;
  *(_DWORD *)(a2[1] + 140) = -1073741249;
  UdpLogPacketDiscard(a1, a2, 4LL, a6);
  v13 = *(_WORD *)(a1 + 24);
  v14 = *((_DWORD *)i + 12) - 8;
  if ( v13 == 2 )
  {
LABEL_2:
    WfpInTransportShimV4Discard(i[4], i[3], 17, v7, i[2] & 1, v14, 8, i[7], *((_DWORD *)i + 16), i[1], 4);
    goto LABEL_3;
  }
  if ( v13 == 23 )
    goto LABEL_16;
LABEL_3:
  while ( 1 )
  {
    i = (__int64 *)*i;
    if ( !i )
      break;
    v15 = UdpBeginDelivery(a1, i);
    *a5 = v15;
    if ( !v15 )
    {
      for ( i = (__int64 *)*i; i; i = (__int64 *)*i )
      {
        v17 = UdpBeginDelivery(a1, i);
        *a5 = v17;
        if ( v17 )
          break;
      }
      break;
    }
    v7 = a3[1];
    if ( v7 != *(_WORD *)(v15 + 2) || v20 != i[4] )
      break;
    v9 = *a3;
    ++v12;
    *(_DWORD *)(i[1] + 140) = -1073741249;
    UdpLogPacketDiscard(a1, i, 4LL, a6);
    v16 = *(_WORD *)(a1 + 24);
    v14 = *((_DWORD *)i + 12) - 8;
    if ( v16 == 2 )
      goto LABEL_2;
    if ( v16 == 23 )
LABEL_16:
      WfpInTransportShimV6Discard(i[4], i[3], 17, v9, v7, i[2] & 1, v14, 8u, (int **)i[7], *((_DWORD *)i + 16), i[1], 4);
  }
  result = *(_QWORD *)(a1 + 128);
  v19 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  *a4 = i;
  *(_DWORD *)(v19 + result + 24) += v12;
  return result;
}
