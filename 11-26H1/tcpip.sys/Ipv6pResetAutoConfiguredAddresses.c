/*
 * XREFs of Ipv6pResetAutoConfiguredAddresses
 * Callers:
 *     Ipv6pResetAutoConfiguredSettings
 * Callees:
 *     __security_check_cookie
 *     IppEnumerateAdaptiveTableEntry
 *     IppHandleAddressLifetimeTimeout
 *     IppRefreshAddressLifetimes
 */

PVOID *__fastcall Ipv6pResetAutoConfiguredAddresses(__int64 a1, unsigned int a2, char a3)
{
  PVOID *result; // rax
  PVOID **v6; // r15
  unsigned __int64 v7; // rsi
  PVOID *v8; // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-68h] BYREF

  memset(v9, 0, 28);
  result = 0LL;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    v6 = (PVOID **)(a1 + 592);
    memset(v9, 0, sizeof(v9));
    v7 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    while ( 1 )
    {
      result = IppEnumerateAdaptiveTableEntry(v6, (ULONG *)v9);
      v8 = result;
      if ( !result )
      {
        break;
      }
      if ( (int)(*((_DWORD *)result - 3) << 24) >> 28 == 4 )
      {
        IppRefreshAddressLifetimes(v7, (_DWORD *)result - 18, a3);
        if ( TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194) )
        {
          if ( a2 < *((_DWORD *)v8 + 25) )
          {
            *((_DWORD *)v8 + 25) = a2;
          }
          if ( a2 < *((_DWORD *)v8 + 26) )
          {
            *((_DWORD *)v8 + 26) = a2;
          }
        }
        IppHandleAddressLifetimeTimeout((__int64)(v8 - 9), v7);
      }
    }
  }
  return result;
}
