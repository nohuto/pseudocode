/*
 * XREFs of Ipv6pAdvertiseRoute @ 0x1C017A1F0
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C017B0C0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     Ipv6AddressScope @ 0x1C0066AB0 (Ipv6AddressScope.c)
 *     CopyPrefix @ 0x1C008A1A0 (CopyPrefix.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C008C32C (IppUpdateUnicastRouteLifetimes.c)
 *     IppTicksToSeconds @ 0x1C0161AE8 (IppTicksToSeconds.c)
 */

char __fastcall Ipv6pAdvertiseRoute(
        _BYTE **a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        __int64 a6,
        __int128 *a7,
        unsigned __int16 a8)
{
  __int128 *v8; // r12
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 v16; // rcx
  unsigned __int8 v17; // r11
  int v18; // r10d
  _BYTE *v19; // r8
  char v20; // r9
  char v21; // r9
  char v22; // al
  unsigned __int32 v23; // eax
  unsigned __int32 v24; // eax
  __int64 v25; // rax
  unsigned __int16 v27; // r8
  _BYTE *v28; // r10
  _BYTE *v29; // rax
  char v30; // dl
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // eax
  unsigned __int16 v34; // r8
  unsigned __int8 v35; // r11
  __int64 v36; // r10

  v8 = a7;
  v13 = Ipv6AddressScope(a7);
  v14 = a6;
  v15 = v13;
  IppUpdateUnicastRouteLifetimes(v16, a6, &a5, (unsigned int *)&a7);
  v17 = 0x80;
  if ( a8 <= 0x80u )
    v17 = a8;
  v18 = 0;
  if ( *(_QWORD *)(v14 + 136) || *(_QWORD *)(v14 + 48) != a3 )
  {
    if ( a4 )
    {
      v25 = *(_QWORD *)(v14 + 48);
      if ( v25 != a3 && *(_DWORD *)(a3 + 4 * v15 + 768) == *(_DWORD *)(v25 + 4 * v15 + 768) )
      {
        if ( !v17 )
          return 1;
        if ( v17 > 0x40u )
          v27 = 24;
        else
          v27 = 16;
        if ( *a2 >= v27 )
        {
          v28 = *a1;
          v29 = &(*a1)[v27];
          *a2 -= v27;
          *a1 = v29;
          v30 = 1;
          *v28 = 24;
          v28[1] = v27 >> 3;
          v28[2] = v17;
          v31 = *(_DWORD *)(v14 + 108);
          if ( v31 > 16 )
            v30 = v31 <= 256 ? 0 : 3;
          v32 = (unsigned int)a7;
          v28[3] ^= (v28[3] ^ (8 * v30)) & 0x18;
          v33 = IppTicksToSeconds(v32);
          *(_DWORD *)(v36 + 4) = _byteswap_ulong(v33);
          CopyPrefix((_BYTE *)(v36 + 8), (__int64)v8, v35, v34 - 8);
        }
      }
    }
  }
  else if ( *a2 >= 0x20u )
  {
    v19 = *a1;
    *a2 -= 32;
    v19[3] = 0;
    *(_WORD *)v19 = 1027;
    v19[2] = v17;
    v20 = *(_BYTE *)(v14 + 28) & 0xF0;
    *a1 = v19 + 32;
    v21 = 8 * v20;
    v19[3] = v21;
    if ( (*(_BYTE *)(v14 + 28) & 8) == 0 || (v22 = 1, v17 + *(unsigned __int8 *)(*(_QWORD *)(a3 + 40) + 11LL) != 128) )
      v22 = 0;
    v19[3] = v21 ^ (v21 ^ (v22 << 6)) & 0x40;
    if ( (*(_BYTE *)(v14 + 29) & 1) != 0 )
      v23 = 9250560;
    else
      v23 = _byteswap_ulong(IppTicksToSeconds((unsigned int)a7));
    *((_DWORD *)v19 + 1) = v23;
    if ( (*(_BYTE *)(v14 + 29) & 2) != 0 )
      v24 = -2143680256;
    else
      v24 = _byteswap_ulong(IppTicksToSeconds(a5));
    *((_DWORD *)v19 + 2) = v24;
    *((_DWORD *)v19 + 3) = v18;
    if ( *(_BYTE *)(v14 + 64) != (_BYTE)v18 )
    {
      v19[3] |= 0x10u;
      v19[15] = *(_BYTE *)(v14 + 64);
    }
    *((_OWORD *)v19 + 1) = *v8;
  }
  return 0;
}
