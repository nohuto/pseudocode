/*
 * XREFs of Ipv6pAdvertiseRoute
 * Callers:
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 * Callees:
 *     CopyPrefix
 *     IppRefreshRouteLifetimes
 *     IppTicksToSeconds
 *     Ipv6AddressScope
 */

char __fastcall Ipv6pAdvertiseRoute(
        _BYTE **a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        UCHAR *Address,
        unsigned __int16 a7)
{
  __int64 v11; // r15
  unsigned __int8 v12; // r10
  __int64 v13; // r8
  _BYTE *v14; // rdx
  char v15; // r11
  char v16; // r11
  char v17; // r9
  unsigned __int32 v18; // eax
  unsigned __int32 v19; // eax
  __int64 v20; // rax
  unsigned __int16 v22; // dx
  unsigned __int16 v23; // cx
  _BYTE *v24; // r11
  __int64 v25; // rax
  unsigned int v26; // esi
  int v27; // eax
  char v28; // cl
  unsigned __int32 v29; // eax
  unsigned int v30; // r8d
  unsigned __int8 v31; // r10
  __int64 v32; // r11
  unsigned __int8 v33; // r9

  v11 = Ipv6AddressScope(Address);
  IppRefreshRouteLifetimes(a5);
  v12 = a7;
  v13 = 128LL;
  if ( a7 > 0x80u )
  {
    v12 = 0x80;
  }
  if ( *(_QWORD *)(a5 + 160) || *(_QWORD *)(a5 + 56) != a3 )
  {
    if ( a4 )
    {
      v20 = *(_QWORD *)(a5 + 56);
      if ( v20 != a3 && *(_DWORD *)(a3 + 4 * v11 + 776) == *(_DWORD *)(v20 + 4 * v11 + 776) )
      {
        if ( !v12 )
        {
          return 1;
        }
        v22 = *a2;
        v23 = 16;
        if ( v12 > 0x40u )
        {
          v23 = 24;
        }
        if ( v22 >= v23 )
        {
          v24 = *a1;
          v25 = 16LL;
          if ( v12 > 0x40u )
          {
            v25 = 24LL;
          }
          *a2 = v22 - v23;
          *a1 = &v24[v25];
          v26 = 8;
          *v24 = 24;
          v24[2] = v12;
          v24[1] = (v12 > 0x40u) + 2;
          v27 = *(_DWORD *)(a5 + 124);
          if ( v27 > 16 )
          {
            v28 = v27 <= 256 ? 0 : 0x18;
          }
          else
          {
            v28 = 8;
          }
          v24[3] = v28 | v24[3] & 0xE7;
          v29 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 112)));
          if ( v31 > v33 )
          {
            v26 = v30;
          }
          *(_DWORD *)(v32 + 4) = v29;
          CopyPrefix(v32 + 8, (__int64)Address, v31, v26);
        }
      }
    }
  }
  else if ( *a2 >= 0x20u )
  {
    v14 = *a1;
    *a2 -= 32;
    v14[3] = 0;
    *(_WORD *)v14 = 1027;
    v14[2] = v12;
    v15 = *(_BYTE *)(a5 + 28) & 0xF0;
    *a1 = v14 + 32;
    v16 = 8 * v15;
    v14[3] = v16;
    if ( (*(_BYTE *)(a5 + 28) & 8) != 0 && v12 + *(unsigned __int8 *)(*(_QWORD *)(a3 + 48) + 3LL) == 128 )
    {
      v17 = 64;
      LOBYTE(v13) = 80;
    }
    else
    {
      v17 = 0;
      v13 = 16LL;
    }
    v14[3] = v16 | v17;
    if ( (*(_BYTE *)(a5 + 29) & 1) != 0 )
    {
      v18 = 9250560;
    }
    else
    {
      v18 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 112), v14, v13));
    }
    *((_DWORD *)v14 + 1) = v18;
    if ( (*(_BYTE *)(a5 + 29) & 2) != 0 )
    {
      v19 = -2143680256;
    }
    else
    {
      v19 = _byteswap_ulong(IppTicksToSeconds(*(_DWORD *)(a5 + 116), v14, v13));
    }
    *((_DWORD *)v14 + 2) = v19;
    *((_DWORD *)v14 + 3) = 0;
    if ( *(_BYTE *)(a5 + 72) )
    {
      v14[3] = v16 | v13;
      v14[15] = *(_BYTE *)(a5 + 72);
    }
    *((_OWORD *)v14 + 1) = *(_OWORD *)Address;
  }
  return 0;
}
