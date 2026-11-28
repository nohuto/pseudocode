/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x140096FF8
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppRefreshAddressLifetimes @ 0x140097380 (IppRefreshAddressLifetimes.c)
 */

__int64 __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned int a5)
{
  unsigned __int64 v9; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v14; // edx
  unsigned int v15; // r8d

  v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes((unsigned int)v9, a1, a5);
  v10 = 14400;
  if ( a2 > 0x3840 || (v11 = *(_DWORD *)(a1 + 172), a2 > v11) || a4 )
  {
    *(_DWORD *)(a1 + 172) = a2;
    v10 = a2;
  }
  else if ( v11 > 0x3840 )
  {
    *(_DWORD *)(a1 + 172) = 14400;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 172);
  }
  v12 = *(_BYTE *)(a1 + 60) == 69;
  *(_DWORD *)(a1 + 176) = a3;
  if ( v12 )
  {
    v14 = v9 - *(_DWORD *)(a1 + 184);
    v15 = dword_140229110;
    if ( v10 > dword_14022910C || v14 > dword_14022910C - v10 )
    {
      if ( dword_14022910C <= v14 )
      {
        *(_DWORD *)(a1 + 172) = 0;
        v10 = 0;
      }
      else
      {
        v10 = dword_14022910C - v14;
        *(_DWORD *)(a1 + 172) = dword_14022910C - v14;
      }
    }
    if ( a3 > v15 || v14 > v15 - a3 )
    {
      if ( v15 <= v14 )
      {
        *(_DWORD *)(a1 + 176) = 0;
        return IppHandleAddressLifetimeTimeout(a1, (unsigned int)v9);
      }
      a3 = v15 - v14;
      *(_DWORD *)(a1 + 176) = v15 - v14;
    }
  }
  if ( v10 < a3 )
    *(_DWORD *)(a1 + 176) = v10;
  return IppHandleAddressLifetimeTimeout(a1, (unsigned int)v9);
}
