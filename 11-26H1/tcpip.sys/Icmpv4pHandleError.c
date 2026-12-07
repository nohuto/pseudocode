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
  _WORD *DataBuffer; // r14
  unsigned __int8 v19; // di
  __int64 v20; // rcx
  _WORD *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdi
  int *v24; // r8
  int *v25; // rax
  volatile signed __int32 *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // r9d
  __int128 v30; // [rsp+40h] [rbp-128h]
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
  v30 = *(_OWORD *)(a2 + 160);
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
  DataBuffer = NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v19 = 4 * (*(_BYTE *)DataBuffer & 0xF);
  if ( v19 > 0x14u )
  {
    if ( v5->DataLength < v19 )
    {
      v29 = 7;
LABEL_27:
      *(_DWORD *)(v2 + 140) = -1073741250;
      LogIcmpReceiveDrop((__int64)&Ipv4Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v29, 62, (__int64 *)a2, 0, -536854120);
      goto LABEL_19;
    }
    DataBuffer = NdisGetDataBuffer(v5, v19, Storage, 4u, 0);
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
  *(_QWORD *)(a2 + 24) = DataBuffer + 8;
  *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_DWORD **)(*(_QWORD *)(a2 + 216) + 8LL), DataBuffer + 8);
  v20 = *(_QWORD *)(a2 + 216);
  *(_QWORD *)(a2 + 32) = v20;
  *(_DWORD *)(a2 + 44) = *((unsigned __int8 *)DataBuffer + 9);
  v21 = *(_WORD **)(a2 + 264);
  *(_QWORD *)(a2 + 168) = v21;
  *(_DWORD *)(a2 + 176) = IppGetExternalScopeId(*(_DWORD **)(v20 + 8), v21);
  do
  {
    v23 = *(int *)(a2 + 44);
    if ( (_DWORD)v23 == 59 )
    {
      break;
    }
    if ( (_DWORD)v23 == 17 && *((_WORD *)off_14021D9B0 + 2) == 2 && IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
    {
      v24 = (int *)&IpUdpEspDemux;
      v25 = (int *)off_14021D908;
      v26 = (volatile signed __int32 *)&unk_14021D934;
    }
    else
    {
      v24 = &Ipv4Global + 18 * v23 + 126;
      v25 = &Ipv4Global + 18 * v23 + 128;
      v26 = &Ipv4Global + 18 * v23 + 139;
    }
    if ( !*(_QWORD *)v25 && !RoReferenceEx(v26, v22, v24) || !v24 )
    {
      v29 = 8;
      goto LABEL_27;
    }
    IppDeliverControlToProtocol((__int64)v24, a2);
    v27 = *(_QWORD *)(a2 + 8);
  }
  while ( v27 && *(_DWORD *)(v27 + 140) == 261 );
LABEL_19:
  v28 = *(_QWORD *)(a2 + 8);
  if ( v28 )
  {
    if ( *(_DWORD *)(v28 + 140) )
    {
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(v28 + 8), *(_DWORD *)(a2 + 48) - _mm_cvtsi128_si32(v11), 0);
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
      *(_OWORD *)(a2 + 160) = v30;
      *(_QWORD *)(a2 + 176) = v6;
    }
    else
    {
      NetioDereferenceNetBufferList(v28, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
}
