/*
 * XREFs of IN6ADDR_SETSOCKADDR @ 0x1400A05D0
 * Callers:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IN6ADDR_SETSOCKADDR(__int64 a1, __m128i *a2, int a3, __int16 a4)
{
  __m128i *v5; // rcx
  __m128i v6; // xmm0
  __int8 v7; // dl
  __int8 *v8; // rax
  __int16 *v9; // r9
  __m128i *v10; // r8
  __int16 *v11; // r11
  __int16 *v12; // rbx
  __int64 *v13; // rdi
  __int16 *v14; // rsi
  __int16 *v15; // rbp
  __int16 *v16; // r14
  int v17; // edx
  __int64 result; // rax
  __m128i v19; // [rsp+0h] [rbp-38h] BYREF

  *(_WORD *)a1 = 23;
  *(_WORD *)(a1 + 2) = a4;
  *(_DWORD *)(a1 + 4) = 0;
  v5 = (__m128i *)(a1 + 8);
  v6 = *a2;
  *(_DWORD *)(a1 + 24) = a3;
  *v5 = v6;
  v7 = v5->m128i_i8[0];
  if ( v5->m128i_i8[0] == -1 )
  {
    v17 = *(_BYTE *)(a1 + 9) & 0xF;
  }
  else
  {
    v19 = 0LL;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      v8 = &v19.m128i_i8[1];
      v9 = &v19.m128i_i16[1];
      v19 = *v5;
      v10 = &v19;
      v7 = _mm_cvtsi128_si32(v19);
      v11 = &v19.m128i_i16[2];
      v12 = &v19.m128i_i16[3];
      v13 = &v19.m128i_i64[1];
      v14 = &v19.m128i_i16[5];
      v15 = &v19.m128i_i16[6];
      v16 = &v19.m128i_i16[7];
    }
    else
    {
      v10 = v5;
      v8 = (__int8 *)(a1 + 9);
      v9 = (__int16 *)(a1 + 10);
      v11 = (__int16 *)(a1 + 12);
      v12 = (__int16 *)(a1 + 14);
      v13 = (__int64 *)(a1 + 16);
      v14 = (__int16 *)(a1 + 18);
      v15 = (__int16 *)(a1 + 20);
      v16 = (__int16 *)(a1 + 22);
    }
    if ( (v7 != -2 || (*v8 & 0xC0) != 0x80)
      && (v10->m128i_i16[0] || *v9 || *v11 || *v12 || *(_WORD *)v13 || *v14 || *v15 || *v16 != 256) )
    {
      if ( v7 == -2 && (HIBYTE(v10->m128i_i16[0]) & 0xC0) == 0xC0 )
        v17 = 5;
      else
        v17 = 14;
    }
    else
    {
      v17 = 2;
    }
  }
  if ( !v5->m128i_i16[0]
    && !*(_WORD *)(a1 + 10)
    && !*(_WORD *)(a1 + 12)
    && !*(_WORD *)(a1 + 14)
    && !*(_WORD *)(a1 + 16)
    && !*(_WORD *)(a1 + 18)
    && !*(_WORD *)(a1 + 20)
    && *(_WORD *)(a1 + 22) == 256
    || v17 == 14 )
  {
    *(_DWORD *)(a1 + 24) = 0;
  }
  result = *(unsigned int *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) >> 28 == v17 )
  {
    result &= 0xFFFFFFFu;
    *(_DWORD *)(a1 + 24) = result;
  }
  return result;
}
