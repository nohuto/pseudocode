/*
 * XREFs of Ipv6pUpdateLifetimeForAutoConfiguredAddress
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     IppHandleAddressLifetimeTimeout
 *     IppRefreshAddressLifetimes
 */

void __fastcall Ipv6pUpdateLifetimeForAutoConfiguredAddress(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        char a5)
{
  unsigned __int64 v9; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v13; // edx
  unsigned int v14; // r8d

  v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppRefreshAddressLifetimes(v9, (_DWORD *)a1, a5);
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
    v13 = v9 - *(_DWORD *)(a1 + 184);
    v14 = dword_140229110;
    if ( v10 > dword_14022910C || v13 > dword_14022910C - v10 )
    {
      if ( dword_14022910C <= v13 )
      {
        *(_DWORD *)(a1 + 172) = 0;
        v10 = 0;
      }
      else
      {
        v10 = dword_14022910C - v13;
        *(_DWORD *)(a1 + 172) = dword_14022910C - v13;
      }
    }
    if ( a3 > v14 || v13 > v14 - a3 )
    {
      if ( v14 <= v13 )
      {
        *(_DWORD *)(a1 + 176) = 0;
        goto LABEL_7;
      }
      a3 = v14 - v13;
      *(_DWORD *)(a1 + 176) = v14 - v13;
    }
  }
  if ( v10 < a3 )
  {
    *(_DWORD *)(a1 + 176) = v10;
  }
LABEL_7:
  IppHandleAddressLifetimeTimeout(a1, v9);
}
