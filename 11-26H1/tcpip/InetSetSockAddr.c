/*
 * XREFs of InetSetSockAddr @ 0x1400C53C0
 * Callers:
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     UdpReceiveControlMessages @ 0x1400252E4 (UdpReceiveControlMessages.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     TcpIoControlEndpoint @ 0x1400649D0 (TcpIoControlEndpoint.c)
 *     TcpIoControlListener @ 0x140084BD0 (TcpIoControlListener.c)
 *     RawIoControlEndpoint @ 0x140084EF8 (RawIoControlEndpoint.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1400C4C2C (TcpGetSockOptTcb.c)
 *     InetLogPacketDrop @ 0x1400C4FE0 (InetLogPacketDrop.c)
 *     RawCreateMessageIndication @ 0x1400C5100 (RawCreateMessageIndication.c)
 *     TcpInspectConnectionOnListener @ 0x1400EFDE8 (TcpInspectConnectionOnListener.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, IN6_ADDR *a4, int a5, __int16 a6)
{
  IN6_ADDR *v6; // r10
  int v7; // ecx
  __int64 result; // rax
  IN6_ADDR v9; // xmm0
  UCHAR v10; // al
  __m128i *v11; // rdx
  __int8 *v12; // rax
  __int16 *v13; // r9
  UCHAR v14; // cl
  __int16 *v15; // r11
  __int16 *v16; // rbx
  __int64 *v17; // rdi
  __int16 *v18; // rsi
  __int16 *v19; // rbp
  __int16 *v20; // r14
  int v21; // edx
  int v22; // ecx
  __m128i v23; // [rsp+0h] [rbp-48h] BYREF

  v6 = (IN6_ADDR *)(a3 + 8);
  if ( a1 != 23 )
  {
    v7 = *(_DWORD *)a4->u.Byte;
    *(_WORD *)(a3 + 2) = a6;
    result = 0LL;
    *(_WORD *)a3 = 2;
    *(_DWORD *)(a3 + 4) = v7;
    *(_QWORD *)v6->u.Byte = 0LL;
    return result;
  }
  *(_WORD *)a3 = 23;
  *(_WORD *)(a3 + 2) = a6;
  *(_DWORD *)(a3 + 4) = 0;
  if ( a2 )
  {
    *v6 = in6addr_v4mappedprefix;
    *(_BYTE *)(a3 + 20) = a4->u.Byte[0];
    *(_BYTE *)(a3 + 21) = a4->u.Byte[1];
    *(_BYTE *)(a3 + 22) = a4->u.Byte[2];
    *(_BYTE *)(a3 + 23) = a4->u.Byte[3];
    *(_DWORD *)(a3 + 24) = a5;
    v22 = *(_DWORD *)a4->u.Byte;
    if ( *(_DWORD *)a4->u.Byte != -1 )
    {
      if ( (v22 & 0xF0) == 0xE0 )
      {
        if ( (v22 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v22 == 0xFFEF )
          {
            v21 = 4;
            goto LABEL_34;
          }
          if ( (_BYTE)v22 == 0xEF )
          {
            v21 = 5;
            goto LABEL_34;
          }
          goto LABEL_33;
        }
      }
      else if ( (_BYTE)v22 != 127 && (_WORD)v22 != 0xFEA9 )
      {
LABEL_33:
        v21 = 14;
LABEL_34:
        if ( v21 == 14 || (_BYTE)v22 == 127 )
          *(_DWORD *)(a3 + 24) = 0;
        goto LABEL_36;
      }
    }
    v21 = 2;
    goto LABEL_34;
  }
  v9 = *a4;
  *(_DWORD *)(a3 + 24) = a5;
  *v6 = v9;
  v10 = v6->u.Byte[0];
  if ( v6->u.Byte[0] == 0xFF )
  {
    v21 = *(_BYTE *)(a3 + 9) & 0xF;
  }
  else
  {
    v23 = 0LL;
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      v11 = &v23;
      v12 = &v23.m128i_i8[1];
      v23 = *(__m128i *)v6;
      v13 = &v23.m128i_i16[1];
      v14 = _mm_cvtsi128_si32(v23);
      v15 = &v23.m128i_i16[2];
      v16 = &v23.m128i_i16[3];
      v17 = &v23.m128i_i64[1];
      v18 = &v23.m128i_i16[5];
      v19 = &v23.m128i_i16[6];
      v20 = &v23.m128i_i16[7];
    }
    else
    {
      v14 = v10;
      v13 = (__int16 *)(a3 + 10);
      v12 = (__int8 *)(a3 + 9);
      v11 = (__m128i *)(a3 + 8);
      v15 = (__int16 *)(a3 + 12);
      v16 = (__int16 *)(a3 + 14);
      v17 = (__int64 *)(a3 + 16);
      v18 = (__int16 *)(a3 + 18);
      v19 = (__int16 *)(a3 + 20);
      v20 = (__int16 *)(a3 + 22);
    }
    if ( (v14 != 0xFE || (*v12 & 0xC0) != 0x80)
      && (v11->m128i_i16[0] || *v13 || *v15 || *v16 || *(_WORD *)v17 || *v18 || *v19 || *v20 != 256) )
    {
      if ( v14 == 0xFE && (HIBYTE(v11->m128i_i16[0]) & 0xC0) == 0xC0 )
        v21 = 5;
      else
        v21 = 14;
    }
    else
    {
      v21 = 2;
    }
  }
  if ( !v6->u.Word[0]
    && !*(_WORD *)(a3 + 10)
    && !*(_WORD *)(a3 + 12)
    && !*(_WORD *)(a3 + 14)
    && !*(_WORD *)(a3 + 16)
    && !*(_WORD *)(a3 + 18)
    && !*(_WORD *)(a3 + 20)
    && *(_WORD *)(a3 + 22) == 256
    || v21 == 14 )
  {
    *(_DWORD *)(a3 + 24) = 0;
  }
LABEL_36:
  result = *(_DWORD *)(a3 + 24) >> 28;
  if ( (_DWORD)result == v21 )
    *(_DWORD *)(a3 + 24) &= 0xFFFFFFFu;
  return result;
}
