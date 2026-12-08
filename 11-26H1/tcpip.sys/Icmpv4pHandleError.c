/*
 * XREFs of Icmpv4pHandleError
 * Callers:
 *     Icmpv4ReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     IppDeliverControlToProtocol
 *     IppGetExternalScopeId
 *     IppIsUdpEspPacket
 *     Ipv4pUpdatePathMtu
 *     LogIcmpReceiveDrop
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     RoReferenceEx
 */

void __fastcall Icmpv4pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _NET_BUFFER *v5; // rsi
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
  IN6_ADDR *DataBuffer; // r14
  unsigned __int8 v19; // di
  __int64 v20; // rcx
  IN6_ADDR *v21; // rdx
  __int64 v22; // rdi
  int *v23; // r8
  int *v24; // rax
  volatile signed __int32 *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // r9d
  __int128 v29; // [rsp+40h] [rbp-128h]
  _OWORD Storage[4]; // [rsp+50h] [rbp-118h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(_NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 184) |= 1u;
  memset(Storage, 0, 60);
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *(_QWORD *)(a2 + 176);
  v7 = v5->CurrentMdlOffset + 8;
  v8 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 16);
  v10 = *(_OWORD *)(a2 + 32);
  v11 = *(__m128i *)(a2 + 48);
  v12 = *(_OWORD *)(a2 + 64);
  v13 = *(_OWORD *)(a2 + 80);
  v14 = *(_OWORD *)(a2 + 96);
  v15 = *(_OWORD *)(a2 + 112);
  v16 = *(_OWORD *)(a2 + 128);
  v17 = *(_OWORD *)(a2 + 144);
  v29 = *(_OWORD *)(a2 + 160);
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
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 6, 62, (__int64 *)a2, 0, -536854120);
    goto LABEL_19;
  }
  DataBuffer = (IN6_ADDR *)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v19 = 4 * (DataBuffer->u.Byte[0] & 0xF);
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
    DataBuffer = (IN6_ADDR *)NdisGetDataBuffer(v5, v19, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v19);
  *(_DWORD *)(a2 + 48) += v19;
  if ( *(_BYTE *)a1 == 3 && *(_BYTE *)(a1 + 1) == 4 )
  {
    Ipv4pUpdatePathMtu(*(_LIST_ENTRY **)(a2 + 216), a1, (__int64)DataBuffer);
  }
  *(_BYTE *)(a2 + 160) = *(_BYTE *)a1;
  *(_BYTE *)(a2 + 161) = *(_BYTE *)(a1 + 1);
  *(_DWORD *)(a2 + 164) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 1;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_DWORD **)(*(_QWORD *)(a2 + 216) + 8LL), DataBuffer + 1);
  v20 = *(_QWORD *)(a2 + 216);
  *(_QWORD *)(a2 + 32) = v20;
  *(_DWORD *)(a2 + 44) = DataBuffer->u.Byte[9];
  v21 = *(IN6_ADDR **)(a2 + 264);
  *(_QWORD *)(a2 + 168) = v21;
  *(_DWORD *)(a2 + 176) = IppGetExternalScopeId(*(_DWORD **)(v20 + 8), v21);
  do
  {
    v22 = *(int *)(a2 + 44);
    if ( (_DWORD)v22 == 59 )
    {
      break;
    }
    if ( (_DWORD)v22 == 17 && *((_WORD *)off_14021D9B0 + 2) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
    {
      v23 = (int *)&IpUdpEspDemux;
      v24 = (int *)off_14021D908;
      v25 = (volatile signed __int32 *)&unk_14021D934;
    }
    else
    {
      v23 = &Ipv4Global + 18 * v22 + 126;
      v24 = &Ipv4Global + 18 * v22 + 128;
      v25 = &Ipv4Global + 18 * v22 + 139;
    }
    if ( !*(_QWORD *)v24 && !RoReferenceEx(v25) || !v23 )
    {
      v28 = 8;
      goto LABEL_27;
    }
    IppDeliverControlToProtocol((__int64)v23, a2);
    v26 = *(_QWORD *)(a2 + 8);
  }
  while ( v26 && *(_DWORD *)(v26 + 140) == 261 );
LABEL_19:
  v27 = *(_QWORD *)(a2 + 8);
  if ( v27 )
  {
    if ( *(_DWORD *)(v27 + 140) )
    {
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(v27 + 8), *(_DWORD *)(a2 + 48) - _mm_cvtsi128_si32(v11), 0);
      *(_OWORD *)a2 = v8;
      *(_OWORD *)(a2 + 16) = v9;
      *(_OWORD *)(a2 + 32) = v10;
      *(__m128i *)(a2 + 48) = v11;
      *(_OWORD *)(a2 + 64) = v12;
      *(_OWORD *)(a2 + 80) = v13;
      *(_OWORD *)(a2 + 96) = v14;
      *(_OWORD *)(a2 + 112) = v15;
      *(_OWORD *)(a2 + 128) = v16;
      *(_OWORD *)(a2 + 144) = v17;
      *(_OWORD *)(a2 + 160) = v29;
      *(_QWORD *)(a2 + 176) = v6;
    }
    else
    {
      NetioDereferenceNetBufferList(v27, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
}
