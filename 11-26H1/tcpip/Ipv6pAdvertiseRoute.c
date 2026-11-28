/*
 * XREFs of Ipv6pAdvertiseRoute @ 0x1401A62A8
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1401A76E8 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 *     IppRefreshRouteLifetimes @ 0x140060AA0 (IppRefreshRouteLifetimes.c)
 *     IppTicksToSeconds @ 0x14009B0F0 (IppTicksToSeconds.c)
 *     CopyPrefix @ 0x1400C9B20 (CopyPrefix.c)
 */

char __fastcall Ipv6pAdvertiseRoute(
        __m128i **a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __m128i *a6,
        unsigned __int16 a7)
{
  __int64 v11; // r15
  unsigned __int8 v12; // r10
  __m128i *v13; // rdx
  char v14; // r11
  __int8 v15; // r11
  char v16; // r9
  char v17; // r8
  unsigned __int32 v18; // eax
  unsigned __int32 v19; // eax
  __int64 v20; // rax
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  __m128i *v24; // r11
  __int64 v25; // rax
  unsigned int v26; // esi
  int v27; // eax
  char v28; // cl
  unsigned __int32 v29; // eax
  unsigned int v30; // r8d
  unsigned __int8 v31; // r10
  __int64 v32; // r11
  unsigned __int8 v33; // r9

  v11 = (int)Ipv6AddressScope(a6);
  IppRefreshRouteLifetimes(a5);
  v12 = a7;
  if ( a7 > 0x80u )
    v12 = 0x80;
  if ( *(_QWORD *)(a5 + 160) || *(_QWORD *)(a5 + 56) != a3 )
  {
    if ( a4 )
    {
      v20 = *(_QWORD *)(a5 + 56);
      if ( v20 != a3 && *(_DWORD *)(a3 + 4 * v11 + 776) == *(_DWORD *)(v20 + 4 * v11 + 776) )
      {
        if ( !v12 )
          return 1;
        v22 = *a2;
        v23 = 16;
        if ( v12 > 0x40u )
          v23 = 24;
        if ( v22 >= v23 )
        {
          v24 = *a1;
          v25 = 16LL;
          if ( v12 > 0x40u )
            v25 = 24LL;
          *a2 = v22 - v23;
          *a1 = (__m128i *)((char *)v24 + v25);
          v26 = 8;
          v24->m128i_i8[0] = 24;
          v24->m128i_i8[2] = v12;
          v24->m128i_i8[1] = (v12 > 0x40u) + 2;
          v27 = *(_DWORD *)(a5 + 124);
          if ( v27 > 16 )
            v28 = v27 <= 256 ? 0 : 0x18;
          else
            v28 = 8;
          v24->m128i_i8[3] = v28 | v24->m128i_i8[3] & 0xE7;
          v29 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 112)));
          if ( v31 > v33 )
            v26 = v30;
          *(_DWORD *)(v32 + 4) = v29;
          CopyPrefix(v32 + 8, (__int64)a6, v31, v26);
        }
      }
    }
  }
  else if ( *a2 >= 0x20u )
  {
    v13 = *a1;
    *a2 -= 32;
    v13->m128i_i8[3] = 0;
    v13->m128i_i16[0] = 1027;
    v13->m128i_i8[2] = v12;
    v14 = *(_BYTE *)(a5 + 28) & 0xF0;
    *a1 = v13 + 2;
    v15 = 8 * v14;
    v13->m128i_i8[3] = v15;
    if ( (*(_BYTE *)(a5 + 28) & 8) != 0 && v12 + *(unsigned __int8 *)(*(_QWORD *)(a3 + 48) + 3LL) == 128 )
    {
      v16 = 64;
      v17 = 80;
    }
    else
    {
      v16 = 0;
      v17 = 16;
    }
    v13->m128i_i8[3] = v15 | v16;
    if ( (*(_BYTE *)(a5 + 29) & 1) != 0 )
      v18 = 9250560;
    else
      v18 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 112)));
    v13->m128i_i32[1] = v18;
    if ( (*(_BYTE *)(a5 + 29) & 2) != 0 )
      v19 = -2143680256;
    else
      v19 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 116)));
    v13->m128i_i32[2] = v19;
    v13->m128i_i32[3] = 0;
    if ( *(_BYTE *)(a5 + 72) )
    {
      v13->m128i_i8[3] = v15 | v17;
      v13->m128i_i8[15] = *(_BYTE *)(a5 + 72);
    }
    v13[1] = *a6;
  }
  return 0;
}
