/*
 * XREFs of Icmpv6pHandleError @ 0x1400B2980
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1400B0A50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     LogIcmpReceiveDrop @ 0x140024E78 (LogIcmpReceiveDrop.c)
 *     IppGetExternalScopeId @ 0x140026170 (IppGetExternalScopeId.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x140027734 (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1400B3EA0 (IppFindNlClient.c)
 *     Ipv6pUpdatePathMtu @ 0x14014AC38 (Ipv6pUpdatePathMtu.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall Icmpv6pHandleError(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  struct _NET_BUFFER *v5; // rdi
  PMDL CurrentMdl; // rax
  __int64 v7; // r15
  unsigned int v8; // ecx
  __int128 v9; // xmm7
  __int128 v10; // xmm8
  __int128 v11; // xmm9
  __m128i v12; // xmm6
  __int128 v13; // xmm10
  __int128 v14; // xmm11
  __int128 v15; // xmm12
  __int128 v16; // xmm13
  __int128 v17; // xmm14
  __int128 v18; // xmm15
  _WORD *DataBuffer; // rbp
  unsigned int v20; // edx
  __int64 v21; // rcx
  _WORD *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned int v25; // r9d
  __int64 v26; // rcx
  __int128 v27; // xmm0
  __int64 v28; // [rsp+40h] [rbp-128h] BYREF
  __int128 v29; // [rsp+48h] [rbp-120h]
  _OWORD Storage[2]; // [rsp+58h] [rbp-110h] BYREF
  __int64 v31; // [rsp+78h] [rbp-F0h]

  v2 = *(_QWORD *)(a2 + 8);
  v28 = 0LL;
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 184) |= 1u;
  memset(Storage, 0, sizeof(Storage));
  v31 = 0LL;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v7 = *(_QWORD *)(a2 + 176);
  v8 = v5->CurrentMdlOffset + 8;
  v9 = *(_OWORD *)a2;
  v10 = *(_OWORD *)(a2 + 16);
  v11 = *(_OWORD *)(a2 + 32);
  v12 = *(__m128i *)(a2 + 48);
  v13 = *(_OWORD *)(a2 + 64);
  v14 = *(_OWORD *)(a2 + 80);
  v15 = *(_OWORD *)(a2 + 96);
  v16 = *(_OWORD *)(a2 + 112);
  v17 = *(_OWORD *)(a2 + 128);
  v18 = *(_OWORD *)(a2 + 144);
  v29 = *(_OWORD *)(a2 + 160);
  if ( v8 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v8;
  }
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x28 )
  {
    v25 = 6;
LABEL_15:
    *(_DWORD *)(v2 + 140) = -1073741250;
    LogIcmpReceiveDrop((__int64)&Ipv6Global, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), v25, 62, (__int64 *)a2, 0, -536854074);
  }
  else
  {
    DataBuffer = NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    v20 = v5->CurrentMdlOffset + 40;
    if ( v20 >= *(_DWORD *)(v5->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v5, 0x28u, 0, 0LL);
    }
    else
    {
      v5->DataOffset += 40;
      v5->DataLength -= 40;
      v5->CurrentMdlOffset = v20;
    }
    *(_DWORD *)(a2 + 48) += 40;
    if ( *(_BYTE *)a1 == 2 )
      Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 216), a1, DataBuffer);
    *(_BYTE *)(a2 + 160) = *(_BYTE *)a1;
    *(_BYTE *)(a2 + 161) = *(_BYTE *)(a1 + 1);
    *(_DWORD *)(a2 + 164) = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(a2 + 8) = v2;
    *(_QWORD *)(a2 + 24) = DataBuffer + 12;
    *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_DWORD **)(*(_QWORD *)(a2 + 216) + 8LL), DataBuffer + 12);
    v21 = *(_QWORD *)(a2 + 216);
    *(_QWORD *)(a2 + 32) = v21;
    *(_DWORD *)(a2 + 44) = *((unsigned __int8 *)DataBuffer + 6);
    v22 = *(_WORD **)(a2 + 264);
    *(_QWORD *)(a2 + 168) = v22;
    *(_DWORD *)(a2 + 176) = IppGetExternalScopeId(*(_DWORD **)(v21 + 8), v22);
    do
    {
      v23 = *(unsigned int *)(a2 + 44);
      if ( (_DWORD)v23 == 59 )
        break;
      IppFindNlClient(&Ipv6Global, v23, *(_QWORD *)(a2 + 8), &v28);
      if ( !v28 )
      {
        v25 = 8;
        goto LABEL_15;
      }
      IppDeliverControlToProtocol(v28, a2);
      v24 = *(_QWORD *)(a2 + 8);
    }
    while ( v24 && *(_DWORD *)(v24 + 140) == 261 );
  }
  v26 = *(_QWORD *)(a2 + 8);
  if ( v26 )
  {
    if ( *(_DWORD *)(v26 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v26 + 8), *(_DWORD *)(a2 + 48) - _mm_cvtsi128_si32(v12), 0);
      v27 = v29;
      *(_OWORD *)a2 = v9;
      *(_OWORD *)(a2 + 16) = v10;
      *(_OWORD *)(a2 + 32) = v11;
      *(__m128i *)(a2 + 48) = v12;
      *(_OWORD *)(a2 + 64) = v13;
      *(_OWORD *)(a2 + 80) = v14;
      *(_OWORD *)(a2 + 96) = v15;
      *(_OWORD *)(a2 + 112) = v16;
      *(_OWORD *)(a2 + 128) = v17;
      *(_OWORD *)(a2 + 144) = v18;
      *(_OWORD *)(a2 + 160) = v27;
      *(_QWORD *)(a2 + 176) = v7;
    }
    else
    {
      NetioDereferenceNetBufferList(v26, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
}
