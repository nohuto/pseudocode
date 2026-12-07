/*
 * XREFs of IN6ADDR_SETSOCKADDR
 * Callers:
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     TcpEnumerateConnections
 *     TcpInspectListenerRedirect
 * Callees:
 *     <none>
 */

void IN6ADDR_SETSOCKADDR(PSOCKADDR_IN6 a, const IN6_ADDR *addr, SCOPE_ID scope, USHORT port)
{
  __m128i *p_sin6_addr; // rcx
  IN6_ADDR v6; // xmm0
  UCHAR v7; // dl
  UCHAR *v8; // rax
  USHORT *v9; // r9
  __m128i *v10; // r8
  USHORT *v11; // r11
  USHORT *v12; // rbx
  __int64 *v13; // rdi
  USHORT *v14; // rsi
  USHORT *v15; // rbp
  USHORT *v16; // r14
  int v17; // edx
  __m128i v18; // [rsp+0h] [rbp-38h] BYREF

  a->sin6_family = 23;
  a->sin6_port = port;
  a->sin6_flowinfo = 0;
  p_sin6_addr = (__m128i *)&a->sin6_addr;
  v6 = *addr;
  a->sin6_scope_struct = scope;
  *(IN6_ADDR *)p_sin6_addr = v6;
  v7 = p_sin6_addr->m128i_i8[0];
  if ( p_sin6_addr->m128i_i8[0] == -1 )
  {
    v17 = a->sin6_addr.u.Byte[1] & 0xF;
  }
  else
  {
    v18 = 0LL;
    if ( ((unsigned __int8)p_sin6_addr & 1) != 0 )
    {
      v8 = &v18.m128i_u8[1];
      v9 = &v18.m128i_u16[1];
      v18 = *p_sin6_addr;
      v10 = &v18;
      v7 = _mm_cvtsi128_si32(v18);
      v11 = &v18.m128i_u16[2];
      v12 = &v18.m128i_u16[3];
      v13 = &v18.m128i_i64[1];
      v14 = &v18.m128i_u16[5];
      v15 = &v18.m128i_u16[6];
      v16 = &v18.m128i_u16[7];
    }
    else
    {
      v10 = p_sin6_addr;
      v8 = &a->sin6_addr.u.Byte[1];
      v9 = &a->sin6_addr.u.Word[1];
      v11 = &a->sin6_addr.u.Word[2];
      v12 = &a->sin6_addr.u.Word[3];
      v13 = (__int64 *)&a->sin6_addr.u.Word[4];
      v14 = &a->sin6_addr.u.Word[5];
      v15 = &a->sin6_addr.u.Word[6];
      v16 = &a->sin6_addr.u.Word[7];
    }
    if ( (v7 != 0xFE || (*v8 & 0xC0) != 0x80)
      && (v10->m128i_i16[0] || *v9 || *v11 || *v12 || *(_WORD *)v13 || *v14 || *v15 || *v16 != 256) )
    {
      if ( v7 == 0xFE && (HIBYTE(v10->m128i_i16[0]) & 0xC0) == 0xC0 )
      {
        v17 = 5;
      }
      else
      {
        v17 = 14;
      }
    }
    else
    {
      v17 = 2;
    }
  }
  if ( !p_sin6_addr->m128i_i16[0]
    && !a->sin6_addr.u.Word[1]
    && !a->sin6_addr.u.Word[2]
    && !a->sin6_addr.u.Word[3]
    && !a->sin6_addr.u.Word[4]
    && !a->sin6_addr.u.Word[5]
    && !a->sin6_addr.u.Word[6]
    && a->sin6_addr.u.Word[7] == 256
    || v17 == 14 )
  {
    a->sin6_scope_id = 0;
  }
  if ( a->sin6_scope_id >> 28 == v17 )
  {
    a->sin6_scope_id &= 0xFFFFFFFu;
  }
}
