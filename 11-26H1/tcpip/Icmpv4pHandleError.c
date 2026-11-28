/*
 * XREFs of Icmpv4pHandleError @ 0x140025CB0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1400F8950 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppGetExternalScopeId @ 0x140026170 (IppGetExternalScopeId.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x140027734 (IppDeliverControlToProtocol.c)
 *     Ipv4pUpdatePathMtu @ 0x1400277CC (Ipv4pUpdatePathMtu.c)
 *     IppIsUdpEspPacket @ 0x1400B3920 (IppIsUdpEspPacket.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Icmpv4pHandleError(__int64 a1, __int128 *a2)
{
  __int64 v2; // rbp
  struct _NET_BUFFER *v5; // rsi
  __int64 v6; // r12
  unsigned int v7; // ecx
  __int128 v8; // xmm7
  __int128 v9; // xmm8
  __int128 v10; // xmm9
  __m128i v11; // xmm6
  __int128 v12; // xmm10
  __int128 v13; // xmm11
  __int128 v14; // xmm12
  __int128 v15; // xmm13
  __int128 v16; // xmm14
  __int128 v17; // xmm15
  _BYTE *DataBuffer; // r14
  unsigned __int8 v19; // di
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdi
  int *v23; // r8
  int *v24; // rax
  int *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // r9d
  __int128 v29; // [rsp+40h] [rbp-128h]
  _OWORD Storage[4]; // [rsp+50h] [rbp-118h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 184) |= 1u;
  memset(Storage, 0, 60);
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *((_QWORD *)a2 + 22);
  v7 = v5->CurrentMdlOffset + 8;
  v8 = *a2;
  v9 = a2[1];
  v10 = a2[2];
  v11 = (__m128i)a2[3];
  v12 = a2[4];
  v13 = a2[5];
  v14 = a2[6];
  v15 = a2[7];
  v16 = a2[8];
  v17 = a2[9];
  v29 = a2[10];
  if ( v7 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v7;
  }
  *((_DWORD *)a2 + 12) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 6u, 62, (__int64 *)a2, 0, -536854120);
    goto LABEL_19;
  }
  DataBuffer = NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v19 = 4 * (*DataBuffer & 0xF);
  if ( v19 > 0x14u )
  {
    if ( v5->DataLength < v19 )
    {
      v28 = 7;
LABEL_27:
      *(_DWORD *)(v2 + 140) = -1073741250;
      LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v28, 62, (__int64 *)a2, 0, -536854120);
      goto LABEL_19;
    }
    DataBuffer = NdisGetDataBuffer(v5, v19, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v19);
  *((_DWORD *)a2 + 12) += v19;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
    Ipv4pUpdatePathMtu(*((_QWORD *)a2 + 27), a1, DataBuffer);
  *((_BYTE *)a2 + 160) = *(_BYTE *)a1;
  *((_BYTE *)a2 + 161) = *(_BYTE *)(a1 + 1);
  *((_DWORD *)a2 + 41) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 16;
  *((_DWORD *)a2 + 5) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 27) + 8LL), DataBuffer + 16);
  v20 = *((_QWORD *)a2 + 27);
  *((_QWORD *)a2 + 4) = v20;
  *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[9];
  v21 = *((_QWORD *)a2 + 33);
  *((_QWORD *)a2 + 21) = v21;
  *((_DWORD *)a2 + 44) = IppGetExternalScopeId(*(_QWORD *)(v20 + 8), v21);
  do
  {
    v22 = *((int *)a2 + 11);
    if ( (_DWORD)v22 == 59 )
      break;
    if ( (_DWORD)v22 == 17
      && *((_WORD *)off_14021D9B0 + 2) == 2
      && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
    {
      v23 = (int *)&IpUdpEspDemux;
      v24 = (int *)off_14021D908;
      v25 = (int *)&unk_14021D934;
    }
    else
    {
      v23 = &Ipv4Global + 18 * v22 + 126;
      v24 = &Ipv4Global + 18 * v22 + 128;
      v25 = &Ipv4Global + 18 * v22 + 139;
    }
    if ( !*(_QWORD *)v24 && !(unsigned __int8)RoReferenceEx(v25) || !v23 )
    {
      v28 = 8;
      goto LABEL_27;
    }
    IppDeliverControlToProtocol(v23, a2);
    v26 = *((_QWORD *)a2 + 1);
  }
  while ( v26 && *(_DWORD *)(v26 + 140) == 261 );
LABEL_19:
  v27 = *((_QWORD *)a2 + 1);
  if ( v27 )
  {
    if ( *(_DWORD *)(v27 + 140) )
    {
      NetioRetreatNetBuffer(*(_QWORD *)(v27 + 8), (unsigned int)(*((_DWORD *)a2 + 12) - _mm_cvtsi128_si32(v11)), 0LL);
      *a2 = v8;
      a2[1] = v9;
      a2[2] = v10;
      a2[3] = (__int128)v11;
      a2[4] = v12;
      a2[5] = v13;
      a2[6] = v14;
      a2[7] = v15;
      a2[8] = v16;
      a2[9] = v17;
      a2[10] = v29;
      *((_QWORD *)a2 + 22) = v6;
    }
    else
    {
      NetioDereferenceNetBufferList(v27, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
}
